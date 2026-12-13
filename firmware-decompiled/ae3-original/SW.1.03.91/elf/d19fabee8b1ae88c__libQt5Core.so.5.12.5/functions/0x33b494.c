// 功能：功能未能确认；函数体调用了 FUN_00336dec、FUN_00335874。
// rea decompile_all
// name: FUN_0033b494
// address: 0x33b494
// body: available
// range: 0x33b494-0x33bc87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0033b494(undefined8 *param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 local_8;
  
  uVar11 = *param_1;
  uVar3 = *(uint *)(param_1[1] + 0x58);
  local_8 = 0;
  uVar2 = uVar3 & 0x100;
  if ((*(uint *)(param_1[1] + 0x60) >> 0xb & 1) == 0) {
    if (uVar2 != 0) {
LAB_0033b6b0:
      FUN_00336dec(uVar11,0x20,4,0,2,0);
      if ((*(int *)(param_1 + 0x16) == 0) && (0xff < *(int *)((long)param_1 + 0xbc))) {
        uVar5 = FUN_00335874(uVar11);
        FUN_00336c58(uVar11,0x60,2,0,2,0,0x40);
        uVar4 = FUN_00338c68(uVar11,3,2,0,0x1a,0);
        FUN_00336dec(uVar11,0x23,1,0,0x82,0xfffffffffffffffe);
        FUN_00336dec(uVar11,0x23,3,0,0x82,0);
        uVar6 = FUN_00338c68(uVar11,1,1,0,0x40,*(undefined1 *)((long)param_1 + 0xbd));
        FUN_00334348(uVar6,uVar5);
        uVar6 = FUN_00338c68(uVar11,1,3,0,0x40,*(undefined1 *)((long)param_1 + 0xbc));
        FUN_00334348(uVar6,uVar5);
        uVar5 = FUN_00335874(uVar11);
        FUN_00334348(uVar4,uVar5);
        FUN_00336c58(uVar11,0x62,0x9b,(long)*(int *)((long)param_1 + 0x5c),2,0,0x40);
      }
      else {
        uVar4 = FUN_00338c68(uVar11,3,2,0,0x1a,0);
        uVar5 = FUN_00335874(uVar11);
        FUN_00336dec(uVar11,0x20,0x9b,(long)*(int *)((long)param_1 + 0x5c),2,0);
        FUN_0033b048(param_1,*(undefined4 *)((long)param_1 + 0xb4),0,3);
        FUN_0033b364(param_1,*(undefined4 *)(param_1 + 0x16),&local_8,1);
        uVar6 = FUN_00338c68(uVar11,2,2,0,0x1a,0);
        FUN_00334348(uVar6,uVar5);
        uVar5 = FUN_00335874(uVar11);
        FUN_00334348(uVar4,uVar5);
        FUN_00336dec(uVar11,0x20,0x9b,(long)*(int *)((long)param_1 + 0x5c),2,0);
        uVar5 = local_8;
        uVar6 = FUN_00335874(uVar11);
        FUN_00334364(uVar5,uVar6);
      }
      bVar1 = false;
      uVar5 = 0;
      FUN_00336dec(uVar11,0x20,2,0,4,0);
      goto LAB_0033b80c;
    }
    if (*(int *)(param_1 + 0x16) - 1U < 2) {
      bVar1 = true;
    }
    else {
      bVar1 = 0xff < *(int *)((long)param_1 + 0xbc);
    }
  }
  else {
    if (uVar2 != 0) goto LAB_0033b6b0;
    bVar1 = false;
  }
  if ((uVar3 >> 0x17 & 1) == 0) {
    uVar5 = 0;
    uVar4 = 0;
  }
  else {
    FUN_00336dec(uVar11,0x20,1,0,0x16,0);
    FUN_00336dec(uVar11,0x20,1,0,0x81,0x48);
    FUN_00336dec(uVar11,0x20,3,0,0x1a,0);
    uVar4 = FUN_00338c68(uVar11,0,1,0,0x40,0xffffffffffffffff);
    FUN_00336dec(uVar11,0x20,3,0,0x16,0);
    FUN_00336c58(uVar11,0x68,1,0,1,0,0x40);
    FUN_00336dec(uVar11,0x20,3,0,0x83,0x10);
    FUN_00336c58(uVar11,0x60,3,0,3,0,1,0);
    uVar5 = FUN_00338c68(uVar11,5,3,0,0x1a,0);
    FUN_00336dec(uVar11,0x20,3,0,0x1a,0);
    uVar6 = FUN_00335874(uVar11);
    FUN_00334348(uVar5,uVar6);
    FUN_00336dec(uVar11,0x20,1,0,0x40,0xffffffffffffffff);
    uVar6 = FUN_00338c68(uVar11,2,3,0,2,0);
    FUN_0033583c(uVar11,param_1 + 0x2a,uVar6);
    uVar6 = FUN_00335874(uVar11);
    FUN_00334348(uVar4,uVar6);
    FUN_00336dec(uVar11,0x20,0x9b,(long)*(int *)((long)param_1 + 0x5c),3,0);
  }
