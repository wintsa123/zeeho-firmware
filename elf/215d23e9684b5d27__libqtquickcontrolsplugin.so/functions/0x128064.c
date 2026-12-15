// 功能：功能未能确认；可见对 QVariant::QVariant 的调用。
// rea decompile_all
// name: FUN_00128064
// address: 0x128064
// body: available
// range: 0x128064-0x1281eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QVariant * FUN_00128064(QVariant *param_1,long param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  QModelIndex *pQVar6;
  long lVar7;
  long *plVar8;
  code *pcVar9;
  undefined1 auStack_18 [24];
  
  lVar7 = param_2 + 0x10;
  lVar5 = FUN_0011d250(lVar7);
  if (lVar5 == 0) {
    *(undefined8 *)param_1 = 0;
    *(undefined4 *)(param_1 + 8) = 0x80000000;
    return param_1;
  }
  pQVar6 = (QModelIndex *)FUN_00127a58(param_2,param_3);
  switch(param_4) {
  case 0xfb:
    lVar7 = FUN_0012b05c(param_2 + 0x28,*param_3);
    QVariant::QVariant(param_1,*(int *)(lVar7 + 8));
    return param_1;
  case 0xfc:
    uVar2 = FUN_00127a74(param_2,*param_3);
    break;
  case 0xfd:
    plVar8 = *(long **)(pQVar6 + 0x10);
    if (plVar8 == (long *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = (**(code **)(*plVar8 + 0x130))(plVar8,pQVar6);
    }
    if ((uVar3 >> 7 & 1) == 0) {
      plVar8 = (long *)FUN_0011d250(lVar7);
      uVar2 = (**(code **)(*plVar8 + 0x88))(plVar8,pQVar6);
    }
    else {
      uVar2 = false;
    }
    break;
  case 0xfe:
    iVar1 = *(int *)pQVar6;
    plVar8 = (long *)FUN_0011d250(lVar7);
    pcVar9 = *(code **)(*plVar8 + 0x78);
    FUN_0012ae70(auStack_18,pQVar6);
    iVar4 = (*pcVar9)(plVar8,auStack_18);
    uVar2 = iVar4 + -1 != iVar1;
    break;
  case 0xff:
    QVariant::QVariant(param_1,pQVar6);
    return param_1;
  default:
    plVar8 = (long *)FUN_0011d250(lVar7);
    (**(code **)(*plVar8 + 0x90))(param_1,plVar8,pQVar6,param_4);
    return param_1;
  }
  QVariant::QVariant(param_1,(bool)uVar2);
  return param_1;
}

