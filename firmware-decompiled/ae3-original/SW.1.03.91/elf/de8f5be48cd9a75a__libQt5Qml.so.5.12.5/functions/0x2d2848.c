// 功能：功能未能确认；可见对 QQmlIncubator::incubationMode 的调用。
// rea decompile_all
// name: QQmlEnginePrivate::incubate
// address: 0x2d2848
// body: available
// range: 0x2d2848-0x2d2a5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlEnginePrivate::incubate(QQmlIncubator&, QQmlContextData*) */

void __thiscall
QQmlEnginePrivate::incubate(QQmlEnginePrivate *this,QQmlIncubator *param_1,QQmlContextData *param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  void *pvVar8;
  long local_40;
  long local_38;
  char local_30 [8];
  ulong local_28 [3];
  undefined4 local_10;
  undefined8 local_8;
  
  local_40 = *(long *)(param_1 + 8);
  if (local_40 != 0) {
    FUN_001c0a20();
  }
  iVar5 = QQmlIncubator::incubationMode(param_1);
  if (*(long *)(this + 0x1e0) == 0) {
    iVar5 = 2;
  }
  else if (iVar5 == 1) {
    local_28[0] = 0;
    for (; param_2 != (QQmlContextData *)0x0; param_2 = *(QQmlContextData **)param_2) {
      if (*(long *)(param_2 + 0x20) != 0) {
        FUN_002d2d3c(local_28);
        break;
      }
    }
    lVar1 = local_40;
    if ((local_28[0] == 0) || (*(char *)(local_28[0] + 0x38) == '\0')) {
      iVar5 = 2;
    }
    else {
      if (local_28[0] != *(ulong *)(local_40 + 0xb8)) {
        FUN_001c0a20();
        pvVar8 = *(void **)(lVar1 + 0xb8);
        *(ulong *)(lVar1 + 0xb8) = local_28[0];
        if ((pvVar8 != (void *)0x0) && (cVar4 = FUN_001d6324(pvVar8), cVar4 == '\0')) {
          FUN_002d2274(pvVar8);
          operator_delete(pvVar8);
        }
      }
      uVar3 = local_28[0];
      lVar2 = local_40;
      lVar1 = local_40 + 0x18;
      FUN_001d6040(lVar1);
      lVar6 = *(long *)(uVar3 + 0xc0);
      *(long *)(lVar2 + 0x18) = lVar6;
      if (lVar6 != 0) {
        *(long *)(lVar6 + 8) = lVar1;
      }
      *(long *)(uVar3 + 0xc0) = lVar1;
      iVar5 = 0;
      *(ulong *)(lVar2 + 0x20) = uVar3 + 0xc0;
    }
    FUN_002d2dac(local_28);
  }
  lVar1 = local_40;
  *(bool *)(local_40 + 0x38) = iVar5 != 2;
  *(int *)(this + 0xa8) = *(int *)(this + 0xa8) + 1;
  if (iVar5 != 2) {
    lVar2 = local_40 + 8;
    FUN_001d6040(lVar2);
    lVar6 = *(long *)(this + 0x1d0);
    *(long *)(lVar1 + 8) = lVar6;
    if (lVar6 != 0) {
      *(long *)(lVar6 + 8) = lVar2;
    }
    iVar5 = *(int *)(this + 0x1d8);
    *(long *)(this + 0x1d0) = lVar2;
    *(QQmlEnginePrivate **)(lVar1 + 0x10) = this + 0x1d0;
    *(int *)(this + 0x1d8) = iVar5 + 1;
    FUN_002d5644(local_40 + 0x98,*(undefined8 *)(local_40 + 0x88));
    FUN_002d1ecc(local_40,2);
    plVar7 = *(long **)(this + 0x1e0);
    if (plVar7 != (long *)0x0) {
      (**(code **)(*plVar7 + 0x10))(plVar7,*(undefined4 *)(this + 0x1d8));
    }
  }
  else {
    local_38 = local_40;
    local_30[0] = '\0';
    if (*(undefined1 **)(local_40 + 200) != (undefined1 *)0x0) {
      **(undefined1 **)(local_40 + 200) = 1;
    }
    *(char **)(local_40 + 200) = local_30;
    FUN_002d1ecc(local_40,2);
    if (local_30[0] == '\0') {
      local_28[1] = 0x8000000000000000;
      local_28[2] = 0x8000000000000000;
      local_28[0] = local_28[0] & 0xffffffff00000000;
      local_10 = 0;
      local_8 = 0;
      FUN_002d236c(local_40,local_28);
    }
    FUN_002d2d24(&local_38);
  }
  FUN_002d2dac(&local_40);
  return;
}

