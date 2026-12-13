// 功能：构造 wfstream 对象。
// rea decompile_all
// name: std::wfstream::wfstream
// address: 0x35f1a8
// body: available
// range: 0x35f1a8-0x35f27b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wfstream::wfstream() */

void __thiscall std::wfstream::wfstream(wfstream *this)

{
  long lVar1;
  long *in_x1;
  long lVar2;
  
  lVar1 = in_x1[2];
  lVar2 = *(long *)(lVar1 + -0x18);
  *(long *)this = lVar1;
  *(long *)(this + lVar2) = in_x1[3];
  *(undefined8 *)(this + 8) = 0;
  wios::init((wios *)(this + *(long *)(lVar1 + -0x18)),(wstreambuf *)0x0);
  lVar1 = *(long *)(in_x1[4] + -0x18);
  *(long *)(this + 0x10) = in_x1[4];
  *(long *)(this + lVar1 + 0x10) = in_x1[5];
                    /* try { // try from 0035f208 to 0035f20b has its CatchHandler @ 0035f27c */
  wios::init((wios *)(this + lVar1 + 0x10),(wstreambuf *)0x0);
  lVar1 = in_x1[1];
  *(long *)this = lVar1;
  *(long *)(this + *(long *)(lVar1 + -0x18)) = in_x1[6];
  *(long *)(this + 0x10) = in_x1[7];
  lVar1 = *in_x1;
  *(long *)this = lVar1;
  *(long *)(this + *(long *)(lVar1 + -0x18)) = in_x1[8];
  *(long *)(this + 0x10) = in_x1[9];
                    /* try { // try from 0035f250 to 0035f253 has its CatchHandler @ 0035f2e4 */
  wfilebuf::wfilebuf((wfilebuf *)(this + 0x18));
                    /* try { // try from 0035f264 to 0035f267 has its CatchHandler @ 0035f29c */
  wios::init((wios *)(this + *(long *)(*(long *)this + -0x18)),(wstreambuf *)(this + 0x18));
  return;
}

