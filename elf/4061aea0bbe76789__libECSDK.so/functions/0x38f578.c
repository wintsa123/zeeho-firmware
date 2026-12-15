// 功能：构造 stringstream 对象。
// rea decompile_all
// name: std::__cxx11::stringstream::stringstream
// address: 0x38f578
// body: available
// range: 0x38f578-0x38f6d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::stringstream::stringstream(std::__cxx11::string const&, std::_Ios_Openmode) */

void __thiscall
std::__cxx11::stringstream::stringstream(stringstream *this,long *param_1,uint param_3)

{
  ios_base *this_00;
  long lVar1;
  long lVar2;
  ulong uVar3;
  
  this_00 = (ios_base *)(this + 0x80);
  ios_base::ios_base(this_00);
  *(undefined8 *)(this + 0x158) = 0;
  this[0x160] = (stringstream)0x0;
  this[0x161] = (stringstream)0x0;
  *(undefined8 *)(this + 0x168) = 0;
  *(undefined8 *)(this + 0x170) = 0;
  *(undefined8 *)(this + 0x178) = 0;
  *(undefined8 *)(this + 0x180) = 0;
  *(undefined **)this = &DAT_004b27d8;
  *(undefined8 *)(this + 8) = 0;
  *(undefined **)(this + 0x80) = &DAT_004b2800;
                    /* try { // try from 0038f5d8 to 0038f5db has its CatchHandler @ 0038f6d4 */
  ios::init((ios *)this_00,(streambuf *)0x0);
  *(undefined **)(this + 0x10) = &DAT_004b2788;
  *(undefined **)(this + 0x80) = &DAT_004b27b0;
                    /* try { // try from 0038f600 to 0038f603 has its CatchHandler @ 0038f760 */
  ios::init((ios *)this_00,(streambuf *)0x0);
  *(undefined ***)this = &PTR__stringstream_004b28f0;
  *(undefined ***)(this + 0x80) = &PTR__stringstream_004b2940;
  *(undefined ***)(this + 0x10) = &PTR__stringstream_004b2918;
  *(undefined ***)(this + 0x18) = &PTR__streambuf_004b3c38;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  locale::locale((locale *)(this + 0x50));
  *(undefined ***)(this + 0x18) = &PTR__stringbuf_004b2580;
  *(undefined4 *)(this + 0x58) = 0;
  lVar1 = *param_1;
  lVar2 = param_1[1];
  *(stringstream **)(this + 0x60) = this + 0x70;
                    /* try { // try from 0038f680 to 0038f683 has its CatchHandler @ 0038f758 */
  FUN_0038a158(this + 0x60,lVar1,lVar1 + lVar2);
  *(uint *)(this + 0x58) = param_3;
  uVar3 = 0;
  if ((param_3 & 3) != 0) {
    uVar3 = *(ulong *)(this + 0x68);
  }
                    /* try { // try from 0038f6a4 to 0038f6a7 has its CatchHandler @ 0038f728 */
  stringbuf::_M_sync((stringbuf *)(this + 0x18),*(char **)(this + 0x60),0,uVar3);
                    /* try { // try from 0038f6b0 to 0038f6b3 has its CatchHandler @ 0038f704 */
  ios::init((ios *)this_00,(streambuf *)(this + 0x18));
  return;
}

