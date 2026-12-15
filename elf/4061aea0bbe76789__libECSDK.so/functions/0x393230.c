// 功能：构造 wostringstream 对象。
// rea decompile_all
// name: std::__cxx11::wostringstream::wostringstream
// address: 0x393230
// body: available
// range: 0x393230-0x393373 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::wostringstream::wostringstream(std::__cxx11::wstring const&, std::_Ios_Openmode) */

void __thiscall
std::__cxx11::wostringstream::wostringstream(wostringstream *this,long *param_1,uint param_3)

{
  ios_base *this_00;
  long lVar1;
  long lVar2;
  ulong uVar3;
  
  this_00 = (ios_base *)(this + 0x70);
  ios_base::ios_base(this_00);
  *(undefined8 *)(this + 0x148) = 0;
  *(undefined4 *)(this + 0x150) = 0;
  this[0x154] = (wostringstream)0x0;
  *(undefined8 *)(this + 0x158) = 0;
  *(undefined8 *)(this + 0x160) = 0;
  *(undefined8 *)(this + 0x168) = 0;
  *(undefined8 *)(this + 0x170) = 0;
  *(undefined **)this = &DAT_004b2aa8;
  *(undefined **)(this + 0x70) = &DAT_004b2ad0;
                    /* try { // try from 00393290 to 00393293 has its CatchHandler @ 00393374 */
  wios::init((wios *)this_00,(wstreambuf *)0x0);
  *(undefined ***)this = &PTR__wostringstream_004b2b18;
  *(undefined ***)(this + 0x70) = &PTR__wostringstream_004b2b40;
  *(undefined ***)(this + 8) = &PTR__wstreambuf_004b3cb8;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  locale::locale((locale *)(this + 0x40));
  lVar1 = *param_1;
  lVar2 = param_1[1];
  *(undefined ***)(this + 8) = &PTR__wstringbuf_004b2960;
  *(undefined4 *)(this + 0x48) = 0;
  *(wostringstream **)(this + 0x50) = this + 0x60;
                    /* try { // try from 0039331c to 0039331f has its CatchHandler @ 003933f4 */
  __cxx11::wstring::_M_construct<wchar_t_const*>(this + 0x50,lVar1,lVar1 + lVar2 * 4,0);
  *(uint *)(this + 0x48) = param_3 | 0x10;
  uVar3 = 0;
  if ((param_3 & 3) != 0) {
    uVar3 = *(ulong *)(this + 0x58);
  }
                    /* try { // try from 00393340 to 00393343 has its CatchHandler @ 003933c4 */
  wstringbuf::_M_sync((wstringbuf *)(this + 8),*(wchar_t **)(this + 0x50),0,uVar3);
                    /* try { // try from 0039334c to 0039334f has its CatchHandler @ 003933a8 */
  wios::init((wios *)this_00,(wstreambuf *)(this + 8));
  return;
}

