// 功能：构造 ofstream 对象。
// rea decompile_all
// name: std::ofstream::ofstream
// address: 0x35c650
// body: available
// range: 0x35c650-0x35c6ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::ofstream::ofstream() */

void __thiscall std::ofstream::ofstream(ofstream *this)

{
  ios_base *this_00;
  
  this_00 = (ios_base *)(this + 0x100);
  ios_base::ios_base(this_00);
  *(undefined8 *)(this + 0x1d8) = 0;
  this[0x1e0] = (ofstream)0x0;
  this[0x1e1] = (ofstream)0x0;
  *(undefined8 *)(this + 0x1e8) = 0;
  *(undefined8 *)(this + 0x1f0) = 0;
  *(undefined8 *)(this + 0x1f8) = 0;
  *(undefined8 *)(this + 0x200) = 0;
  *(undefined **)this = &DAT_004b03d8;
  *(undefined **)(this + 0x100) = &DAT_004b0400;
                    /* try { // try from 0035c6a4 to 0035c6a7 has its CatchHandler @ 0035c6f0 */
  ios::init((ios *)this_00,(streambuf *)0x0);
  *(undefined ***)this = &PTR__ofstream_004b0448;
  *(undefined ***)(this + 0x100) = &PTR__ofstream_004b0470;
                    /* try { // try from 0035c6cc to 0035c6cf has its CatchHandler @ 0035c744 */
  filebuf::filebuf((filebuf *)(this + 8));
                    /* try { // try from 0035c6d8 to 0035c6db has its CatchHandler @ 0035c71c */
  ios::init((ios *)this_00,(streambuf *)(this + 8));
  return;
}

