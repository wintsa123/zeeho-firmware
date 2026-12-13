// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0043b494
// address: 0x43b494
// body: available
// range: 0x43b494-0x43b873 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0043b494(long param_1,undefined1 *param_2,undefined4 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 *param_8,
            long *param_9,undefined8 *param_10,long *param_11,long *param_12,long *param_13,
            long *param_14)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  undefined8 in_stack_ffffffffffffff20;
  undefined8 uVar12;
  undefined4 uVar13;
  long local_50;
  long local_48;
  undefined8 local_40;
  undefined8 local_38;
  long local_30;
  long local_28;
  void *local_20;
  undefined8 uStack_18;
  long local_10;
  long local_8;
  
  uVar13 = (undefined4)((ulong)in_stack_ffffffffffffff20 >> 0x20);
  local_50 = 0;
  local_48 = 0;
  local_20 = (void *)0x0;
  uStack_18 = 0;
  iVar8 = FUN_00439360(param_6,param_7,4,&local_30,&local_40);
  if (iVar8 < 0) {
    pcVar11 = "FT: Missing required r0kh_id in %s from %02x:%02x:%02x:%02x:%02x:%02x";
    uVar1 = param_2[4];
    uVar2 = param_2[3];
    uVar3 = param_2[2];
    uVar4 = param_2[1];
    uVar5 = *param_2;
    uVar12 = CONCAT44(uVar13,(uint)(byte)param_2[5]);
LAB_0043b524:
    FUN_00427ff0(3,pcVar11,"seq",uVar5,uVar4,uVar3,uVar2,uVar1,uVar12);
    FUN_00438700(param_6,param_7);
    return 0xffffffff;
  }
  iVar8 = FUN_00439360(param_6,param_7,5,&local_28,&local_38);
  if ((iVar8 < 0) || (local_28 != 6)) {
    uVar1 = param_2[4];
    pcVar11 = "FT: Missing required r1kh_id in %s from %02x:%02x:%02x:%02x:%02x:%02x";
    uVar2 = param_2[3];
    uVar3 = param_2[2];
    uVar4 = param_2[1];
    uVar5 = *param_2;
    uVar12 = CONCAT44(uVar13,(uint)(byte)param_2[5]);
    goto LAB_0043b524;
  }
  if (local_30 == *(long *)(param_1 + 0xf8)) {
    iVar8 = FUN_004297d0(local_40,param_1 + 0xc2);
    iVar8 = -(uint)(iVar8 != 0);
  }
  else {
    iVar8 = -1;
  }
  iVar9 = FUN_004297d0(local_38,param_1 + 0x100,6);
  iVar10 = iVar8;
  if (iVar9 != 0) {
    iVar10 = -1;
  }
  if (iVar10 == 0) {
    pcVar11 = "FT: seq - local R0KH-ID and R1KH-ID";
LAB_0043b610:
    FUN_00427ff0(2,pcVar11);
    return 0xffffffff;
  }
  if (iVar8 == -1 && iVar9 != 0) {
    pcVar11 = "FT: seq - remote R0KH-ID and R1KH-ID";
    goto LAB_0043b610;
  }
  if (iVar8 != 0) {
    FUN_004396e8(*(undefined8 *)(param_1 + 0x128),local_40,local_30,&local_50,&local_10);
    lVar7 = local_10;
    lVar6 = local_50;
    if ((local_10 == 0) &&
       ((local_50 == 0 || (iVar10 = memcmp((void *)(local_50 + 8),param_2,6), iVar10 != 0)))) {
      pcVar11 = "FT: Did not find R0KH-ID";
      goto LAB_0043b698;
    }
    if (lVar6 == 0) {
      *param_9 = lVar7 + 0x48;
    }
    else {
      *param_9 = lVar6 + 0x48;
    }
    *param_10 = 0x20;
  }
  if (iVar9 != 0) {
    FUN_004397b4(*(undefined8 *)(param_1 + 0x130),local_38,&local_48,&local_8);
    lVar7 = local_8;
    lVar6 = local_48;
    if ((local_8 == 0) &&
       ((local_48 == 0 || (iVar10 = memcmp((void *)(local_48 + 8),param_2,6), iVar10 != 0)))) {
      pcVar11 = "FT: Did not find R1KH-ID";
      local_30 = 6;
      local_40 = local_38;
LAB_0043b698:
      FUN_00428090(2,pcVar11,local_40,local_30);
      return 0xffffffff;
    }
    if (lVar6 == 0) {
      *param_9 = lVar7 + 0x14;
    }
    else {
      *param_9 = lVar6 + 0x14;
    }
    *param_10 = 0x20;
  }
  iVar10 = FUN_00438a7c(*param_9,*param_10,param_4,param_5,param_6,param_7,param_2,param_3,&local_20
                        ,&uStack_18);
  if (iVar10 < 0) {
    return 0xffffffff;
  }
  free(local_20);
  if (iVar8 != 0) {
    if (local_50 == 0) {
      local_50 = FUN_00439138(param_1,local_10,param_2,local_40,local_30,10);
    }
    if (local_50 == 0) {
      return 0xffffffff;
    }
    FUN_004262b4(10,0,&LAB_00439c38,param_1);
    *param_8 = *(undefined8 *)(local_50 + 0x68);
    if (param_11 != (long *)0x0) {
      *param_11 = local_50;
    }
    if (param_13 != (long *)0x0) {
      *param_13 = local_10;
    }
  }
  if (iVar9 != 0) {
    if (local_48 == 0) {
      local_48 = FUN_00439288(param_1,local_8,param_2,local_38,10);
    }
    if (local_48 == 0) {
      return 0xffffffff;
    }
    FUN_004262b4(10,0,&LAB_00439cb8,param_1);
    *param_8 = *(undefined8 *)(local_48 + 0x38);
    if (param_12 != (long *)0x0) {
      *param_12 = local_48;
    }
    if (param_14 != (long *)0x0) {
      *param_14 = local_8;
    }
  }
  return 0;
}

