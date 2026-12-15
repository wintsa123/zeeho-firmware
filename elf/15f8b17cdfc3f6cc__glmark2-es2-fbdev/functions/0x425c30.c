// 功能：功能未能确认；可见对 glBindBuffer、glActiveTexture 的调用。
// rea decompile_all
// name: FUN_00425c30
// address: 0x425c30
// body: available
// range: 0x425c30-0x425def inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00425c30(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [64];
  
  lVar1 = param_1 + 0xb8;
  FUN_0041c260(lVar1);
  FUN_0041bc04(*(undefined4 *)(param_1 + 0x100),*(float *)(param_1 + 0x104) - 0.8,
               *(float *)(param_1 + 0x108) - 0.5,lVar1);
  FUN_004119ac(0xc2aa0000,0x3f800000,0,lVar1);
  FUN_004412f0(auStack_40,0x40000000,0x40000000);
  FUN_0041bbd8(lVar1,auStack_40);
  FUN_0040fb90(auStack_40,param_1 + 0xd0);
  FUN_0040fc14(auStack_40,*(long *)(param_1 + 0xc0) + -0x40);
  glBindBuffer(0x8892,*(undefined4 *)(param_1 + 0x114));
  FUN_00441e54(param_1);
  glActiveTexture(0x84c0);
  glBindTexture(0xde1,*(undefined4 *)(param_1 + 0x118));
  FUN_00424800(auStack_60,"ShadowMap");
                    /* try { // try from 00425d14 to 00425d23 has its CatchHandler @ 00425df0 */
  FUN_0044230c(param_1,auStack_60);
  FUN_00441fe4();
  std::__cxx11::string::_M_dispose();
  FUN_00424800(auStack_60,"LightMatrix");
                    /* try { // try from 00425d44 to 00425d4f has its CatchHandler @ 00425e04 */
  uVar2 = FUN_0044230c(param_1,auStack_60);
  FUN_00441e78(uVar2,param_1 + 0x78);
  std::__cxx11::string::_M_dispose();
  FUN_00424800(auStack_60,"ModelViewProjectionMatrix");
                    /* try { // try from 00425d70 to 00425d7b has its CatchHandler @ 00425e08 */
  uVar2 = FUN_0044230c(param_1,auStack_60);
  FUN_00441e78(uVar2,auStack_40);
  std::__cxx11::string::_M_dispose();
  glEnableVertexAttribArray(*(undefined4 *)(param_1 + 0x110));
  glVertexAttribPointer(*(undefined4 *)(param_1 + 0x110),2,0x1406,0,0,0);
  glDrawArrays(5,0,4);
  glDisableVertexAttribArray(*(undefined4 *)(param_1 + 0x110));
  glBindTexture(0xde1,0);
  glBindBuffer(0x8892,0);
  *(long *)(param_1 + 0xc0) = *(long *)(param_1 + 0xc0) + -0x40;
  return;
}

