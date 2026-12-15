// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_00340520
// address: 0x340520
// body: available
// range: 0x340520-0x340f17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00340520(undefined8 *param_1,short *param_2,undefined8 param_3,uint param_4,uint param_5)

{
  ushort uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  int iVar10;
  undefined8 local_8;
  
  uVar1 = *param_2 - 0x71;
  local_8 = 0;
  uVar9 = *param_1;
  if (uVar1 < 2) {
    iVar10 = (uint)(ushort)param_2[1] << 1;
    FUN_00336dec(uVar9,0x20,1,0,0x9b,(long)*(int *)((long)param_1 + 0x44) + (long)iVar10 * 8);
    if ((param_4 != 0) && (*(int *)(param_1 + 0x37) == 0)) {
      uVar3 = FUN_00338c68(uVar9,0,1,0,0x9b,(long)*(int *)((long)param_1 + 0x44) + 8);
      FUN_0033583c(uVar9,param_3,uVar3);
    }
  }
  else {
    iVar10 = 0;
    FUN_00336dec(uVar9,0x20,1,0,0x83,0);
  }
  if ((*(int *)(param_1 + 0x38) == 0) || (*param_2 != 0x72)) {
    if (uVar1 < 2) {
      uVar3 = 0x9b;
      lVar8 = (long)*(int *)((long)param_1 + 0x44) + (long)(iVar10 + 1) * 8;
    }
    else {
      lVar8 = 8;
      uVar3 = 0x83;
    }
    FUN_00336c58(uVar9,0x262,3,0,uVar3,lVar8,1,0);
    if (param_4 == 0) {
      lVar8 = 0;
    }
    else {
      lVar8 = FUN_00338b04(uVar9,0);
    }
    FUN_00336c58(uVar9,0x60,2,0,2,0,3,0);
    uVar3 = FUN_00338c68(uVar9,4,2,0,0x1a,0);
    if (*(int *)(param_1 + 0x12) == 1) {
      FUN_0033583c(uVar9,param_3,uVar3);
    }
    puVar2 = param_1 + 0x35;
    if (*param_2 == 0x71) {
      puVar2 = param_1 + 0x34;
    }
    uVar4 = FUN_00338b04(uVar9,0x19);
    FUN_0033583c(uVar9,puVar2,uVar4);
    uVar4 = FUN_00338c68(uVar9,1,3,0,0x40,0);
    FUN_0033583c(uVar9,param_3,uVar4);
    if (*(int *)(param_1 + 0x12) != 1) {
      uVar4 = FUN_00338b04(uVar9,0x18);
      uVar5 = FUN_00335874(uVar9);
      FUN_00334348(uVar3,uVar5);
      FUN_00336c58(uVar9,0x62,3,0,3,0,2,0);
      FUN_00336c58(uVar9,0x60,3,0,3,0,0x1a,0);
      uVar3 = FUN_00338c68(uVar9,0,3,0,0x40,0);
      FUN_00336dec(uVar9,0x20,2,0,0x1a,0);
      puVar2 = param_1 + 0x35;
      if (*param_2 == 0x71) {
        puVar2 = param_1 + 0x34;
      }
      uVar5 = FUN_00338b04(uVar9,0x19);
      FUN_0033583c(uVar9,puVar2,uVar5);
      uVar5 = FUN_00338c68(uVar9,1,3,0,0x40,0);
      FUN_0033583c(uVar9,param_3,uVar5);
      uVar5 = FUN_00335874(uVar9);
      FUN_00334348(uVar3,uVar5);
      FUN_0033c6bc(param_1,0);
      uVar3 = FUN_00338b04(uVar9,0x18);
      FUN_0033583c(uVar9,param_3,uVar3);
      uVar3 = FUN_00335874(uVar9);
      FUN_00334348(uVar4,uVar3);
    }
    if (lVar8 != 0) {
      if (param_5 == 0) {
        uVar9 = FUN_00335874(uVar9);
        FUN_00334348(lVar8,uVar9);
      }
      else {
        FUN_0033583c(uVar9,param_3,lVar8);
      }
    }
  }
  else {
    if (uVar1 < 2) {
      uVar3 = 0x9b;
      lVar8 = (long)*(int *)((long)param_1 + 0x44) + (long)(iVar10 + 1) * 8;
    }
    else {
      lVar8 = 8;
      uVar3 = 0x83;
    }
    FUN_00336dec(uVar9,0x20,3,0,uVar3,lVar8);
    if ((param_4 & param_5) != 0) {
      uVar3 = FUN_00338c68(uVar9,0,1,0,3,0);
      FUN_0033583c(uVar9,param_3,uVar3);
    }
    FUN_00336dec(uVar9,0x20,0x9b,(long)*(int *)((long)param_1 + 0x1cc),0x17,0);
    FUN_00336dec(uVar9,0x20,0x9b,(long)*(int *)((long)param_1 + 0x1cc) + 8,0x16,0);
    FUN_00336dec(uVar9,0x20,0x9b,(long)*(int *)((long)param_1 + 0x1cc) + 0x10,0x18,0);
    FUN_00336dec(uVar9,0x20,0x17,0,1,0);
    FUN_00336dec(uVar9,0x20,0x16,0,3,0);
    uVar3 = FUN_00335874(uVar9);
    uVar4 = FUN_00338c68(uVar9,3,0x17,0,0x16,0);
    uVar5 = FUN_00338c68(uVar9,3,2,0,0x1a,0);
    FUN_00336dec(uVar9,0x20,4,0,2,0);
    FUN_00336dec(uVar9,0x20,2,0,0x17,0);
    FUN_0033b048(param_1,0x7fffffff,0,5);
    FUN_00336dec(uVar9,0x20,0x17,0,2,0);
    FUN_00336dec(uVar9,0x20,2,0,4,0);
    FUN_00336dec(uVar9,0x20,0x18,0,1,0);
    FUN_0033b048(param_1,0x7fffffff,&local_8,1);
    uVar6 = FUN_00338c68(uVar9,0,1,0,0x18,0);
    FUN_00334348(uVar6,uVar3);
    FUN_00336dec(uVar9,0x20,4,0,1,0);
    uVar6 = FUN_00338b04(uVar9,0x19);
    FUN_0033583c(uVar9,param_1 + 0x3a,uVar6);
    FUN_00336c58(uVar9,0x68,1,0,3,0,0x40,2);
    FUN_00336c58(uVar9,0x68,3,0,3,0,0x40);
    FUN_00336c58(uVar9,0x60,3,0,3,0,1,0);
    FUN_00336c58(uVar9,0x60,3,0,3,0,0x40,&DAT_0045d430);
    FUN_00336dec(uVar9,0x26,1,0,0x83,4);
    FUN_00336dec(uVar9,0x21,3,0,0x83);
    FUN_00336c58(uVar9,0x60,1,0,1,0,4,0);
    uVar6 = FUN_00338c68(uVar9,0,1,0,0x18,0);
    FUN_00334348(uVar6,uVar3);
    uVar6 = FUN_00338c68(uVar9,0,3,0,0x40,0);
    FUN_0033583c(uVar9,&local_8,uVar6);
    FUN_00336c58(uVar9,0x68,3,0,3,0,0x40,2);
    FUN_00336c58(uVar9,0x60,3,0,3,0,0x40,&DAT_004601a4);
    uVar6 = FUN_00335874(uVar9);
    FUN_00336dec(uVar9,0x25,1,0,0x83,0);
    FUN_00336c58(uVar9,0x60,3,0,3,0,0x40,4);
    FUN_00336c58(uVar9,0xa62,0,0,1,0,0x18,0);
    uVar7 = FUN_00338b04(uVar9,0);
    FUN_00334348(uVar7,uVar3);
    uVar3 = FUN_00338b04(uVar9,2);
    FUN_00334348(uVar3,uVar6);
    uVar3 = local_8;
    uVar6 = FUN_00335874(uVar9);
    FUN_00334364(uVar3,uVar6);
    if (*(int *)(param_1 + 0x12) == 1) {
      uVar3 = FUN_00335874(uVar9);
      FUN_00334348(uVar5,uVar3);
    }
    FUN_00336dec(uVar9,0x20,0x17,0,0x9b,(long)*(int *)((long)param_1 + 0x1cc));
    FUN_00336dec(uVar9,0x20,0x16,0,0x9b,(long)*(int *)((long)param_1 + 0x1cc) + 8);
    FUN_00336dec(uVar9,0x20,0x18,0,0x9b,(long)*(int *)((long)param_1 + 0x1cc) + 0x10);
    uVar3 = FUN_00338b04(uVar9,0x18);
    FUN_0033583c(uVar9,param_3,uVar3);
    if (*(int *)(param_1 + 0x12) != 1) {
      uVar3 = FUN_00335874(uVar9);
      FUN_00334348(uVar5,uVar3);
      FUN_00336dec(uVar9,0x20,0x17,0,0x9b,(long)*(int *)((long)param_1 + 0x1cc));
      FUN_00336dec(uVar9,0x20,0x16,0,0x9b,(long)*(int *)((long)param_1 + 0x1cc) + 8);
      FUN_00336dec(uVar9,0x20,0x18,0,0x9b,(long)*(int *)((long)param_1 + 0x1cc) + 0x10);
      FUN_0033c6bc(param_1,0);
      uVar3 = FUN_00338b04(uVar9,0x18);
      FUN_0033583c(uVar9,param_3,uVar3);
    }
    uVar3 = FUN_00335874(uVar9);
    FUN_00334348(uVar4,uVar3);
    FUN_00336dec(uVar9,0x20,0x17,0,0x9b,(long)*(int *)((long)param_1 + 0x1cc));
    FUN_00336dec(uVar9,0x20,0x16,0,0x9b,(long)*(int *)((long)param_1 + 0x1cc) + 8);
    FUN_00336dec(uVar9,0x20,0x18,0,0x9b,(long)*(int *)((long)param_1 + 0x1cc) + 0x10);
  }
  return;
}

