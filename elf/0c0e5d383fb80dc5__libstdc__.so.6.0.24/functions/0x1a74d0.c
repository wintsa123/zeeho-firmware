// 功能：构造 strstream 对象。
// rea decompile_all
// name: std::strstream::strstream
// address: 0x1a74d0
// body: available
// range: 0x1a74d0-0x1a75a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::strstream::strstream() */

void __thiscall std::strstream::strstream(strstream *this)

{
  long lVar1;
  long *in_x1;
  long lVar2;
  
  lVar1 = in_x1[2];
  lVar2 = *(long *)(lVar1 + -0x18);
  *(long *)this = lVar1;
  *(long *)(this + lVar2) = in_x1[3];
  *(undefined8 *)(this + 8) = 0;
  ios::init((ios *)(this + *(long *)(lVar1 + -0x18)),(streambuf *)0x0);
  lVar1 = *(long *)(in_x1[4] + -0x18);
  *(long *)(this + 0x10) = in_x1[4];
  *(long *)(this + lVar1 + 0x10) = in_x1[5];
                    /* try { // try from 001a7530 to 001a7533 has its CatchHandler @ 001a75a8 */
  ios::init((ios *)(this + lVar1 + 0x10),(streambuf *)0x0);
  lVar1 = in_x1[1];
  *(long *)this = lVar1;
  *(long *)(this + *(long *)(lVar1 + -0x18)) = in_x1[6];
  *(long *)(this + 0x10) = in_x1[7];
  lVar1 = *in_x1;
  *(long *)this = lVar1;
  *(long *)(this + *(long *)(lVar1 + -0x18)) = in_x1[8];
  *(long *)(this + 0x10) = in_x1[9];
                    /* try { // try from 001a757c to 001a757f has its CatchHandler @ 001a7610 */
  strstreambuf::strstreambuf((strstreambuf *)(this + 0x18),0);
                    /* try { // try from 001a7590 to 001a7593 has its CatchHandler @ 001a75c8 */
  ios::init((ios *)(this + *(long *)(*(long *)this + -0x18)),(streambuf *)(this + 0x18));
  return;
}

