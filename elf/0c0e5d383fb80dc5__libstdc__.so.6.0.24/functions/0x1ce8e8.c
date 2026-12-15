// 功能：构造 stringstream 对象。
// rea decompile_all
// name: std::stringstream::stringstream
// address: 0x1ce8e8
// body: available
// range: 0x1ce8e8-0x1cea1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::stringstream::stringstream(std::stringstream&&) */

void __thiscall std::stringstream::stringstream(stringstream *this,stringstream *param_1)

{
  ios_base *this_00;
  ios_base *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  this_00 = (ios_base *)(this + 0x68);
  ios_base::ios_base(this_00);
  this[0x148] = (stringstream)0x0;
  this[0x149] = (stringstream)0x0;
  uVar3 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0x140) = 0;
  *(undefined8 *)(this + 0x150) = 0;
  *(undefined8 *)(this + 0x158) = 0;
  *(undefined8 *)(this + 0x160) = 0;
  *(undefined8 *)(this + 0x168) = 0;
  *(undefined **)this = &DAT_00289c70;
  *(undefined8 *)(this + 8) = uVar3;
  *(undefined **)(this + 0x68) = &DAT_00289c98;
  piVar1 = (ios_base *)(param_1 + *(long *)(*(long *)param_1 + -0x18));
  ios_base::_M_move(this_00,piVar1);
                    /* try { // try from 001ce960 to 001ce963 has its CatchHandler @ 001cea20 */
  ios::_M_cache_locale((ios *)this_00,(locale *)(this + 0x138));
  uVar3 = *(undefined8 *)(piVar1 + 0xd8);
  *(undefined8 *)(piVar1 + 0xd8) = 0;
  *(undefined8 *)(this + 0x140) = uVar3;
  *(ios_base *)(this + 0x148) = piVar1[0xe0];
  *(ios_base *)(this + 0x149) = piVar1[0xe1];
  *(undefined8 *)(this + 0x150) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined ***)this = &PTR__stringstream_00289d88;
  *(undefined ***)(this + 0x10) = &PTR__stringstream_00289db0;
  *(undefined ***)(this + 0x68) = &PTR__stringstream_00289dd8;
                    /* try { // try from 001ce9bc to 001ce9bf has its CatchHandler @ 001cea74 */
  streambuf::streambuf((streambuf *)(this + 0x18),(streambuf *)(param_1 + 0x18));
  uVar3 = *(undefined8 *)(param_1 + 0x60);
  uVar2 = *(undefined4 *)(param_1 + 0x58);
  *(undefined ***)(this + 0x18) = &PTR__stringbuf_00289a18;
  *(undefined4 *)(this + 0x58) = uVar2;
  *(undefined8 *)(this + 0x60) = uVar3;
  *(undefined1 **)(param_1 + 0x60) = &DAT_00293bd0;
                    /* try { // try from 001cea00 to 001cea03 has its CatchHandler @ 001cea48 */
  stringbuf::_M_sync((stringbuf *)(param_1 + 0x18),&DAT_00293bd0,0,0);
  *(streambuf **)(this + 0x150) = (streambuf *)(this + 0x18);
  return;
}

