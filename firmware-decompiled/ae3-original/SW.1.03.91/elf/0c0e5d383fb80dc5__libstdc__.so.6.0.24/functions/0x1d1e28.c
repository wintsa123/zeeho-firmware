// 功能：构造 wstringstream 对象。
// rea decompile_all
// name: std::wstringstream::wstringstream
// address: 0x1d1e28
// body: available
// range: 0x1d1e28-0x1d1f87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wstringstream::wstringstream(std::wstring const&, std::_Ios_Openmode) */

void __thiscall
std::wstringstream::wstringstream(wstringstream *this,undefined8 *param_1,uint param_3)

{
  ios_base *this_00;
  wchar_t *pwVar1;
  ulong uVar2;
  allocator aaStack_8 [8];
  
  this_00 = (ios_base *)(this + 0x68);
  ios_base::ios_base(this_00);
  *(undefined8 *)(this + 0x140) = 0;
  *(undefined4 *)(this + 0x148) = 0;
  this[0x14c] = (wstringstream)0x0;
  *(undefined8 *)(this + 0x150) = 0;
  *(undefined8 *)(this + 0x158) = 0;
  *(undefined8 *)(this + 0x160) = 0;
  *(undefined8 *)(this + 0x168) = 0;
  *(undefined **)this = &DAT_0028a050;
  *(undefined8 *)(this + 8) = 0;
  *(undefined **)(this + 0x68) = &DAT_0028a078;
                    /* try { // try from 001d1e88 to 001d1e8b has its CatchHandler @ 001d1f88 */
  wios::init((wios *)this_00,(wstreambuf *)0x0);
  *(undefined **)(this + 0x10) = &DAT_0028a000;
  *(undefined **)(this + 0x68) = &DAT_0028a028;
                    /* try { // try from 001d1eb0 to 001d1eb3 has its CatchHandler @ 001d2020 */
  wios::init((wios *)this_00,(wstreambuf *)0x0);
  *(undefined ***)this = &PTR__wstringstream_0028a168;
  *(undefined ***)(this + 0x68) = &PTR__wstringstream_0028a1b8;
  *(undefined ***)(this + 0x10) = &PTR__wstringstream_0028a190;
  *(undefined ***)(this + 0x18) = &PTR__wstreambuf_0028d118;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  locale::locale((locale *)(this + 0x50));
  pwVar1 = (wchar_t *)*param_1;
  uVar2 = *(ulong *)(pwVar1 + -6);
  *(undefined ***)(this + 0x18) = &PTR__wstringbuf_00289df8;
  *(undefined4 *)(this + 0x58) = 0;
                    /* try { // try from 001d1f34 to 001d1f37 has its CatchHandler @ 001d2018 */
  std::wstring::wstring((wstring *)(this + 0x60),pwVar1,uVar2,aaStack_8);
  uVar2 = 0;
  *(uint *)(this + 0x58) = param_3;
  if ((param_3 & 3) != 0) {
    uVar2 = *(ulong *)(*(wchar_t **)(this + 0x60) + -6);
  }
                    /* try { // try from 001d1f58 to 001d1f5b has its CatchHandler @ 001d1fdc */
  wstringbuf::_M_sync((wstringbuf *)(this + 0x18),*(wchar_t **)(this + 0x60),0,uVar2);
                    /* try { // try from 001d1f64 to 001d1f67 has its CatchHandler @ 001d1fb8 */
  wios::init((wios *)this_00,(wstreambuf *)(this + 0x18));
  return;
}

