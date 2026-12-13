// 功能：构造 wstringbuf 对象。
// rea decompile_all
// name: std::__cxx11::wstringbuf::wstringbuf
// address: 0x390dd0
// body: available
// range: 0x390dd0-0x390e7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::wstringbuf::wstringbuf(std::__cxx11::wstring const&, std::_Ios_Openmode) */

void __thiscall std::__cxx11::wstringbuf::wstringbuf(wstringbuf *this,long *param_1,uint param_3)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  
  *(undefined ***)this = &PTR__wstreambuf_004b3cb8;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  locale::locale((locale *)(this + 0x38));
  lVar1 = *param_1;
  lVar2 = param_1[1];
  *(undefined4 *)(this + 0x40) = 0;
  *(wstringbuf **)(this + 0x48) = this + 0x58;
  *(undefined ***)this = &PTR__wstringbuf_004b2960;
                    /* try { // try from 00390e44 to 00390e47 has its CatchHandler @ 00390e80 */
  __cxx11::wstring::_M_construct<wchar_t_const*>(this + 0x48,lVar1,lVar1 + lVar2 * 4,0);
  *(uint *)(this + 0x40) = param_3;
  uVar3 = 0;
  if ((param_3 & 3) != 0) {
    uVar3 = *(ulong *)(this + 0x50);
  }
                    /* try { // try from 00390e68 to 00390e6b has its CatchHandler @ 00390ea0 */
  _M_sync(this,*(wchar_t **)(this + 0x48),0,uVar3);
  return;
}

