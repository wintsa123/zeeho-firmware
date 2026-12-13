// 功能：构造 wstringstream 对象。
// rea decompile_all
// name: std::wstringstream::wstringstream
// address: 0x1d2308
// body: available
// range: 0x1d2308-0x1d243f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wstringstream::wstringstream(std::wstringstream&&) */

void __thiscall std::wstringstream::wstringstream(wstringstream *this,wstringstream *param_1)

{
  ios_base *this_00;
  ios_base *piVar1;
  undefined4 uVar2;
  ios_base iVar3;
  undefined8 uVar4;
  
  this_00 = (ios_base *)(this + 0x68);
  ios_base::ios_base(this_00);
  uVar4 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0x140) = 0;
  *(undefined4 *)(this + 0x148) = 0;
  this[0x14c] = (wstringstream)0x0;
  *(undefined8 *)(this + 0x150) = 0;
  *(undefined8 *)(this + 0x158) = 0;
  *(undefined8 *)(this + 0x160) = 0;
  *(undefined8 *)(this + 0x168) = 0;
  *(undefined **)this = &DAT_0028a050;
  *(undefined8 *)(this + 8) = uVar4;
  *(undefined **)(this + 0x68) = &DAT_0028a078;
  piVar1 = (ios_base *)(param_1 + *(long *)(*(long *)param_1 + -0x18));
  ios_base::_M_move(this_00,piVar1);
                    /* try { // try from 001d2380 to 001d2383 has its CatchHandler @ 001d2440 */
  wios::_M_cache_locale((wios *)this_00,(locale *)(this + 0x138));
  iVar3 = piVar1[0xe4];
  uVar2 = *(undefined4 *)(piVar1 + 0xe0);
  uVar4 = *(undefined8 *)(piVar1 + 0xd8);
  *(undefined8 *)(piVar1 + 0xd8) = 0;
  *(undefined8 *)(this + 0x140) = uVar4;
  *(undefined4 *)(this + 0x148) = uVar2;
  *(ios_base *)(this + 0x14c) = iVar3;
  *(undefined8 *)(this + 0x150) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined ***)this = &PTR__wstringstream_0028a168;
  *(undefined ***)(this + 0x10) = &PTR__wstringstream_0028a190;
  *(undefined ***)(this + 0x68) = &PTR__wstringstream_0028a1b8;
                    /* try { // try from 001d23dc to 001d23df has its CatchHandler @ 001d2494 */
  wstreambuf::wstreambuf((wstreambuf *)(this + 0x18),(wstreambuf *)(param_1 + 0x18));
  uVar4 = *(undefined8 *)(param_1 + 0x60);
  uVar2 = *(undefined4 *)(param_1 + 0x58);
  *(undefined ***)(this + 0x18) = &PTR__wstringbuf_00289df8;
  *(undefined4 *)(this + 0x58) = uVar2;
  *(undefined8 *)(this + 0x60) = uVar4;
  *(undefined **)(param_1 + 0x60) = &DAT_00293bf0;
                    /* try { // try from 001d2420 to 001d2423 has its CatchHandler @ 001d2468 */
  wstringbuf::_M_sync((wstringbuf *)(param_1 + 0x18),(wchar_t *)&DAT_00293bf0,0,0);
  *(wstreambuf **)(this + 0x150) = (wstreambuf *)(this + 0x18);
  return;
}