LAB_0033b80c:
  uVar6 = FUN_00338b04(uVar11,0x18);
  if (bVar1) {
    uVar7 = FUN_00335874(uVar11);
    FUN_00336c58(uVar11,0x60,2,0,2,0,0x40);
    uVar4 = FUN_00338c68(uVar11,3,2,0,0x1a,0);
    FUN_00336dec(uVar11,0x23,1,0,0x82,0);
    FUN_00336c58(uVar11,0x262,0,0,1,0,0x40,*(undefined1 *)((long)param_1 + 0xbc));
    FUN_0033833c(uVar11,0x20,1,0);
    FUN_00336c58(uVar11,0x68,1,0,1,0,0x40);
    FUN_00336c58(uVar11,0x60,2,0,2,0,1,0);
    uVar5 = FUN_00338b04(uVar11,0x18);
  }
  else {
    uVar7 = 0;
  }
  uVar8 = FUN_00335874(uVar11);
  if ((((*(int *)(param_1 + 0x38) != 0) && (*(int *)((long)param_1 + 0x1c4) == 0)) || (bVar1)) &&
     (FUN_00336dec(uVar11,0x23,1,0,0x82,0), bVar1)) {
    uVar9 = FUN_00338c68(uVar11,0,1,0,0x40,*(undefined1 *)((long)param_1 + 0xbd));
    FUN_00334348(uVar9,uVar7);
  }
  FUN_00336c58(uVar11,0x60,2,0,2,0,0x40);
  if (*(int *)((long)param_1 + 0x1c4) == 0) {
    if (*(int *)(param_1 + 0x38) != 0) {
      FUN_00336c58(uVar11,0x62,1,0,1,0,0x40,0xd800);
      FUN_00336c58(uVar11,0x60,3,0,2,0,0x40);
      FUN_00336c58(uVar11,0x862,0,0,1,0,0x40,0x400);
      FUN_0033605c(uVar11,2,2,3,0);
    }
  }
  else {
    uVar7 = FUN_00335874(uVar11);
    uVar9 = FUN_00338c68(uVar11,3,2,0,0x1a,0);
    FUN_00336dec(uVar11,0x23,1,0,0x82,0);
    FUN_00336c58(uVar11,0x60,2,0,2,0,0x40);
    FUN_00336c58(uVar11,0x62,1,0,1,0,0x40,0xdc00);
    uVar10 = FUN_00338c68(uVar11,2,1,0,0x40,0x400);
    FUN_00334348(uVar10,uVar7);
    FUN_00336c58(uVar11,0x62,2,0,2,0,0x40);
    uVar7 = FUN_00335874(uVar11);
    FUN_00334348(uVar9,uVar7);
  }
  uVar7 = FUN_00335874(uVar11);
  FUN_00334348(uVar6,uVar7);
  if (bVar1) {
    uVar6 = FUN_00335874(uVar11);
    FUN_00334348(uVar4,uVar6);
    uVar11 = FUN_00335874(uVar11);
    FUN_00334348(uVar5,uVar11);
  }
  return uVar8;
}

