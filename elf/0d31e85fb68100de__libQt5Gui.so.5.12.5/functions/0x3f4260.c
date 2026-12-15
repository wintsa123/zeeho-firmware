// 功能：功能未能确认；函数体调用了 FUN_003f4130。
// rea decompile_all
// name: FUN_003f4260
// address: 0x3f4260
// body: available
// range: 0x3f4260-0x3f438b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3f432c to 0x3f4130 FUN_003f4130 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003f4260(long param_1,uint param_2,uint param_3,char param_4)

{
  int iVar1;
  int *piVar2;
  long lVar3;
  int *piVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  
  lVar7 = *(long *)(param_1 + 0xd0);
  lVar5 = (ulong)param_2 * 0x14;
  iVar8 = 0;
  iVar9 = 0;
  piVar4 = (int *)(lVar7 + lVar5);
  piVar2 = piVar4;
  uVar10 = param_2;
  while( true ) {
    if (param_3 <= uVar10) break;
    uVar10 = uVar10 + 1;
    iVar9 = iVar9 + *piVar2;
    iVar8 = iVar8 + piVar2[1];
    piVar2 = piVar2 + 5;
  }
  iVar11 = 0;
  iVar12 = 0;
  piVar2 = piVar4;
  for (uVar10 = param_2; uVar10 < param_3; uVar10 = uVar10 + 1) {
    piVar2[2] = piVar2[2] + iVar12;
    piVar2[3] = piVar2[3] + iVar11;
    iVar12 = iVar12 + *piVar2;
    iVar1 = piVar2[1];
    *piVar2 = 0;
    piVar2[1] = 0;
    piVar2 = piVar2 + 5;
    iVar11 = iVar11 + iVar1;
  }
  if (param_4 == '\0') {
    uVar6 = (ulong)(param_2 + 1);
    *(int *)(lVar7 + lVar5) = *(int *)(lVar7 + lVar5) + iVar9;
    piVar4[1] = piVar4[1] + iVar8;
    piVar4 = (int *)(lVar7 + uVar6 * 0x14 + 8);
    for (; (uint)uVar6 < param_3; uVar6 = (ulong)((uint)uVar6 + 1)) {
      *piVar4 = *piVar4 - iVar9;
      piVar4[1] = piVar4[1] - iVar8;
      piVar4 = piVar4 + 5;
    }
    lVar5 = lVar5 + 0x14;
  }
  else {
    lVar3 = (ulong)(param_3 - 1) * 0x14;
    *(int *)(lVar7 + lVar3) = iVar9;
    *(int *)(lVar7 + lVar3 + 4) = iVar8;
  }
  FUN_003f4130(*(long *)(param_1 + 0xc0) + lVar5,(param_3 - 1) - param_2,
               *(long *)(param_1 + 0xd0) + lVar5);
  return;
}

