// 功能：构造 wistringstream 对象。
// rea decompile_all
// name: std::__cxx11::wistringstream::wistringstream
// address: 0x391a50
// body: available
// range: 0x391a50-0x391b13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::wistringstream::wistringstream(std::_Ios_Openmode) */

void __thiscall
std::__cxx11::wistringstream::wistringstream(wistringstream *this,long *param_2,uint param_3)

{
  long lVar1;
  long lVar2;
  
  lVar1 = param_2[1];
  lVar2 = *(long *)(lVar1 + -0x18);
  *(long *)this = lVar1;
  *(long *)(this + lVar2) = param_2[2];
  *(undefined8 *)(this + 8) = 0;
  wios::init((wios *)(this + *(long *)(lVar1 + -0x18)),(wstreambuf *)0x0);
  lVar1 = *param_2;
  *(long *)this = lVar1;
  *(long *)(this + *(long *)(lVar1 + -0x18)) = param_2[3];
  *(undefined ***)(this + 0x10) = &PTR__wstreambuf_004b3cb8;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  locale::locale((locale *)(this + 0x48));
  *(undefined ***)(this + 0x10) = &PTR__wstringbuf_004b2960;
  *(uint *)(this + 0x50) = param_3 | 8;
  *(wistringstream **)(this + 0x58) = this + 0x68;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x68) = 0;
                    /* try { // try from 00391b00 to 00391b03 has its CatchHandler @ 00391b14 */
  wios::init((wios *)(this + *(long *)(*(long *)this + -0x18)),(wstreambuf *)(this + 0x10));
  return;
}

