// 功能：功能未能确认；可见对 std::__cxx11::string::_S_copy_chars、std::__cxx11::string::_M_dispose 的调用。
// rea decompile_all
// name: FUN_0043a680
// address: 0x43a680
// body: available
// range: 0x43a680-0x43a7ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043a680(long param_1)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined4 local_54;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined4 *local_30;
  undefined4 *local_28;
  char *local_20;
  undefined8 local_18;
  char acStack_10 [16];
  
  local_20 = (char *)CONCAT44(local_20._4_4_,3);
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
                    /* try { // try from 0043a6b4 to 0043a6f7 has its CatchHandler @ 0043a7d8 */
  FUN_0041013c(&local_50,0,&local_20);
  lVar1 = param_1 + 0x30;
  FUN_0042c0fc(lVar1,&local_50);
  FUN_0042c3dc(0x4000000000000000,0x4000000000000000,0,lVar1,1,1,0);
  FUN_0042ca54(lVar1);
  FUN_00441e54(*(undefined8 *)(param_1 + 0xd8));
  local_20 = acStack_10;
  uVar3 = *(undefined8 *)(param_1 + 0xd8);
  local_38 = 0;
  local_30 = (undefined4 *)0x0;
  local_28 = (undefined4 *)0x0;
  std::__cxx11::string::_S_copy_chars(local_20,"position","");
  local_18 = 8;
  local_20[8] = '\0';
                    /* try { // try from 0043a734 to 0043a737 has its CatchHandler @ 0043a7ac */
  lVar2 = FUN_0044230c(uVar3,&local_20);
  local_54 = *(undefined4 *)(lVar2 + 4);
  if (local_30 == local_28) {
                    /* try { // try from 0043a77c to 0043a77f has its CatchHandler @ 0043a7ac */
    FUN_0041013c(&local_38,local_30,&local_54);
  }
  else {
    if (local_30 != (undefined4 *)0x0) {
      *local_30 = local_54;
    }
    local_30 = local_30 + 1;
  }
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 0043a76c to 0043a76f has its CatchHandler @ 0043a7d0 */
  FUN_0042c7b0(lVar1,&local_38);
                    /* try { // try from 0043a788 to 0043a78b has its CatchHandler @ 0043a7d0 */
  FUN_00441e70(*(undefined8 *)(param_1 + 0xd8));
  FUN_0040fdc0(&local_38);
  FUN_0040fdc0(&local_50);
  return;
}

