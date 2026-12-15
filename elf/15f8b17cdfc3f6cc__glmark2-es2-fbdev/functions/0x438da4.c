// 功能：功能未能确认；可见对 std::__cxx11::string::_M_dispose 的调用。
// rea decompile_all
// name: FUN_00438da4
// address: 0x438da4
// body: available
// range: 0x438da4-0x438eb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00438da4(long param_1)

{
  long lVar1;
  long lVar2;
  undefined4 local_54;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined4 *local_30;
  undefined4 *local_28;
  undefined4 local_20 [8];
  
  local_50 = 0;
  uStack_48 = 0;
  local_20[0] = 3;
  local_40 = 0;
                    /* try { // try from 00438dd8 to 00438e1f has its CatchHandler @ 00438ee4 */
  FUN_0041013c(&local_50,0,local_20);
  lVar1 = param_1 + 8;
  FUN_0042c0fc(lVar1,&local_50);
  FUN_0042c3dc(0x4000000000000000,0x4000000000000000,0,lVar1,1,1,0);
  FUN_0042ca54(lVar1);
  param_1 = param_1 + 0xb0;
  FUN_00441e54(param_1);
  local_38 = 0;
  local_30 = (undefined4 *)0x0;
  local_28 = (undefined4 *)0x0;
                    /* try { // try from 00438e34 to 00438e37 has its CatchHandler @ 00438edc */
  FUN_00438ab0(local_20,"position");
                    /* try { // try from 00438e40 to 00438e43 has its CatchHandler @ 00438eb8 */
  lVar2 = FUN_0044230c(param_1,local_20);
  local_54 = *(undefined4 *)(lVar2 + 4);
  if (local_30 == local_28) {
                    /* try { // try from 00438e88 to 00438e8b has its CatchHandler @ 00438eb8 */
    FUN_0041013c(&local_38,local_30,&local_54);
  }
  else {
    if (local_30 != (undefined4 *)0x0) {
      *local_30 = local_54;
    }
    local_30 = local_30 + 1;
  }
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 00438e78 to 00438e7b has its CatchHandler @ 00438edc */
  FUN_0042c7b0(lVar1,&local_38);
                    /* try { // try from 00438e94 to 00438e97 has its CatchHandler @ 00438edc */
  FUN_00441e70(param_1);
  FUN_0040fdc0(&local_38);
  FUN_0040fdc0(&local_50);
  return;
}

