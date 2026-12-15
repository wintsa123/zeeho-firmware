// 功能：构造 strstream 对象。
// rea decompile_all
// name: std::strstream::strstream
// address: 0x1a78d0
// body: available
// range: 0x1a78d0-0x1a79db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::strstream::strstream(char*, int, std::_Ios_Openmode) */

void __thiscall std::strstream::strstream(strstream *this,char *param_1,int param_2,ulong param_4)

{
  ios_base *this_00;
  size_t sVar1;
  char *pcVar2;
  
  this_00 = (ios_base *)(this + 0x70);
  ios_base::ios_base(this_00);
  *(undefined8 *)(this + 0x148) = 0;
  this[0x150] = (strstream)0x0;
  this[0x151] = (strstream)0x0;
  *(undefined8 *)(this + 0x158) = 0;
  *(undefined8 *)(this + 0x160) = 0;
  *(undefined8 *)(this + 0x168) = 0;
  *(undefined8 *)(this + 0x170) = 0;
  *(undefined **)this = &DAT_00287c50;
  *(undefined8 *)(this + 8) = 0;
  *(undefined **)(this + 0x70) = &DAT_00287c78;
                    /* try { // try from 001a7938 to 001a793b has its CatchHandler @ 001a79dc */
  ios::init((ios *)this_00,(streambuf *)0x0);
  *(undefined **)(this + 0x10) = &DAT_00287c00;
  *(undefined **)(this + 0x70) = &DAT_00287c28;
                    /* try { // try from 001a7960 to 001a7963 has its CatchHandler @ 001a7a28 */
  ios::init((ios *)this_00,(streambuf *)0x0);
  *(undefined ***)this = &PTR__strstream_00287d68;
  *(undefined ***)(this + 0x10) = &PTR__strstream_00287d90;
  *(undefined ***)(this + 0x70) = &PTR__strstream_00287db8;
  pcVar2 = param_1;
  if ((param_4 & 1) != 0) {
    sVar1 = strlen(param_1);
    pcVar2 = param_1 + sVar1;
  }
  strstreambuf::strstreambuf((strstreambuf *)(this + 0x18),param_1,(long)param_2,pcVar2);
                    /* try { // try from 001a79b8 to 001a79bb has its CatchHandler @ 001a7a08 */
  ios::init((ios *)this_00,(streambuf *)(this + 0x18));
  return;
}

