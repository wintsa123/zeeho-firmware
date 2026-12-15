// 功能：构造 stringstream 对象。
// rea decompile_all
// name: std::__cxx11::stringstream::stringstream
// address: 0x23847c
// body: available
// range: 0x23847c-0x238553 inclusive
// range: 0x23858c-0x238597 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::stringstream::stringstream(std::__cxx11::stringstream&&) */

void __thiscall std::__cxx11::stringstream::stringstream(stringstream *this,stringstream *param_1)

{
  stringbuf *psVar1;
  long in_x2;
  
  FUN_0023bb44(in_x2);
  iostream::iostream((iostream *)this,(iostream *)(param_1 + 8));
  *(undefined8 *)this = *(undefined8 *)param_1;
  *(undefined8 *)(this + *(long *)(*(long *)this + -0x18)) = *(undefined8 *)(param_1 + 0x40);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x48);
  psVar1 = (stringbuf *)FUN_0023ba90(in_x2 + 0x18);
                    /* try { // try from 0023851c to 0023851f has its CatchHandler @ 00238568 */
  stringbuf::stringbuf((stringbuf *)(this + 0x18),psVar1);
                    /* try { // try from 0023854c to 0023854f has its CatchHandler @ 00238554 */
  ios::set_rdbuf((ios *)(this + *(long *)(*(long *)this + -0x18)),(streambuf *)(this + 0x18));
  return;
}

