// 功能：功能未能确认；可见对 std::__cxx11::stringstream::stringstream、std::__cxx11::string::_M_dispose 的调用。
// rea decompile_all
// name: FUN_00443ba8
// address: 0x443ba8
// body: available
// range: 0x443ba8-0x443d17 inclusive
// range: 0x443d64-0x443da3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


string * FUN_00443ba8(string *param_1,long param_2)

{
  undefined4 *puVar1;
  string *psVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 auStack_1c8 [8];
  char *local_1c0;
  undefined1 auStack_1a8 [32];
  stringstream asStack_188 [392];
  
  FUN_0044391c();
  if (*(char *)(param_2 + 0x198) == '\0') {
    puVar1 = (undefined4 *)FUN_00443b8c(*(undefined4 *)(param_2 + 0x19c));
    uVar6 = *puVar1;
    uVar5 = puVar1[1];
    uVar4 = puVar1[2];
    uVar3 = puVar1[3];
  }
  else {
    uVar6 = *(undefined4 *)(param_2 + 0x188);
    uVar5 = *(undefined4 *)(param_2 + 0x18c);
    uVar4 = *(undefined4 *)(param_2 + 400);
    uVar3 = *(undefined4 *)(param_2 + 0x194);
  }
  std::__cxx11::stringstream::stringstream(asStack_188,0x18);
                    /* try { // try from 00443bf8 to 00443bfb has its CatchHandler @ 00443d5c */
  FUN_00442b78(auStack_1a8,"int");
                    /* try { // try from 00443c24 to 00443c27 has its CatchHandler @ 00443d18 */
  FUN_004439c8(param_2,asStack_188,uVar6,auStack_1a8);
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 00443c3c to 00443c3f has its CatchHandler @ 00443d5c */
  FUN_00442b78(auStack_1a8,"float");
                    /* try { // try from 00443c50 to 00443c53 has its CatchHandler @ 00443d34 */
  FUN_004439c8(param_2,asStack_188,uVar5,auStack_1a8);
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 00443c68 to 00443c6b has its CatchHandler @ 00443d5c */
  FUN_00442b78(auStack_1a8,"sampler2D");
                    /* try { // try from 00443c7c to 00443c7f has its CatchHandler @ 00443d38 */
  FUN_004439c8(param_2,asStack_188,uVar4,auStack_1a8);
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 00443c94 to 00443c97 has its CatchHandler @ 00443d5c */
  FUN_00442b78(auStack_1a8,"samplerCube");
                    /* try { // try from 00443ca8 to 00443cab has its CatchHandler @ 00443d3c */
  FUN_004439c8(param_2,asStack_188,uVar3,auStack_1a8);
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 00443cbc to 00443cbf has its CatchHandler @ 00443d5c */
  std::__cxx11::stringbuf::str();
  if (local_1c0 != (char *)0x0) {
    std::__cxx11::string::insert((ulong)auStack_1c8,(char *)0x0);
    std::__cxx11::string::insert((ulong)auStack_1c8,local_1c0);
  }
                    /* try { // try from 00443cd0 to 00443cff has its CatchHandler @ 00443d54 */
  std::__cxx11::stringbuf::str();
                    /* try { // try from 00443d10 to 00443d13 has its CatchHandler @ 00443d40 */
  psVar2 = (string *)std::__cxx11::string::insert((ulong)auStack_1a8,(string *)0x0);
  std::__cxx11::string::string(param_1,psVar2);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::stringstream::~stringstream(asStack_188);
  return param_1;
}

