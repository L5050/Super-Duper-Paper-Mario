#pragma once

#include <common.h>
#include "evt_cmd.h"
#include "mod.h"
#include "patch.h"
#include "main_scripting.h"

#include <patch.h>
#include <spm/rel/an.h>
#include <spm/evtmgr.h>
#include <spm/rel/an.h>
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

namespace mod {

EVT_DECLARE(koopa_attack)
EVT_DECLARE(para_koopa_attack)
EVT_DECLARE(koopa_onhit)
EVT_DECLARE(para_koopa_onhit)
NPCTribeAnimDef * getKoopaAnims();
NPCTribeAnimDef * getParaKoopaAnims();
void koopa_main();

}
