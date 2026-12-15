// 功能：功能未能确认；根据 param_2 & 0xffffffff 分派处理分支。
// rea decompile_all
// name: QQuickItemPrivate::itemChange
// address: 0x2b6d90
// body: available
// range: 0x2b6d90-0x2b7163 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickItemPrivate::itemChange(QQuickItem::ItemChange, QQuickItem::ItemChangeData const&) */

void __thiscall
QQuickItemPrivate::itemChange(QQuickItemPrivate *this,ulong param_2,undefined8 *param_3)

{
  long lVar1;
  undefined8 *puVar2;
  code *pcVar3;
  long *plVar4;
  undefined8 *puVar5;
  long local_8;
  
  plVar4 = *(long **)(this + 8);
  if (10 < (uint)param_2) {
    return;
  }
  lVar1 = *plVar4;
  switch(param_2 & 0xffffffff) {
  case 0:
    (**(code **)(lVar1 + 0x88))(plVar4,0,param_3);
    if (*(int *)(*(long *)(this + 0x90) + 4) == 0) {
      return;
    }
    FUN_002bf028(&local_8,this + 0x90);
    puVar5 = (undefined8 *)(local_8 + *(long *)(local_8 + 0x10));
    puVar2 = (undefined8 *)FUN_002be46c(&local_8);
    for (; puVar2 != puVar5; puVar5 = puVar5 + 2) {
      if ((*(uint *)(puVar5 + 1) >> 6 & 1) != 0) {
        (**(code **)(*(long *)*puVar5 + 0x40))((long *)*puVar5,plVar4,*param_3);
      }
    }
    break;
  case 1:
    (**(code **)(lVar1 + 0x88))(plVar4,1,param_3);
    if (*(int *)(*(long *)(this + 0x90) + 4) == 0) {
      return;
    }
    FUN_002bf028(&local_8,this + 0x90);
    puVar5 = (undefined8 *)(local_8 + *(long *)(local_8 + 0x10));
    puVar2 = (undefined8 *)FUN_002be46c(&local_8);
    for (; puVar2 != puVar5; puVar5 = puVar5 + 2) {
      if ((*(uint *)(puVar5 + 1) >> 6 & 1) != 0) {
        (**(code **)(*(long *)*puVar5 + 0x48))((long *)*puVar5,plVar4,*param_3);
      }
    }
    break;
  case 2:
    pcVar3 = *(code **)(lVar1 + 0x88);
    param_2 = 2;
    goto LAB_002b6ed0;
  case 3:
    (**(code **)(lVar1 + 0x88))(plVar4,3,param_3);
    if (*(int *)(*(long *)(this + 0x90) + 4) == 0) {
      return;
    }
    FUN_002bf028(&local_8,this + 0x90);
    puVar5 = (undefined8 *)(local_8 + *(long *)(local_8 + 0x10));
    puVar2 = (undefined8 *)FUN_002be46c(&local_8);
    for (; puVar2 != puVar5; puVar5 = puVar5 + 2) {
      if ((*(uint *)(puVar5 + 1) >> 2 & 1) != 0) {
        (**(code **)(*(long *)*puVar5 + 0x20))((long *)*puVar5,plVar4);
      }
    }
    break;
  case 4:
    (**(code **)(lVar1 + 0x88))(plVar4,4,param_3);
    if (*(int *)(*(long *)(this + 0x90) + 4) == 0) {
      return;
    }
    FUN_002bf028(&local_8,this + 0x90);
    puVar5 = (undefined8 *)(local_8 + *(long *)(local_8 + 0x10));
    puVar2 = (undefined8 *)FUN_002be46c(&local_8);
    for (; puVar2 != puVar5; puVar5 = puVar5 + 2) {
      if ((*(uint *)(puVar5 + 1) >> 5 & 1) != 0) {
        (**(code **)(*(long *)*puVar5 + 0x50))((long *)*puVar5,plVar4,*param_3);
      }
    }
    break;
  case 5:
    (**(code **)(lVar1 + 0x88))(plVar4,5,param_3);
    if (*(int *)(*(long *)(this + 0x90) + 4) == 0) {
      return;
    }
    FUN_002bf028(&local_8,this + 0x90);
    puVar5 = (undefined8 *)(local_8 + *(long *)(local_8 + 0x10));
    puVar2 = (undefined8 *)FUN_002be46c(&local_8);
    for (; puVar2 != puVar5; puVar5 = puVar5 + 2) {
      if ((*(uint *)(puVar5 + 1) >> 3 & 1) != 0) {
        (**(code **)(*(long *)*puVar5 + 0x30))((long *)*puVar5,plVar4);
      }
    }
    break;
  case 6:
    param_2 = 6;
    pcVar3 = *(code **)(lVar1 + 0x88);
    goto LAB_002b6ed0;
  case 7:
    (**(code **)(lVar1 + 0x88))(plVar4,7,param_3);
    if (*(int *)(*(long *)(this + 0x90) + 4) == 0) {
      return;
    }
    FUN_002bf028(&local_8,this + 0x90);
    puVar5 = (undefined8 *)(local_8 + *(long *)(local_8 + 0x10));
    puVar2 = (undefined8 *)FUN_002be46c(&local_8);
    for (; puVar2 != puVar5; puVar5 = puVar5 + 2) {
      if ((*(uint *)(puVar5 + 1) >> 7 & 1) != 0) {
        (**(code **)(*(long *)*puVar5 + 0x58))((long *)*puVar5,plVar4);
      }
    }
    break;
  default:
    pcVar3 = *(code **)(lVar1 + 0x88);
LAB_002b6ed0:
    (*pcVar3)(plVar4,param_2,param_3);
    return;
  case 10:
    (**(code **)(lVar1 + 0x88))(plVar4,10,param_3);
    if (*(int *)(*(long *)(this + 0x90) + 4) == 0) {
      return;
    }
    FUN_002bf028(&local_8,this + 0x90);
    puVar5 = (undefined8 *)(local_8 + *(long *)(local_8 + 0x10));
    puVar2 = (undefined8 *)FUN_002be46c(&local_8);
    for (; puVar2 != puVar5; puVar5 = puVar5 + 2) {
      if ((*(uint *)(puVar5 + 1) >> 10 & 1) != 0) {
        (**(code **)(*(long *)*puVar5 + 0x28))((long *)*puVar5,plVar4);
      }
    }
  }
  FUN_002bea8c(&local_8);
  return;
}

