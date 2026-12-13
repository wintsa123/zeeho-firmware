// 功能：功能未能确认；函数体调用了 FUN_00338178、FUN_00336dec。
// rea decompile_all
// name: FUN_00341490
// address: 0x341490
// body: available
// range: 0x341490-0x341a67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00341490(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 local_10;
  undefined8 local_8;
  
  uVar4 = *param_1;
  local_10 = 0;
  local_8 = 0;
  FUN_00338178(uVar4,0x9b);
  FUN_00336dec(uVar4,0x20,1,0,0x16,0);
  FUN_00336dec(uVar4,0x20,3,0,0x81,0x10);
  FUN_00336dec(uVar4,0x20,4,0,0x40,0);
  uVar1 = FUN_00338c68(uVar4,5,2,0,3,0);
  if (*(int *)(param_1 + 0x12) == 1) {
    FUN_0033ca04(param_1,0x7fffffff,&local_8);
  }
  else {
    FUN_0033bc88(param_1,&local_8,0);
    FUN_00339220(param_1);
    FUN_0033b048(param_1,0x7fffffff,&local_8,1);
  }
  if (*(int *)(param_1 + 0x39) == 0) {
    uVar2 = FUN_00338c68(uVar4,4,1,0,0x40,0xff);
    FUN_00336dec(uVar4,0x21,1,0,0x81,param_1[0x1a]);
    FUN_00336c58(uVar4,0x69,1,0,1,0,0x40,4);
    FUN_00336c58(uVar4,0x65,4,0,1,0,0x40);
    uVar3 = FUN_00335874(uVar4);
    FUN_00334348(uVar2,uVar3);
  }
  else {
    FUN_00336dec(uVar4,0x20,3,0,0x40,1);
    uVar2 = FUN_00338c68(uVar4,0,1,0,0x40,0x5f);
    uVar3 = FUN_00338b04(uVar4,0x19);
    FUN_0033583c(uVar4,param_1 + 0x3b,uVar3);
    FUN_00336c58(uVar4,0x62,1,0,1,0,0x40,5);
    FUN_00336c58(uVar4,0x1462,0,0,1,0,0x40,4);
    FUN_0033833c(uVar4,0x20,3,5);
    FUN_00336c58(uVar4,0x62,1,0,1,0,0x40,8);
    FUN_00336c58(uVar4,0x1462,0,0,1,0,0x40,2);
    FUN_0033833c(uVar4,0x66,3,5);
    uVar3 = FUN_00335874(uVar4);
    FUN_00334348(uVar2,uVar3);
    FUN_00336dec(uVar4,0x20,4,0,3,0);
  }
  uVar2 = FUN_00335874(uVar4);
  FUN_00334348(uVar1,uVar2);
  FUN_00336dec(uVar4,0x20,3,0,0x40,0);
  FUN_0033db2c(param_1,&local_10);
  FUN_0033c7c8(param_1,0x7fffffff,0x9b,8,&local_8);
  if (*(int *)(param_1 + 0x39) == 0) {
    FUN_00336dec(uVar4,0x20,3,0,0x40,0);
    uVar1 = FUN_00338c68(uVar4,4,1,0,0x40,0xff);
    FUN_00336dec(uVar4,0x21,3,0,0x81,param_1[0x1a]);
    FUN_00336c58(uVar4,0x69,3,0,3,0,0x40,4);
    FUN_00336c58(uVar4,0x65,3,0,3,0,0x40,1);
  }
  else {
    FUN_00336dec(uVar4,0x20,3,0,0x40,1);
    uVar1 = FUN_00338c68(uVar4,0,1,0,0x40,0x5f);
    uVar2 = FUN_00338b04(uVar4,0x19);
    FUN_0033583c(uVar4,param_1 + 0x3b,uVar2);
    FUN_00336c58(uVar4,0x62,1,0,1,0,0x40,5);
    FUN_00336c58(uVar4,0x1462,0,0,1,0,0x40,4);
    FUN_0033833c(uVar4,0x20,3,5);
    FUN_00336c58(uVar4,0x62,1,0,1,0,0x40,8);
    FUN_00336c58(uVar4,0x1462,0,0,1,0,0x40,2);
    FUN_0033833c(uVar4,0x66,3,5);
  }
  uVar2 = FUN_00335874(uVar4);
  FUN_00334348(uVar1,uVar2);
  uVar1 = local_10;
  uVar2 = FUN_00335874(uVar4);
  FUN_00334364(uVar1,uVar2);
  FUN_00336dec(uVar4,0x20,1,0,0x9b,0);
  FUN_00336c58(uVar4,0x267,3,0,3,0,4,0);
  FUN_003383f8(uVar4,1);
  uVar1 = local_8;
  if (*(int *)((long)param_1 + 0x1c4) != 0) {
    uVar2 = FUN_00335874(uVar4);
    FUN_00334364(uVar1,uVar2);
    FUN_00336dec(uVar4,0x20,1,0,0x9b,0);
    FUN_00336dec(uVar4,0x20,3,0,0x40,0xffffffffffffffff);
    FUN_003383f8(uVar4,1);
  }
  return;
}

