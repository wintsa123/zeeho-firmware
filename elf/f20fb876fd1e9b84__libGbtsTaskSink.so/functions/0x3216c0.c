// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: overlapaddatend
// address: 0x3216c0
// body: available
// range: 0x3216c0-0x32176b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void overlapaddatend(long param_1,long param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  lVar4 = 0;
  iVar3 = 0;
  if (param_3 != 0) {
    iVar3 = 0x1000 / param_3;
  }
  iVar1 = (1 - erasecnt) * 0x333 + 1;
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  iVar5 = (0x1000 - iVar3) * iVar1;
  iVar6 = iVar3;
  if (0 < param_3) {
    do {
      iVar2 = *(short *)(param_1 + lVar4 * 2) * iVar6 + *(short *)(param_2 + lVar4 * 2) * iVar5;
      iVar6 = iVar6 + iVar3;
      iVar5 = iVar5 - iVar3 * iVar1;
      iVar7 = iVar2 + 0xfff;
      if (-1 < iVar2) {
        iVar7 = iVar2;
      }
      iVar7 = iVar7 >> 0xc;
      if (iVar7 < -0x8000) {
        iVar7 = -0x8000;
      }
      if (0x7fff < iVar7) {
        iVar7 = 0x7fff;
      }
      *(short *)(param_1 + lVar4 * 2) = (short)iVar7;
      lVar4 = lVar4 + 1;
    } while ((int)lVar4 < param_3);
  }
  return;
}

