// 功能：构造 wistringstream 对象。
// rea decompile_all
// name: std::__cxx11::wistringstream::wistringstream
// address: 0x21a358
// body: available
// range: 0x21a358-0x21a49b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::wistringstream::wistringstream(std::__cxx11::wstring const&, std::_Ios_Openmode) */

void __thiscall
std::__cxx11::wistringstream::wistringstream(wistringstream *this,long *param_1,uint param_3)

{
  ios_base *this_00;
  long lVar1;
  long lVar2;
  ulong uVar3;
  
  this_00 = (ios_base *)(this + 0x78);
  ios_base::ios_base(this_00);
  *(undefined8 *)(this + 0x150) = 0;
  *(undefined4 *)(this + 0x158) = 0;
  this[0x15c] = (wistringstream)0x0;
  *(undefined8 *)(this + 0x160) = 0;
  *(undefined8 *)(this + 0x168) = 0;
  *(undefined8 *)(this + 0x170) = 0;
  *(undefined8 *)(this + 0x178) = 0;
  *(undefined **)this = &DAT_0028cd20;
  *(undefined8 *)(this + 8) = 0;
  *(undefined **)(this + 0x78) = &DAT_0028cd48;
                    /* try { // try from 0021a3b8 to 0021a3bb has its CatchHandler @ 0021a49c */
  wios::init((wios *)this_00,(wstreambuf *)0x0);
  *(undefined ***)this = &PTR__wistringstream_0028cd90;
  *(undefined ***)(this + 0x78) = &PTR__wistringstream_0028cdb8;
  *(undefined ***)(this + 0x10) = &PTR__wstreambuf_0028d118;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  locale::locale((locale *)(this + 0x48));
  lVar1 = *param_1;
  lVar2 = param_1[1];
  *(undefined ***)(this + 0x10) = &PTR__wstringbuf_0028cc98;
  *(undefined4 *)(this + 0x50) = 0;
  *(wistringstream **)(this + 0x58) = this + 0x68;
                    /* try { // try from 0021a444 to 0021a447 has its CatchHandler @ 0021a51c */
  __cxx11::wstring::_M_construct<wchar_t_const*>(this + 0x58,lVar1,lVar1 + lVar2 * 4,0);
  *(uint *)(this + 0x50) = param_3 | 8;
  uVar3 = 0;
  if ((param_3 & 3) != 0) {
    uVar3 = *(ulong *)(this + 0x60);
  }
                    /* try { // try from 0021a468 to 0021a46b has its CatchHandler @ 0021a4ec */
  wstringbuf::_M_sync((wstringbuf *)(this + 0x10),*(wchar_t **)(this + 0x58),0,uVar3);
                    /* try { // try from 0021a474 to 0021a477 has its CatchHandler @ 0021a4d0 */
  wios::init((wios *)this_00,(wstreambuf *)(this + 0x10));
  return;
}

