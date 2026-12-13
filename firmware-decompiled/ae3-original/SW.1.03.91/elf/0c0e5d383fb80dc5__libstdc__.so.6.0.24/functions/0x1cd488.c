// 功能：构造 ostringstream 对象。
// rea decompile_all
// name: std::ostringstream::ostringstream
// address: 0x1cd488
// body: available
// range: 0x1cd488-0x1cd5cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::ostringstream::ostringstream(std::string const&, std::_Ios_Openmode) */

void __thiscall
std::ostringstream::ostringstream(ostringstream *this,undefined8 *param_1,uint param_3)

{
  ios_base *this_00;
  char *pcVar1;
  ulong uVar2;
  allocator aaStack_8 [8];
  
  this_00 = (ios_base *)(this + 0x58);
  ios_base::ios_base(this_00);
  *(undefined8 *)(this + 0x130) = 0;
  this[0x138] = (ostringstream)0x0;
  this[0x139] = (ostringstream)0x0;
  *(undefined8 *)(this + 0x140) = 0;
  *(undefined8 *)(this + 0x148) = 0;
  *(undefined8 *)(this + 0x150) = 0;
  *(undefined8 *)(this + 0x158) = 0;
  *(undefined **)this = &DAT_00289b60;
  *(undefined **)(this + 0x58) = &DAT_00289b88;
                    /* try { // try from 001cd4ec to 001cd4ef has its CatchHandler @ 001cd5d0 */
  ios::init((ios *)this_00,(streambuf *)0x0);
  *(undefined ***)this = &PTR__ostringstream_00289bd0;
  *(undefined ***)(this + 0x58) = &PTR__ostringstream_00289bf8;
  *(undefined ***)(this + 8) = &PTR__streambuf_0028d098;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  locale::locale((locale *)(this + 0x40));
  pcVar1 = (char *)*param_1;
  uVar2 = *(ulong *)(pcVar1 + -0x18);
  *(undefined ***)(this + 8) = &PTR__stringbuf_00289a18;
  *(undefined4 *)(this + 0x48) = 0;
                    /* try { // try from 001cd574 to 001cd577 has its CatchHandler @ 001cd65c */
  std::string::string((string *)(this + 0x50),pcVar1,uVar2,aaStack_8);
  uVar2 = 0;
  *(uint *)(this + 0x48) = param_3 | 0x10;
  if ((param_3 & 3) != 0) {
    uVar2 = *(ulong *)(*(char **)(this + 0x50) + -0x18);
  }
                    /* try { // try from 001cd598 to 001cd59b has its CatchHandler @ 001cd620 */
  stringbuf::_M_sync((stringbuf *)(this + 8),*(char **)(this + 0x50),0,uVar2);
                    /* try { // try from 001cd5a4 to 001cd5a7 has its CatchHandler @ 001cd604 */
  ios::init((ios *)this_00,(streambuf *)(this + 8));
  return;
}

