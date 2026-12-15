// 功能：功能未能确认；可见将 1 写入 lVar1 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_00453110
// address: 0x453110
// body: available
// range: 0x453110-0x45321b inclusive
// range: 0x453220-0x453297 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x453218 to 0x44e100 FUN_0044e100 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00453110(long param_1,int *param_2,undefined4 *param_3,undefined4 param_4,int param_5)

{
  long lVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  
  uVar4 = FUN_00452ba0(param_1,param_3 + 2,*param_3,param_3[1],param_4,param_5,8);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  iVar6 = *(int *)(param_1 + 0x94);
  iVar2 = param_3[1];
  iVar3 = *param_2;
  if (*(int *)(param_1 + 0x98) <= iVar6) {
    lVar7 = FUN_00438090(*(undefined8 *)(param_1 + 0xa0),
                         (long)(*(int *)(param_1 + 0x98) << 1) * 0x14);
    if (lVar7 == 0) {
      FUN_00437fd0(*(undefined8 *)(param_1 + 0xa0));
      return 0xc;
    }
    *(long *)(param_1 + 0xa0) = lVar7;
    FUN_00401980(lVar7 + (long)*(int *)(param_1 + 0x94) * 0x14,0,
                 (long)*(int *)(param_1 + 0x98) * 0x14);
    iVar6 = *(int *)(param_1 + 0x94);
    *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) << 1;
  }
  if (iVar6 < 1) {
    lVar7 = *(long *)(param_1 + 0xa0);
    lVar5 = (long)iVar6 * 0x14;
  }
  else {
    lVar7 = *(long *)(param_1 + 0xa0);
    lVar5 = (long)iVar6 * 0x14;
    lVar1 = lVar7 + lVar5 + -0x14;
    if (param_5 == *(int *)(lVar1 + 4)) {
      *(undefined1 *)(lVar1 + 0x10) = 1;
      iVar6 = *(int *)(param_1 + 0x94);
      lVar7 = *(long *)(param_1 + 0xa0);
      lVar5 = (long)iVar6 * 0x14;
    }
  }
  *(undefined4 *)(lVar7 + lVar5) = param_4;
  lVar7 = lVar7 + lVar5;
  *(ushort *)(lVar7 + 0x12) = -(ushort)(iVar3 == iVar2);
  *(int *)(lVar7 + 4) = param_5;
  *(int *)(lVar7 + 8) = iVar3;
  *(int *)(lVar7 + 0xc) = iVar2;
  *(int *)(param_1 + 0x94) = iVar6 + 1;
  *(undefined1 *)(lVar7 + 0x10) = 0;
  if (*(int *)(param_1 + 0xa8) < iVar2 - iVar3) {
    *(int *)(param_1 + 0xa8) = iVar2 - iVar3;
  }
  uVar4 = FUN_0044e100(param_1,(param_5 + param_3[1]) - *param_2);
  return uVar4;
}

