// 功能：功能未能确认；可见对 glGetIntegerv、glGetBooleanv 的调用。
// rea decompile_all
// name: FUN_0042a828
// address: 0x42a828
// body: available
// range: 0x42a828-0x42aa4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042a828(long param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  char local_3e;
  char local_3d;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 auStack_20 [32];
  
  local_3e = '\0';
  local_3d = '\0';
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  glGetIntegerv(0x8b8d,&local_3c);
  glGetIntegerv(0x8894,&local_38);
  glGetIntegerv(0x8895,&local_34);
  glGetIntegerv(0x80c9,&local_30);
  glGetIntegerv(0x80c8,&local_2c);
  glGetIntegerv(0x80cb,&local_28);
  glGetIntegerv(0x80ca,&local_24);
  glGetBooleanv(0xbe2,&local_3e);
  glGetBooleanv(0xb71,&local_3d);
  glActiveTexture(0x84c0);
  glBindTexture(0xde1,*(undefined4 *)(param_1 + 0xc0));
  glBindBuffer(0x8892,*(undefined4 *)(param_1 + 0xb8));
  glBindBuffer(0x8893,*(undefined4 *)(param_1 + 0xbc));
  glEnable(0xbe2);
  glBlendFunc(0x302,0x303);
  glDisable(0xb71);
  if (*(char *)(param_1 + 8) != '\0') {
    FUN_0042a544(param_1);
    *(undefined1 *)(param_1 + 8) = 0;
  }
  lVar4 = param_1 + 0x40;
  FUN_00441e54(lVar4);
  FUN_0042a05c(auStack_20,"position");
                    /* try { // try from 0042a940 to 0042a943 has its CatchHandler @ 0042aa4c */
  lVar3 = FUN_0044230c(lVar4,auStack_20);
  uVar1 = *(undefined4 *)(lVar3 + 4);
  std::__cxx11::string::_M_dispose();
  FUN_0042a05c(auStack_20,"texcoord");
                    /* try { // try from 0042a968 to 0042a96b has its CatchHandler @ 0042aa60 */
  lVar4 = FUN_0044230c(lVar4,auStack_20);
  uVar2 = *(undefined4 *)(lVar4 + 4);
  std::__cxx11::string::_M_dispose();
  glEnableVertexAttribArray(uVar1);
  glEnableVertexAttribArray(uVar2);
  glVertexAttribPointer(uVar1,2,0x1406,0,0x10,0);
  glVertexAttribPointer(uVar2,2,0x1406,0,0x10,8);
  glDrawElements(4,(int)*(undefined8 *)(param_1 + 0x18) * 6,0x1403,0);
  glDisableVertexAttribArray(uVar2);
  glDisableVertexAttribArray(uVar1);
  if (local_3d == '\x01') {
    glEnable(0xb71);
  }
  if (local_3e == '\0') {
    glDisable(0xbe2);
  }
  glBlendFuncSeparate(local_30,local_2c,local_28,local_24);
  glBindBuffer(0x8892,local_38);
  glBindBuffer(0x8893,local_34);
  glUseProgram(local_3c);
  return;
}

