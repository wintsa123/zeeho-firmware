// 功能：功能未能确认；可见对 std::__throw_logic_error、std::__cxx11::string::_M_create 的调用。
// rea decompile_all
// name: operator<<
// address: 0x105d0c
// body: available
// range: 0x105d0c-0x105d9f inclusive
// range: 0x105db4-0x105dd3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ede2af3cbe76816f3a812d516582bd0f3b6a5bd77979a056a24de2cef1a2f449
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(std::ostream&, pcrecpp::StringPiece const&) */

ostream * operator<<(ostream *param_1,StringPiece *param_2)

{
  char *pcVar1;
  ostream *poVar2;
  char *pcVar3;
  ulong local_28;
  ulong *local_20;
  ulong local_18;
  ulong local_10 [2];
  
  pcVar3 = *(char **)param_2;
  local_28 = (ulong)*(int *)(param_2 + 8);
  local_20 = local_10;
  pcVar1 = pcVar3 + local_28;
  if ((pcVar3 == (char *)0x0) && (pcVar1 != (char *)0x0)) {
    local_28 = std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  if (0xf < local_28) {
    local_20 = (ulong *)std::__cxx11::string::_M_create((ulong *)&local_20,(ulong)&local_28);
    local_10[0] = local_28;
  }
  std::__cxx11::string::_S_copy_chars((char *)local_20,pcVar3,pcVar1);
  local_18 = local_28;
  *(undefined1 *)((long)local_20 + local_28) = 0;
                    /* try { // try from 00105d98 to 00105d9b has its CatchHandler @ 00105da0 */
  poVar2 = std::operator<<(param_1,(string *)&local_20);
  std::__cxx11::string::_M_dispose();
  return poVar2;
}

