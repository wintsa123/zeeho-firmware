// 功能：NetManagerService：判断是否为 Number。
// rea decompile_all
// name: mmi::net::NetManagerService::isNumber
// address: 0x163f18
// body: available
// range: 0x163f18-0x163fa3 inclusive
// range: 0x163fb8-0x163fc3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caf40dca95d000c52caefe623a8e568cb2eb359ae5a1692490a60a26e72e371e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/7ed9c9c3c306a62a31dc256cd8deab89cfe8be8312420f213471ca7942567bab/program-3d0063b9-a68d-43e1-8b3b-8358a15903f2.gzf (SHA-256 99e2a0a0a55da9f5d4061f354e6b936720f185f91f9f52ab15646eadb2e9f368); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::net::NetManagerService::isNumber(std::__cxx11::string const&) */

undefined1 __thiscall mmi::net::NetManagerService::isNumber(NetManagerService *this,string *param_1)

{
  char cVar1;
  undefined1 uVar2;
  long *plVar3;
  istream *piVar4;
  char cStack_189;
  istringstream aiStack_188 [384];
  double dStack_8;
  
  std::__cxx11::istringstream::istringstream(aiStack_188,param_1,8);
                    /* try { // try from 00163f44 to 00163f8f has its CatchHandler @ 00163fa4 */
  plVar3 = (long *)std::istream::operator>>((istream *)aiStack_188,&dStack_8);
  cVar1 = std::ios::operator!((ios *)((long)plVar3 + *(long *)(*plVar3 + -0x18)));
  if (cVar1 == '\0') {
    piVar4 = std::operator>>((istream *)aiStack_188,&cStack_189);
    uVar2 = std::ios::operator!((ios *)(piVar4 + *(long *)(*(long *)piVar4 + -0x18)));
  }
  else {
    uVar2 = 0;
  }
  std::__cxx11::istringstream::~istringstream(aiStack_188);
  return uVar2;
}

