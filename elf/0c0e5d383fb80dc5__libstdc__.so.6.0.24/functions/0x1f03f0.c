// 功能：构造 wifstream 对象。
// rea decompile_all
// name: std::wifstream::wifstream
// address: 0x1f03f0
// body: available
// range: 0x1f03f0-0x1f04cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wifstream::wifstream(std::wifstream&&) */

void __thiscall std::wifstream::wifstream(wifstream *this,wifstream *param_1)

{
  ios_base *this_00;
  ios_base *piVar1;
  undefined4 uVar2;
  ios_base iVar3;
  undefined8 uVar4;
  
  this_00 = (ios_base *)(this + 0x108);
  ios_base::ios_base(this_00);
  uVar4 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0x1e0) = 0;
  *(undefined4 *)(this + 0x1e8) = 0;
  this[0x1ec] = (wifstream)0x0;
  *(undefined8 *)(this + 0x1f0) = 0;
  *(undefined8 *)(this + 0x1f8) = 0;
  *(undefined8 *)(this + 0x200) = 0;
  *(undefined8 *)(this + 0x208) = 0;
  *(undefined **)this = &DAT_0028b570;
  *(undefined8 *)(this + 8) = uVar4;
  *(undefined **)(this + 0x108) = &DAT_0028b598;
  piVar1 = (ios_base *)(param_1 + *(long *)(*(long *)param_1 + -0x18));
  ios_base::_M_move(this_00,piVar1);
                    /* try { // try from 001f0468 to 001f046b has its CatchHandler @ 001f04d0 */
  wios::_M_cache_locale((wios *)this_00,(locale *)(this + 0x1d8));
  uVar4 = *(undefined8 *)(piVar1 + 0xd8);
  *(undefined8 *)(piVar1 + 0xd8) = 0;
  iVar3 = piVar1[0xe4];
  uVar2 = *(undefined4 *)(piVar1 + 0xe0);
  *(undefined8 *)(this + 0x1e0) = uVar4;
  *(undefined4 *)(this + 0x1e8) = uVar2;
  *(ios_base *)(this + 0x1ec) = iVar3;
  *(undefined8 *)(this + 0x1f0) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined ***)this = &PTR__wifstream_0028b5e0;
  *(undefined ***)(this + 0x108) = &PTR__wifstream_0028b608;
                    /* try { // try from 001f04b4 to 001f04b7 has its CatchHandler @ 001f04f4 */
  wfilebuf::wfilebuf((wfilebuf *)(this + 0x10),(wfilebuf *)(param_1 + 0x10));
  *(wfilebuf **)(this + 0x1f0) = (wfilebuf *)(this + 0x10);
  return;
}

