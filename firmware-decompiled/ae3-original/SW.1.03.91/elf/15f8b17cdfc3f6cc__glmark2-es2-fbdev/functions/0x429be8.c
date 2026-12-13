// 功能：功能未能确认；可见对 std::__cxx11::stringstream::stringstream、stringstream 的调用。
// rea decompile_all
// name: FUN_00429be8
// address: 0x429be8
// body: available
// range: 0x429be8-0x429c7f inclusive
// range: 0x429c9c-0x429d33 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00429be8(long *param_1)

{
  long *plVar1;
  double dVar2;
  long lVar3;
  ulong uVar4;
  code *pcVar5;
  double local_1b0;
  undefined1 auStack_1a8 [32];
  stringstream asStack_188 [392];
  
  plVar1 = param_1 + 6;
  FUN_00428e8c(auStack_1a8,"duration");
                    /* try { // try from 00429c18 to 00429c2b has its CatchHandler @ 00429d34 */
  lVar3 = FUN_00410654(plVar1,auStack_1a8);
  std::__cxx11::stringstream::stringstream(asStack_188,lVar3 + 0x20,0x18);
  local_1b0 = 0.0;
                    /* try { // try from 00429c38 to 00429c3b has its CatchHandler @ 00429c80 */
  std::istream::operator>>((istream *)asStack_188,&local_1b0);
  dVar2 = local_1b0;
  std::__cxx11::stringstream::~stringstream(asStack_188);
  param_1[0xf] = (long)dVar2;
  std::__cxx11::string::_M_dispose();
  FUN_00428e8c(asStack_188,"vertex-precision");
                    /* try { // try from 00429c6c to 00429c7b has its CatchHandler @ 00429d3c */
  lVar3 = FUN_00410654(plVar1,asStack_188);
  FUN_00443dc0(auStack_1a8,lVar3 + 0x20);
                    /* try { // try from 00429ca4 to 00429ca7 has its CatchHandler @ 00429d3c */
  FUN_00443b58(auStack_1a8,0);
  std::__cxx11::string::_M_dispose();
  FUN_00428e8c(asStack_188,"fragment-precision");
                    /* try { // try from 00429cc8 to 00429ce3 has its CatchHandler @ 00429d48 */
  lVar3 = FUN_00410654(plVar1,asStack_188);
  FUN_00443dc0(auStack_1a8,lVar3 + 0x20);
  FUN_00443b58(auStack_1a8,1);
  std::__cxx11::string::_M_dispose();
  *(undefined4 *)(param_1 + 0xe) = 0;
  *(undefined1 *)((long)param_1 + 0x74) = 0;
  uVar4 = FUN_00443fe4();
  pcVar5 = *(code **)(*param_1 + 0x10);
  param_1[0xc] = (long)((double)uVar4 / 1000000.0);
  param_1[0xd] = (long)((double)uVar4 / 1000000.0);
  (*pcVar5)(param_1,1);
  return;
}

