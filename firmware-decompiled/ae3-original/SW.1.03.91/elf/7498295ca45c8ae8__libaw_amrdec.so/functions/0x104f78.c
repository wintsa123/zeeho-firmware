// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_00104f78
// address: 0x104f78
// body: available
// range: 0x104f78-0x1050bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65b847eb5a7a6a2a6fdabf1f8fdd977ccedd250790d5b645affe0317e830b321
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00104f78(int *param_1,int param_2,int param_3,int param_4)

{
  long lVar1;
  long lVar2;
  int iVar3;
  int *piVar4;
  int *piVar6;
  int *piVar5;
  int iVar7;
  
  iVar7 = param_3 * -2;
  if (param_4 == 0) {
    iVar7 = -param_3;
  }
  piVar4 = param_1 + -param_2;
  if (iVar7 < 0) {
    iVar7 = iVar7 + 6;
    piVar4 = piVar4 + -1;
  }
  lVar1 = (long)iVar7 * 4;
  iVar3 = *(int *)(&DAT_00110dc8 + (long)iVar7 * 4);
  lVar2 = (long)(6 - iVar7) * 4;
  iVar7 = *(int *)(&DAT_00110dc8 + (long)(6 - iVar7) * 4);
  piVar5 = piVar4;
  do {
    piVar6 = piVar5 + 1;
    *param_1 = piVar5[-1] * *(int *)(&DAT_00110de0 + lVar1) + iVar3 * *piVar5 +
               piVar5[-2] * *(int *)(&DAT_00110df8 + lVar1) +
               piVar5[-3] * *(int *)(&DAT_00110e10 + lVar1) +
               piVar5[-4] * *(int *)(&DAT_00110e28 + lVar1) +
               piVar5[-5] * *(int *)(&DAT_00110e40 + lVar1) +
               piVar5[-6] * *(int *)(&DAT_00110e58 + lVar1) +
               piVar5[-7] * *(int *)(&DAT_00110e70 + lVar1) +
               piVar5[-8] * *(int *)(&DAT_00110e88 + lVar1) +
               piVar5[-9] * *(int *)(&DAT_00110ea0 + lVar1) + iVar7 * *piVar6 +
               piVar5[2] * *(int *)(&DAT_00110de0 + lVar2) +
               piVar5[3] * *(int *)(&DAT_00110df8 + lVar2) +
               piVar5[4] * *(int *)(&DAT_00110e10 + lVar2) +
               piVar5[5] * *(int *)(&DAT_00110e28 + lVar2) +
               piVar5[6] * *(int *)(&DAT_00110e40 + lVar2) +
               piVar5[7] * *(int *)(&DAT_00110e58 + lVar2) +
               piVar5[8] * *(int *)(&DAT_00110e70 + lVar2) +
               piVar5[9] * *(int *)(&DAT_00110e88 + lVar2) +
               piVar5[10] * *(int *)(&DAT_00110ea0 + lVar2) + 0x4000 >> 0xf;
    param_1 = param_1 + 1;
    piVar5 = piVar6;
  } while (piVar6 != piVar4 + 0x28);
  return;
}

