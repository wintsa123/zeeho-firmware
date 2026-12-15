// 功能：功能未能确认；函数体调用了 FUN_00336dec、FUN_00338c68。
// rea decompile_all
// name: FUN_0033be78
// address: 0x33be78
// body: available
// range: 0x33be78-0x33c3a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0033be78(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 local_8;
  
  uVar6 = *param_1;
  local_8 = 0;
  if (*(int *)((long)param_1 + 0x5c) != 0) {
    FUN_00336dec(uVar6,0x20,4,0,0x1a,0);
    FUN_00336dec(uVar6,0x20,0x1a,0,0x9b,(long)*(int *)((long)param_1 + 0x5c));
  }
  if ((*(int *)(param_1 + 0x16) == 0) && (0xff < *(int *)((long)param_1 + 0xbc))) {
    uVar1 = FUN_00338c68(uVar6,3,2,0,0x1a);
    FUN_00336dec(uVar6,0x20,1,0,0x16,0);
    FUN_00336dec(uVar6,0x20,3,0,0x81,8);
    FUN_00336dec(uVar6,0x20,1,0,0x81,0x10);
    uVar2 = FUN_00338c68(uVar6,5,2,0,3,0);
    FUN_00336c58(uVar6,0x60,1,0,1,0,0x40,4);
    FUN_00336c58(uVar6,0xc62,0,0,2,0,1,0);
    FUN_0033833c(uVar6,0x20,3);
    FUN_00336c58(uVar6,0x68,3,0,3,0,0x40,1);
    FUN_00336c58(uVar6,0x62,2,0,2,0,3,0);
    uVar3 = FUN_00335874(uVar6);
    FUN_00336c58(uVar6,0x60,2,0,2,0,0x40);
    uVar4 = FUN_00338c68(uVar6,3,2,0,0x1a,0);
    FUN_00336dec(uVar6,0x23,1,0,0x82,0xfffffffffffffffc);
    FUN_00336dec(uVar6,0x23,3,0,0x82,0xfffffffffffffffe);
    uVar5 = FUN_00338c68(uVar6,1,1,0,0x40,*(undefined1 *)((long)param_1 + 0xbd));
    FUN_00334348(uVar5,uVar3);
    uVar5 = FUN_00338c68(uVar6,1,3,0,0x40,*(undefined1 *)((long)param_1 + 0xbc));
    FUN_00334348(uVar5,uVar3);
    uVar3 = FUN_00335874(uVar6);
    FUN_00334348(uVar4,uVar3);
    uVar3 = FUN_00335874(uVar6);
    FUN_00334348(uVar2,uVar3);
    uVar2 = FUN_00335874(uVar6);
  }
  else {
    FUN_00336dec(uVar6,0x20,1,0,0x16,0);
    FUN_00336dec(uVar6,0x20,3,0,0x81,8);
    uVar1 = FUN_00338c68(uVar6,5,2,0,3,0);
    FUN_0033bc88(param_1,0,0);
    uVar2 = FUN_00335874(uVar6);
    param_1[0x22] = uVar2;
    FUN_0033b048(param_1,*(undefined4 *)((long)param_1 + 0xb4),0,3);
    uVar3 = FUN_00338c68(uVar6,3,2,0,0x1a,0);
    if (*(int *)(param_1 + 0x16) - 1U < 2) {
      uVar4 = FUN_00338c68(uVar6,0,1,0,0x40,0xd);
    }
    else {
      uVar4 = 0;
    }
    FUN_0033b364(param_1,*(undefined4 *)(param_1 + 0x16),&local_8,0);
    FUN_00334364(local_8,uVar2);
    if (*(int *)(param_1 + 0x16) - 1U < 2) {
      uVar2 = FUN_00338b04(uVar6,0x18);
      uVar5 = FUN_00335874(uVar6);
      FUN_00334348(uVar4,uVar5);
      uVar4 = FUN_00338c68(uVar6,3,2,0,0x1a,0);
      FUN_00336dec(uVar6,0x23,1,0,0x82,0);
      FUN_00336c58(uVar6,0x262,0,0,1,0,0x40,10);
      FUN_0033833c(uVar6,0x20,1,0);
      FUN_00336c58(uVar6,0x68,1,0,1,0,0x40);
      FUN_00336c58(uVar6,0x60,2,0,2,0,1,0);
      uVar5 = FUN_00335874(uVar6);
      FUN_00334348(uVar4,uVar5);
      uVar4 = FUN_00335874(uVar6);
      FUN_00334348(uVar2,uVar4);
    }
    uVar2 = FUN_00335874(uVar6);
    FUN_00334348(uVar3,uVar2);
    uVar2 = FUN_00335874(uVar6);
  }
  FUN_00334348(uVar1,uVar2);
  if (*(int *)((long)param_1 + 0x5c) != 0) {
    FUN_00336dec(uVar6,0x20,0x1a,0,4,0);
  }
  return;
}

