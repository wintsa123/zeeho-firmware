// 功能：功能未能确认；可见对 ntohs 的调用。
// rea decompile_all
// name: strzcmp16_h_n
// address: 0x10dbb0
// body: available
// range: 0x10dbb0-0x10dcbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a726dd7d7d859ab725497a6e22982bc32e7ab494ab2a6d3d9fede1e6aced6cfa
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int32_t strzcmp16_h_n(char16_t *s1H,size_t n1,char16_t *s2N,size_t n2)

{
  char16_t cVar1;
  uint16_t uVar2;
  size_t n2_local;
  char16_t *s2N_local;
  size_t n1_local;
  char16_t *s1H_local;
  int d;
  char16_t c2;
  char16_t *e2;
  char16_t *e1;
  
  s2N_local = s2N;
  s1H_local = s1H;
  while ((s1H_local < s1H + n1 && (s2N_local < s2N + n2))) {
    uVar2 = ntohs(*s2N_local);
    cVar1 = *s1H_local;
    s2N_local = s2N_local + 1;
    s1H_local = s1H_local + 1;
    if ((uint)(ushort)cVar1 - (uint)uVar2 != 0) {
      return (uint)(ushort)cVar1 - (uint)uVar2;
    }
  }
  if (n1 < n2) {
    uVar2 = ntohs(*s2N_local);
    return -(uint)uVar2;
  }
  if (n2 < n1) {
    return (uint)(ushort)*s1H_local;
  }
  return 0;
}

