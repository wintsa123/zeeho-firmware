// 功能：构造 wistringstream 对象。
// rea decompile_all
// name: std::wistringstream::wistringstream
// address: 0x1cfd68
// body: available
// range: 0x1cfd68-0x1cfe4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wistringstream::wistringstream(std::_Ios_Openmode) */

void __thiscall std::wistringstream::wistringstream(wistringstream *this,uint param_2)

{
  ios_base *this_00;
  
  this_00 = (ios_base *)(this + 0x60);
  ios_base::ios_base(this_00);
  *(undefined8 *)(this + 0x138) = 0;
  *(undefined4 *)(this + 0x140) = 0;
  this[0x144] = (wistringstream)0x0;
  *(undefined8 *)(this + 0x148) = 0;
  *(undefined8 *)(this + 0x150) = 0;
  *(undefined8 *)(this + 0x158) = 0;
  *(undefined8 *)(this + 0x160) = 0;
  *(undefined **)this = &DAT_00289e80;
  *(undefined8 *)(this + 8) = 0;
  *(undefined **)(this + 0x60) = &DAT_00289ea8;
                    /* try { // try from 001cfdc0 to 001cfdc3 has its CatchHandler @ 001cfe50 */
  wios::init((wios *)this_00,(wstreambuf *)0x0);
  *(undefined ***)this = &PTR__wistringstream_00289ef0;
  *(undefined ***)(this + 0x60) = &PTR__wistringstream_00289f18;
  *(undefined ***)(this + 0x10) = &PTR__wstreambuf_0028d118;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  locale::locale((locale *)(this + 0x48));
  *(undefined ***)(this + 0x10) = &PTR__wstringbuf_00289df8;
  *(uint *)(this + 0x50) = param_2 | 8;
  *(undefined **)(this + 0x58) = &DAT_00293bf0;
                    /* try { // try from 001cfe38 to 001cfe3b has its CatchHandler @ 001cfe78 */
  wios::init((wios *)this_00,(wstreambuf *)(this + 0x10));
  return;
}

