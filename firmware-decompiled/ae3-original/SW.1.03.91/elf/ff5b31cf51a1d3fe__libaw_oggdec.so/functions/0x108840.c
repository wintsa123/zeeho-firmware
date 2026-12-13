// 功能：功能未能确认；可见对 AudioOGG_ilog 的调用。
// rea decompile_all
// name: AudioOGG_book_maptype1_quantvals
// address: 0x108840
// body: available
// range: 0x108840-0x1088db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioOGG_book_maptype1_quantvals(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar4 = AudioOGG_ilog(param_1[1]);
  iVar1 = *param_1;
  iVar2 = param_1[1];
  uVar3 = 0;
  if (iVar1 != 0) {
    uVar3 = ((iVar4 + -1) * (iVar1 + -1)) / iVar1;
  }
  iVar4 = iVar2 >> (uVar3 & 0x1f);
  do {
    if (iVar1 < 1) goto LAB_001088bc;
    while( true ) {
      iVar6 = 1;
      iVar7 = 1;
      iVar5 = 0;
      do {
        iVar5 = iVar5 + 1;
        iVar7 = iVar7 * iVar4;
        iVar6 = iVar6 * (iVar4 + 1);
      } while (iVar1 != iVar5);
      if (iVar2 < iVar7) break;
      while( true ) {
        if (iVar2 < iVar6) {
          return;
        }
        iVar4 = iVar4 + 1;
        if (0 < iVar1) break;
LAB_001088bc:
        iVar6 = 1;
        if (iVar2 < 1) goto LAB_001088c8;
      }
    }
LAB_001088c8:
    iVar4 = iVar4 + -1;
  } while( true );
}

