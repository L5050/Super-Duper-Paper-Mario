#pragma once

#include <common.h>
#include "evt_cmd.h"
#include "mod.h"
#include "patch.h"
#include "main_scripting.h"

#include <patch.h>
#include <spm/rel/an.h>
#include <spm/evtmgr.h>
#include <spm/evt/evt_ac.h>
#include <spm/evt/evt_msg.h>
#include <spm/evt/evt_mario.h>
#include <spm/evt/evt_pouch.h>
#include <spm/evt/evt_fade.h>
#include <spm/evt/evt_map.h>
#include <spm/evt/evt_paper.h>
#include <spm/evt/evt_img.h>
#include <spm/evt/evt_env.h>
#include <spm/evt/evt_eff.h>
#include <spm/evt/evt_snd.h>
#include <spm/evt/evt_cam.h>
#include <spm/evt/evt_sub.h>
#include <spm/evt/evt_npc.h>
#include <spm/evt/evt_door.h>
#include <spm/evt/evt_case.h>
#include <spm/evt/evt_pouch.h>
#include <spm/evt/evt_seq.h>
#include <spm/wpadmgr.h>
#include <spm/fontmgr.h>
#include <spm/seq/seqdrv.h>
#include <spm/seq/seq_game.h>
#include <spm/npcdrv.h>
#include <spm/mario/mario.h>
#include <spm/mario/mario_pouch.h>
#include <spm/seq/seqdef.h>
#include <wii/os/OSError.h>

using namespace spm::npcdrv;
using namespace spm::evtmgr;

#define NPC_TABLE_MAX 24
#define NPC_HEALTH_OVERRIDE_MAX 1

namespace mod {

struct NPC_RPG_Defense
{
 u8 type;
 u8 defense;
 u16 flags;
 u32 max;
};

struct npc_rpg_health_override
{
  s32 tribeId = -1;
  s32 health = 0;
};

struct VacuumDef
{
  u32 type = 0;
  const EvtScriptCode* vacuumScript = nullptr;
};

enum BrainwashType
{
  TYPE_NONE = 0,
  TYPE_NASTASIA = 1,
  TYPE_FLORO = 2
};

struct npc_rpg_data
{
  s32 tribeId;
  NPCTribeAnimDef* animDefs;
  s32 chargeOdds;
  const EvtScriptCode* attackScript;
  const EvtScriptCode* onHitScript;
  const EvtScriptCode* deathScript;
  const EvtScriptCode* onSpawnScript = nullptr;
  const EvtScriptCode* onThrowScript = nullptr;
  NPC_RPG_Defense * defense = nullptr;
  npc_rpg_health_override healthOverride;
  VacuumDef vacuumDef;
  BrainwashType brainwashType = TYPE_NASTASIA;
};

extern NPCTribeAnimDef animsKuribo[];

EVT_DECLARE_USER_FUNC(get_rpg_enemy_max_hp, 2)
EVT_DECLARE_USER_FUNC(get_rpg_enemy_attack_script, 2)
EVT_DECLARE_USER_FUNC(get_rpg_enemy_throw_script, 2)
EVT_DECLARE_USER_FUNC(get_rpg_enemy_charge_odds, 2)
EVT_DECLARE_USER_FUNC(get_rpg_enemy_damage_script, 2)
EVT_DECLARE_USER_FUNC(get_rpg_enemy_death_script, 2)
EVT_DECLARE_USER_FUNC(get_rpg_enemy_info, 5)
EVT_DECLARE_USER_FUNC(set_npc_rpg_hp, 2)
EVT_DECLARE_USER_FUNC(set_npc_rpg_atk, 2)
EVT_DECLARE_USER_FUNC(kill_rpg_npc, 1)
EVT_DECLARE_USER_FUNC(evt_rpg_revive_enemy, 2)
EVT_DECLARE_USER_FUNC(get_rpg_enemy_card_id, 2)
EVT_DECLARE_USER_FUNC(get_rpg_enemy_card_count, 3)
EVT_DECLARE_USER_FUNC(set_respawn_pos, 3)
EVT_DECLARE_USER_FUNC(calc_mario_position, 4)
EVT_DECLARE_USER_FUNC(set_npc_as_me, 1)
EVT_DECLARE_USER_FUNC(mobjChangeAnimPoseName, 2)
EVT_DECLARE(doopliss_attack)
EVT_DECLARE(doopliss_death)
EVT_DECLARE(superguard_stylish)
EVT_DECLARE(increase_stylish)
EVT_DECLARE(npc_charge)
EVT_DECLARE(make_npc_transparent)
EVT_DECLARE(make_npc_not_transparent)
EVT_DECLARE(basic_vacuum)

npc_rpg_data * get_rpg_enemy(s32 rpgIndex);
NPC_RPG_Defense * getNpcDefense(s32 tribeId);
VacuumDef * get_rpg_enemy_vacuum(s32 rpgIndex);
void npc_rpgdrv_main();

}
