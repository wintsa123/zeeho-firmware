// 功能：构造 wifstream 对象。
// rea decompile_all
// name: std::wifstream::wifstream
// address: 0x360858
// body: available
// range: 0x360858-0x36095b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wifstream::wifstream(std::__cxx11::string const&, std::_Ios_Openmode) */

void __thiscall std::wifstream::wifstream(wifstream *this,undefined8 *param_1,uint param_3)

{
  ios_base *this_00;
  wfilebuf *this_01;
  wios *pwVar1;
  long lVar2;
  
  this_00 = (ios_base *)(this + 0x108);
  ios_base::ios_base(this_00);
  *(undefined8 *)(this + 0x1e0) = 0;
  *(undefined4 *)(this + 0x1e8) = 0;
  this[0x1ec] = (wifstream)0x0;
  *(undefined8 *)(this + 0x1f0) = 0;
  *(undefined8 *)(this + 0x1f8) = 0;
  *(undefined8 *)(this + 0x200) = 0;
  *(undefined8 *)(this + 0x208) = 0;
  *(undefined **)this = &DAT_004b06f8;
  *(undefined8 *)(this + 8) = 0;
  *(undefined **)(this + 0x108) = &DAT_004b0720;
                    /* try { // try from 003608b8 to 003608bb has its CatchHandler @ 0036099c */
  wios::init((wios *)this_00,(wstreambuf *)0x0);
  this_01 = (wfilebuf *)(this + 0x10);
  *(undefined ***)this = &PTR__wifstream_004b0768;
  *(undefined ***)(this + 0x108) = &PTR__wifstream_004b0790;
                    /* try { // try from 003608e0 to 003608e3 has its CatchHandler @ 00360998 */
  wfilebuf::wfilebuf(this_01);
                    /* try { // try from 003608ec to 00360943 has its CatchHandler @ 0036095c */
  wios::init((wios *)this_00,(wstreambuf *)this_01);
  lVar2 = wfilebuf::open(this_01,*param_1,param_3 | 8);
  pwVar1 = (wios *)(this + *(long *)(*(long *)this + -0x18));
  if (lVar2 == 0) {
    wios::clear(pwVar1,*(uint *)(pwVar1 + 0x20) | 4);
    return;
  }
  wios::clear(pwVar1,0);
  return;
}

