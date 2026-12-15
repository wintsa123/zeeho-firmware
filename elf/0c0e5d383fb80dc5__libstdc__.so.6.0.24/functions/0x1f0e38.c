// 功能：构造 ifstream 对象。
// rea decompile_all
// name: std::ifstream::ifstream
// address: 0x1f0e38
// body: available
// range: 0x1f0e38-0x1f0ed7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::ifstream::ifstream() */

void __thiscall std::ifstream::ifstream(ifstream *this)

{
  ios_base *this_00;
  
  this_00 = (ios_base *)(this + 0x108);
  ios_base::ios_base(this_00);
  *(undefined8 *)(this + 0x1e0) = 0;
  this[0x1e8] = (ifstream)0x0;
  this[0x1e9] = (ifstream)0x0;
  *(undefined8 *)(this + 0x1f0) = 0;
  *(undefined8 *)(this + 0x1f8) = 0;
  *(undefined8 *)(this + 0x200) = 0;
  *(undefined8 *)(this + 0x208) = 0;
  *(undefined **)this = &DAT_0028b190;
  *(undefined8 *)(this + 8) = 0;
  *(undefined **)(this + 0x108) = &DAT_0028b1b8;
                    /* try { // try from 001f0e8c to 001f0e8f has its CatchHandler @ 001f0ed8 */
  ios::init((ios *)this_00,(streambuf *)0x0);
  *(undefined ***)this = &PTR__ifstream_0028b200;
  *(undefined ***)(this + 0x108) = &PTR__ifstream_0028b228;
                    /* try { // try from 001f0eb4 to 001f0eb7 has its CatchHandler @ 001f0f2c */
  filebuf::filebuf((filebuf *)(this + 0x10));
                    /* try { // try from 001f0ec0 to 001f0ec3 has its CatchHandler @ 001f0f04 */
  ios::init((ios *)this_00,(streambuf *)(this + 0x10));
  return;
}

