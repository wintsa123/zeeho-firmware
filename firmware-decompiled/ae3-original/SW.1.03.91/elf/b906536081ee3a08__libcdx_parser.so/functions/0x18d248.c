// 功能：功能未能确认。
// rea decompile_all
// name: stringSearch
// address: 0x18d248
// body: available
// range: 0x18d248-0x18d373 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int stringSearch(uchar *s,uchar *p1,int s_len,int p_len,int *number_0,CdxMkvParser *p)

{
  int iVar1;
  CdxMkvParser *p_local;
  int *number_0_local;
  int p_len_local;
  int s_len_local;
  uchar *p1_local;
  uchar *s_local;
  int j;
  int i;
  
  i = 0;
  j = 0;
  while ((i < s_len && (j < p_len))) {
    if (p->exitFlag == 1) {
      return -2;
    }
    if ((j == -1) || (s[i] == p1[j])) {
      i = i + 1;
      j = j + 1;
    }
    else {
      if (s[i] == '\0') {
        *number_0 = *number_0 + 1;
      }
      else {
        *number_0 = 0;
      }
      i = (i - j) + 1;
      j = 0;
    }
  }
  if (j == p_len) {
    iVar1 = i - j;
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}

