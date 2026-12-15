// 功能：功能未能确认；检查条件 param_2 < 1。
// rea decompile_all
// name: FUN_001140a8
// address: 0x1140a8
// body: available
// range: 0x1140a8-0x114157 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001140a8(long param_1,int param_2,ulong param_3,short param_4,short param_5)

{
  long lVar1;
  short *psVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  short *psVar8;
  ulong uVar9;
  long lVar10;
  int iVar11;
  int iVar12;
  
  iVar6 = (int)param_3;
  param_2 = param_2 - iVar6;
  iVar4 = (int)param_4;
  iVar5 = (int)param_5;
  lVar10 = 0;
  lVar1 = param_1 + (long)iVar6 * 2;
  if (0 < param_2) {
    do {
      iVar12 = (int)*(short *)(param_1 + lVar10 * 2);
      iVar11 = (int)*(short *)(lVar1 + lVar10 * 2);
      *(short *)(lVar1 + lVar10 * 2) = (short)(iVar12 * iVar5 + iVar11 * iVar4 >> 0xf);
      *(short *)(param_1 + lVar10 * 2) = (short)(iVar12 * iVar4 - iVar11 * iVar5 >> 0xf);
      lVar10 = lVar10 + 1;
    } while ((int)lVar10 < param_2);
  }
  param_2 = param_2 - iVar6;
  psVar2 = (short *)(param_1 + (long)param_2 * 2 + -2);
  if (param_2 < 1) {
    return;
  }
  uVar9 = -(param_3 >> 0x1f & 1) & 0xfffffffe00000000 | (param_3 & 0xffffffff) << 1;
  psVar7 = psVar2;
  do {
    sVar3 = *psVar7;
    iVar6 = (int)*(short *)((long)psVar7 + uVar9);
    *(short *)((long)psVar7 + uVar9) = (short)(sVar3 * iVar5 + iVar6 * iVar4 >> 0xf);
    psVar8 = psVar7 + -1;
    *psVar7 = (short)(sVar3 * iVar4 - iVar6 * iVar5 >> 0xf);
    psVar7 = psVar8;
  } while (psVar8 != psVar2 + (-1 - (ulong)(param_2 - 1)));
  return;
}

