// 功能：构造 stringstream 对象。
// rea decompile_all
// name: std::stringstream::stringstream
// address: 0x1ce1f0
// body: available
// range: 0x1ce1f0-0x1ce353 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::stringstream::stringstream(std::string const&, std::_Ios_Openmode) */

void __thiscall
std::stringstream::stringstream(stringstream *this,long *param_1,undefined8 *param_3,uint param_4)

{
  long lVar1;
  long lVar2;
  char *pcVar3;
  ulong uVar4;
  allocator aaStack_8 [8];
  
  lVar1 = param_1[2];
  lVar2 = *(long *)(lVar1 + -0x18);
  *(long *)this = lVar1;
  *(long *)(this + lVar2) = param_1[3];
  *(undefined8 *)(this + 8) = 0;
  ios::init((ios *)(this + *(long *)(lVar1 + -0x18)),(streambuf *)0x0);
  lVar1 = *(long *)(param_1[4] + -0x18);
  *(long *)(this + 0x10) = param_1[4];
  *(long *)(this + lVar1 + 0x10) = param_1[5];
                    /* try { // try from 001ce25c to 001ce25f has its CatchHandler @ 001ce354 */
  ios::init((ios *)(this + lVar1 + 0x10),(streambuf *)0x0);
  lVar1 = *(long *)(param_1[1] + -0x18);
  *(long *)this = param_1[1];
  *(long *)(this + lVar1) = param_1[6];
  *(long *)(this + 0x10) = param_1[7];
  lVar1 = *param_1;
  *(long *)this = lVar1;
  *(long *)(this + *(long *)(lVar1 + -0x18)) = param_1[8];
  *(long *)(this + 0x10) = param_1[9];
  *(undefined ***)(this + 0x18) = &PTR__streambuf_0028d098;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  locale::locale((locale *)(this + 0x50));
  pcVar3 = (char *)*param_3;
  uVar4 = *(ulong *)(pcVar3 + -0x18);
  *(undefined ***)(this + 0x18) = &PTR__stringbuf_00289a18;
  *(undefined4 *)(this + 0x58) = 0;
                    /* try { // try from 001ce2f8 to 001ce2fb has its CatchHandler @ 001ce400 */
  std::string::string((string *)(this + 0x60),pcVar3,uVar4,aaStack_8);
  uVar4 = 0;
  *(uint *)(this + 0x58) = param_4;
  if ((param_4 & 3) != 0) {
    uVar4 = *(ulong *)(*(char **)(this + 0x60) + -0x18);
  }
                    /* try { // try from 001ce31c to 001ce31f has its CatchHandler @ 001ce3c0 */
  stringbuf::_M_sync((stringbuf *)(this + 0x18),*(char **)(this + 0x60),0,uVar4);
                    /* try { // try from 001ce330 to 001ce333 has its CatchHandler @ 001ce37c */
  ios::init((ios *)(this + *(long *)(*(long *)this + -0x18)),(streambuf *)(this + 0x18));
  return;
}

