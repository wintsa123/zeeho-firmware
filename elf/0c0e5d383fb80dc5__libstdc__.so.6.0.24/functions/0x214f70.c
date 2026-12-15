// 功能：构造 istringstream 对象。
// rea decompile_all
// name: std::__cxx11::istringstream::istringstream
// address: 0x214f70
// body: available
// range: 0x214f70-0x21508f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::istringstream::istringstream(std::__cxx11::string const&, std::_Ios_Openmode) */

void __thiscall
std::__cxx11::istringstream::istringstream
          (istringstream *this,long *param_1,long *param_3,uint param_4)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  
  lVar1 = param_1[1];
  lVar2 = *(long *)(lVar1 + -0x18);
  *(long *)this = lVar1;
  *(long *)(this + lVar2) = param_1[2];
  *(undefined8 *)(this + 8) = 0;
  ios::init((ios *)(this + *(long *)(lVar1 + -0x18)),(streambuf *)0x0);
  lVar1 = *param_1;
  *(long *)this = lVar1;
  *(long *)(this + *(long *)(lVar1 + -0x18)) = param_1[3];
  *(undefined ***)(this + 0x10) = &PTR__streambuf_0028d098;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  locale::locale((locale *)(this + 0x48));
  *(undefined ***)(this + 0x10) = &PTR__stringbuf_0028c8b8;
  *(undefined4 *)(this + 0x50) = 0;
  lVar1 = *param_3;
  lVar2 = param_3[1];
  *(istringstream **)(this + 0x58) = this + 0x68;
                    /* try { // try from 0021502c to 0021502f has its CatchHandler @ 00215090 */
  FUN_00212708(this + 0x58,lVar1,lVar1 + lVar2);
  *(uint *)(this + 0x50) = param_4 | 8;
  uVar3 = 0;
  if ((param_4 & 3) != 0) {
    uVar3 = *(ulong *)(this + 0x60);
  }
                    /* try { // try from 00215058 to 0021505b has its CatchHandler @ 002150e0 */
  stringbuf::_M_sync((stringbuf *)(this + 0x10),*(char **)(this + 0x58),0,uVar3);
                    /* try { // try from 0021506c to 0021506f has its CatchHandler @ 002150cc */
  ios::init((ios *)(this + *(long *)(*(long *)this + -0x18)),(streambuf *)(this + 0x10));
  return;
}

