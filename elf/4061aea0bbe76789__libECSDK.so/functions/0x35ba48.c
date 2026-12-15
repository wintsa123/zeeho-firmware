// 功能：构造 wifstream 对象。
// rea decompile_all
// name: std::wifstream::wifstream
// address: 0x35ba48
// body: available
// range: 0x35ba48-0x35bb27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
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
  *(undefined **)this = &DAT_004b06f8;
  *(undefined8 *)(this + 8) = uVar4;
  *(undefined **)(this + 0x108) = &DAT_004b0720;
  piVar1 = (ios_base *)(param_1 + *(long *)(*(long *)param_1 + -0x18));
  ios_base::_M_move(this_00,piVar1);
                    /* try { // try from 0035bac0 to 0035bac3 has its CatchHandler @ 0035bb28 */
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
  *(undefined ***)this = &PTR__wifstream_004b0768;
  *(undefined ***)(this + 0x108) = &PTR__wifstream_004b0790;
                    /* try { // try from 0035bb0c to 0035bb0f has its CatchHandler @ 0035bb4c */
  wfilebuf::wfilebuf((wfilebuf *)(this + 0x10),(wfilebuf *)(param_1 + 0x10));
  *(wfilebuf **)(this + 0x1f0) = (wfilebuf *)(this + 0x10);
  return;
}

