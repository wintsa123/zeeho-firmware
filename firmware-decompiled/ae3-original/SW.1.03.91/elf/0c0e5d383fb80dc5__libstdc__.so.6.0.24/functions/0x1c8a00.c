// 功能：构造 fstream 对象。
// rea decompile_all
// name: std::fstream::fstream
// address: 0x1c8a00
// body: available
// range: 0x1c8a00-0x1c8b7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::fstream::fstream(std::string const&, std::_Ios_Openmode) */

void __thiscall std::fstream::fstream(fstream *this,undefined8 *param_1,undefined4 param_3)

{
  filebuf *this_00;
  ios *piVar1;
  long lVar2;
  
  ios_base::ios_base((ios_base *)(this + 0x110));
  *(undefined ***)(this + 0x110) = &PTR__ios_0028b8f8;
  this[0x1f0] = (fstream)0x0;
  this[0x1f1] = (fstream)0x0;
  *(undefined8 *)(this + 0x1e8) = 0;
  *(undefined8 *)(this + 0x1f8) = 0;
  *(undefined8 *)(this + 0x200) = 0;
  *(undefined8 *)(this + 0x208) = 0;
  *(undefined8 *)(this + 0x210) = 0;
  *(undefined **)this = &DAT_0028b360;
  *(undefined **)(this + 0x110) = &DAT_0028b388;
  *(undefined8 *)(this + 8) = 0;
                    /* try { // try from 001c8a7c to 001c8a7f has its CatchHandler @ 001c8bfc */
  ios::init((ios *)(this + 0x110),(streambuf *)0x0);
  *(undefined **)(this + 0x10) = &DAT_0028b310;
  *(undefined **)(this + 0x110) = &DAT_0028b338;
                    /* try { // try from 001c8aac to 001c8aaf has its CatchHandler @ 001c8be0 */
  ios::init((ios *)(this + 0x110),(streambuf *)0x0);
  this_00 = (filebuf *)(this + 0x18);
  *(undefined **)(this + 0x110) = &DAT_0028b400;
  *(undefined ***)this = &PTR__fstream_0028b478;
  *(undefined ***)(this + 0x10) = &PTR__fstream_0028b4a0;
  *(undefined ***)(this + 0x110) = &PTR__fstream_0028b4c8;
                    /* try { // try from 001c8af4 to 001c8af7 has its CatchHandler @ 001c8bdc */
  filebuf::filebuf(this_00);
                    /* try { // try from 001c8b00 to 001c8b5f has its CatchHandler @ 001c8b80 */
  ios::init((ios *)(this + 0x110),(streambuf *)this_00);
  lVar2 = filebuf::open(this_00,*param_1,param_3);
  piVar1 = (ios *)(this + *(long *)(*(long *)this + -0x18));
  if (lVar2 == 0) {
    ios::clear(piVar1,*(uint *)(piVar1 + 0x20) | 4);
    return;
  }
  ios::clear(piVar1,0);
  return;
}

