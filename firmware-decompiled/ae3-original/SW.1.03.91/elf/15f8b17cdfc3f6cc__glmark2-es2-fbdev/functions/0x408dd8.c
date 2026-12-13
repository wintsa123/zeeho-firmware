// 功能：功能未能确认；可见对 glGetString、std::__cxx11::string::find 的调用。
// rea decompile_all
// name: FUN_00408dd8
// address: 0x408dd8
// body: available
// range: 0x408dd8-0x408e9b inclusive
// range: 0x408ec0-0x408ec7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00408dd8(void)

{
  undefined8 uVar1;
  long lVar2;
  ulong uVar3;
  int iVar4;
  int local_1cc;
  undefined1 auStack_1c8 [32];
  undefined1 auStack_1a8 [32];
  stringstream asStack_188 [392];
  
  uVar1 = glGetString(0x1f02);
  FUN_00408d44(auStack_1c8,uVar1);
  lVar2 = std::__cxx11::string::find((char)auStack_1c8,0x2e);
  if (lVar2 == -1) {
    iVar4 = 0;
  }
  else {
    lVar2 = std::__cxx11::string::rfind((char)auStack_1c8,0x20);
    if (lVar2 == -1) {
      uVar3 = 0;
    }
    else {
      uVar3 = lVar2 + 1;
    }
                    /* try { // try from 00408e3c to 00408e3f has its CatchHandler @ 00408ed0 */
    std::__cxx11::string::substr((ulong)auStack_1c8,uVar3);
                    /* try { // try from 00408e58 to 00408e5b has its CatchHandler @ 00408ec8 */
    std::__cxx11::stringstream::stringstream(asStack_188,auStack_1a8,0x18);
    local_1cc = 0;
                    /* try { // try from 00408e68 to 00408e6b has its CatchHandler @ 00408e9c */
    std::istream::operator>>((istream *)asStack_188,&local_1cc);
    iVar4 = local_1cc;
    std::__cxx11::stringstream::~stringstream(asStack_188);
    std::__cxx11::string::_M_dispose();
  }
  std::__cxx11::string::_M_dispose();
  return 1 < iVar4;
}

