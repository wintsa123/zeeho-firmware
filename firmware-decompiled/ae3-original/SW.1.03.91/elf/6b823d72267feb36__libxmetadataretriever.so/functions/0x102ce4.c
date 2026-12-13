// 功能：功能未能确认；可见对 CdxStreamControl、CdxStreamClose 的调用。
// rea decompile_all
// name: clear
// address: 0x102ce4
// body: available
// range: 0x102ce4-0x102e4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b45a58eb1b4fdcc2453929b6c17b834489569fe75d64bce8e650ff0a0dae966a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void clear(XRetriever *v)

{
  XRetriever *v_local;
  XRetrieverContext *p;
  
  if (v[0x730] == (XRetriever)0x0) {
    if (v[0x731] != (XRetriever)0x0) {
      CdxStreamControl(v[0x731],0x105,(void *)0x0);
      CdxStreamClose(v[0x731]);
      v[0x731] = (XRetriever)0x0;
    }
  }
  else {
    CdxParserControl(v[0x730],0xb,(void *)0x0);
    CdxParserClose(v[0x730]);
    v[0x730] = (XRetriever)0x0;
    v[0x731] = (XRetriever)0x0;
  }
  if (v[0x732] != (XRetriever)0x0) {
    DestroyVideoDecoder(v[0x732]);
    v[0x732] = (XRetriever)0x0;
  }
  if (v[1] != (XRetriever)0x0) {
    free(v[1]);
  }
  memset(v + 6,0,0x3950);
  if (v[0x736] != (XRetriever)0x0) {
    free(v[0x736]);
    v[0x736] = (XRetriever)0x0;
  }
  memset(v + 0x733,0,0x28);
  if (v[0x738] != (XRetriever)0x0) {
    free(v[0x738]);
    v[0x738] = (XRetriever)0x0;
  }
  memset(v + 0x738,0,0x10);
  return;
}

