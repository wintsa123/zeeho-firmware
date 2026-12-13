// 功能：功能未能确认；可见返回表达式 iVar8 + 0x30。
// rea decompile_all
// name: FUN_00147328
// address: 0x147328
// body: available
// range: 0x147328-0x1474ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00147328(int *param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  
  if (((*param_1 != 0) && (param_1[1] == 0x66)) &&
     (iVar9 = param_1[2], param_1[2] = iVar9 + -1, 0 < iVar9)) {
    return 0x30;
  }
  lVar7 = *(long *)(param_1 + 4);
  lVar6 = *(long *)(param_1 + 6);
  if (*(long *)(param_1 + 10) == 0) {
    lVar5 = lVar6 * 8 + -8;
    uVar10 = *(undefined8 *)(lVar7 + lVar5);
    uVar3 = FUN_001413d0(lVar7,lVar7,lVar6 + -1,10);
    *(undefined8 *)(lVar7 + lVar5) = uVar3;
    return (int)uVar10 + 0x30;
  }
  if (lVar6 < *(long *)(param_1 + 10)) {
    iVar9 = 0x30;
  }
  else {
    uVar3 = FUN_00140710(*(undefined8 *)(param_1 + 0xc),0,lVar7,lVar6,*(undefined8 *)(param_1 + 8));
    puVar2 = *(undefined8 **)(param_1 + 0xc);
    puVar2[*(long *)(param_1 + 6) - *(long *)(param_1 + 10)] = uVar3;
    lVar6 = *(long *)(param_1 + 10);
    uVar3 = *puVar2;
    *(long *)(param_1 + 6) = lVar6;
    iVar8 = (int)uVar3;
    if (lVar6 == 0) {
LAB_001473d4:
      param_1[6] = 1;
      param_1[7] = 0;
      return iVar8 + 0x30;
    }
    lVar7 = *(long *)(param_1 + 4);
    iVar9 = iVar8 + 0x30;
    lVar5 = lVar7 + lVar6 * 8;
    lVar4 = *(long *)(lVar5 + -8);
    while (lVar4 == 0) {
      lVar6 = lVar6 + -1;
      *(long *)(param_1 + 6) = lVar6;
      if (lVar6 == 0) goto LAB_001473d4;
      plVar1 = (long *)(lVar5 + -0x10);
      lVar5 = lVar5 + -8;
      lVar4 = *plVar1;
    }
  }
  lVar7 = FUN_001413d0(lVar7,lVar7,lVar6,10);
  if (lVar7 == 0) {
    return iVar9;
  }
  lVar6 = *(long *)(param_1 + 6);
  *(long *)(param_1 + 6) = lVar6 + 1;
  *(long *)(*(long *)(param_1 + 4) + lVar6 * 8) = lVar7;
  return iVar9;
}

