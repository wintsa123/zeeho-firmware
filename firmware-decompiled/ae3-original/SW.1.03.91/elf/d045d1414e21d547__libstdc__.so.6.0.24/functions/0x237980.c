// 功能：构造 ostringstream 对象。
// rea decompile_all
// name: std::__cxx11::ostringstream::ostringstream
// address: 0x237980
// body: available
// range: 0x237980-0x237a2f inclusive
// range: 0x237a80-0x237a8b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::ostringstream::ostringstream(std::__cxx11::string const&, std::_Ios_Openmode) */

void __thiscall
std::__cxx11::ostringstream::ostringstream
          (ostringstream *this,undefined8 param_1,undefined4 param_3)

{
  undefined4 uVar1;
  
  ios::ios((ios *)(this + 0x70));
                    /* try { // try from 002379bc to 002379bf has its CatchHandler @ 00237a68 */
  ostream::ostream((ostream *)this);
  *(undefined ***)this = &PTR__ostringstream_002b8190;
  *(undefined ***)(this + 0x70) = &PTR__ostringstream_002b81b8;
  uVar1 = FUN_001baf34(param_3,0x10);
                    /* try { // try from 00237a0c to 00237a0f has its CatchHandler @ 00237a44 */
  stringbuf::stringbuf((stringbuf *)(this + 8),param_1,uVar1);
                    /* try { // try from 00237a28 to 00237a2b has its CatchHandler @ 00237a30 */
  ios::init((ios *)(this + 0x70),(streambuf *)(this + 8));
  return;
}

