// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0043aeac
// address: 0x43aeac
// body: available
// range: 0x43aeac-0x43b493 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0043aeac(long param_1,undefined1 *param_2,undefined8 param_3,undefined8 param_4,void *param_5,
            undefined8 param_6,int param_7)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  long lVar9;
  undefined8 in_stack_fffffffffffffe40;
  undefined8 uVar10;
  undefined4 uVar12;
  void **ppvVar11;
  void *local_140;
  void *local_138;
  undefined8 local_130;
  undefined8 local_128;
  long local_120;
  long local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined1 *local_100;
  undefined1 *local_f8;
  undefined8 local_f0;
  long local_e8;
  long local_e0;
  long local_d8;
  long local_d0;
  long local_c8;
  undefined8 local_c0;
  undefined1 auStack_b8 [16];
  undefined2 local_a8 [4];
  long local_a0;
  undefined1 *puStack_98;
  undefined2 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined2 local_78 [4];
  long local_70;
  undefined8 local_68;
  undefined2 local_60;
  undefined8 local_58;
  undefined1 *local_50;
  undefined2 local_48;
  long local_40;
  undefined8 local_38;
  undefined2 local_30;
  long local_28;
  undefined1 *local_20;
  undefined2 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar12 = (undefined4)((ulong)in_stack_fffffffffffffe40 >> 0x20);
  local_140 = (void *)0x0;
  local_138 = (void *)0x0;
  local_130 = 0;
  local_128 = 0;
  FUN_00427ff0(2,"FT: Received PMK-R1 pull");
  iVar1 = FUN_00439360(param_5,param_6,4,&local_e0,&local_108);
  if (iVar1 < 0) {
    pcVar3 = "FT: Missing required r0kh_id in %s from %02x:%02x:%02x:%02x:%02x:%02x";
    uVar8 = param_2[4];
    uVar7 = param_2[3];
    uVar6 = param_2[2];
    uVar5 = param_2[1];
    uVar4 = *param_2;
    uVar10 = CONCAT44(uVar12,(uint)(byte)param_2[5]);
    goto LAB_0043af48;
  }
  FUN_00428090(2,"FT: R0KH-ID",local_108,local_e0);
  if ((local_e0 != *(long *)(param_1 + 0xf8)) ||
     (iVar1 = FUN_004297d0(local_108,param_1 + 0xc2), iVar1 != 0)) {
    pcVar3 = "FT: R0KH-ID mismatch";
LAB_0043b01c:
    FUN_00427ff0(2,pcVar3);
    goto LAB_0043af5c;
  }
  iVar1 = FUN_00439360(param_5,param_6,5,&local_d8,&local_100);
  if ((iVar1 < 0) || (local_d8 != 6)) {
    uVar8 = param_2[4];
    pcVar3 = "FT: Missing required r1kh_id in %s from %02x:%02x:%02x:%02x:%02x:%02x";
    uVar7 = param_2[3];
    uVar6 = param_2[2];
    uVar5 = param_2[1];
    uVar4 = *param_2;
    uVar10 = CONCAT44(uVar12,(uint)(byte)param_2[5]);
LAB_0043af48:
    FUN_00427ff0(3,pcVar3,"pull request",uVar4,uVar5,uVar6,uVar7,uVar8,uVar10);
  }
  else {
    FUN_00427ff0(2,"FT: R1KH-ID=%02x:%02x:%02x:%02x:%02x:%02x",*local_100,local_100[1],local_100[2],
                 local_100[3],local_100[4],local_100[5]);
    FUN_004397b4(*(undefined8 *)(param_1 + 0x130),local_100,&local_120,&local_118);
    lVar9 = local_120;
    if (local_120 == 0) {
      if (local_118 == 0) goto LAB_0043af5c;
      FUN_00427ff0(2,"FT: Using wildcard R1KH-ID");
      lVar9 = local_118;
    }
    lVar9 = lVar9 + 0x14;
    iVar1 = FUN_00439360(param_5,param_6,2,&local_e8,&local_110);
    if ((iVar1 < 0) || (local_e8 != 0x10)) {
      uVar8 = param_2[4];
      pcVar3 = "FT: Missing required nonce in %s from %02x:%02x:%02x:%02x:%02x:%02x";
      uVar7 = param_2[3];
      uVar6 = param_2[2];
      uVar5 = param_2[1];
      uVar4 = *param_2;
      uVar10 = CONCAT44(uVar12,(uint)(byte)param_2[5]);
      goto LAB_0043af48;
    }
    FUN_00428090(2,"FT: nonce",local_110);
    if (local_120 == 0) {
      if (param_7 != 0) goto LAB_0043af5c;
      iVar1 = 1;
LAB_0043b13c:
      if ((local_118 == 0) ||
         ((local_120 != 0 && (iVar2 = memcmp((void *)(local_120 + 8),param_2,6), iVar2 == 0))))
      goto LAB_0043b160;
      iVar1 = 2;
    }
    else {
      iVar1 = FUN_00439510(*(undefined8 *)(local_120 + 0x38),param_2,param_5,param_6,"pull request",
                           param_7);
      if (param_7 == 0) goto LAB_0043b13c;
LAB_0043b160:
      if (iVar1 == 1) goto LAB_0043af5c;
    }
    ppvVar11 = &local_140;
    iVar2 = FUN_00438a7c(lVar9,0x20,param_3,param_4,param_5,param_6,param_2,1,ppvVar11,&local_130);
    uVar12 = (undefined4)((ulong)ppvVar11 >> 0x20);
    if (iVar2 < 0) goto LAB_0043af5c;
    if (local_120 == 0) {
      local_120 = FUN_00439288(param_1,local_118,param_2,local_100,*(undefined4 *)(param_1 + 0x10c))
      ;
    }
    if (local_120 == 0) goto LAB_0043af5c;
    if (iVar1 == 2) {
      FUN_0043a20c(param_1,*(undefined8 *)(local_120 + 0x38),param_2,local_108,local_e0,local_100,
                   lVar9,param_3,param_4,param_5,param_6,FUN_0043aeac);
      goto LAB_0043af5c;
    }
    FUN_004393d4(*(undefined8 *)(local_120 + 0x38),param_2,param_5,param_6,"pull request");
    if (0 < *(int *)(param_1 + 0x10c)) {
      FUN_004262b4(*(int *)(param_1 + 0x10c),0,&LAB_00439cb8,param_1,local_120);
    }
    iVar1 = FUN_00439360(local_140,local_130,7,&local_c8,&local_f0);
    if ((iVar1 < 0) || (local_c8 != 0x10)) {
      pcVar3 = "FT: Missing required pmk_r0_name in %s from %02x:%02x:%02x:%02x:%02x:%02x";
      uVar8 = param_2[4];
      uVar7 = param_2[3];
      uVar6 = param_2[2];
      uVar5 = param_2[1];
      uVar4 = *param_2;
      uVar10 = CONCAT44(uVar12,(uint)(byte)param_2[5]);
    }
    else {
      FUN_00428090(2,"FT: PMKR0Name",local_f0);
      iVar1 = FUN_00439360(local_140,local_130,6,&local_d0,&local_f8);
      if ((-1 < iVar1) && (local_d0 == 6)) {
        FUN_00427ff0(2,"FT: S1KH-ID=%02x:%02x:%02x:%02x:%02x:%02x",*local_f8,local_f8[1],local_f8[2]
                     ,local_f8[3],local_f8[4],local_f8[5]);
        iVar1 = FUN_004387e0(*(undefined8 *)(local_120 + 0x38),auStack_b8);
        if (-1 < iVar1) {
          local_a8[0] = 6;
          local_a0 = local_d0;
          puStack_98 = local_f8;
          local_70 = local_e8;
          local_68 = local_110;
          local_60 = 1;
          local_58 = 0xc;
          local_48 = 4;
          local_40 = local_e0;
          local_38 = local_108;
          local_30 = 5;
          local_28 = local_d8;
          local_20 = local_100;
          local_90 = 0;
          local_88 = 0;
          uStack_80 = 0;
          local_78[0] = 2;
          local_18 = 0;
          local_10 = 0;
          uStack_8 = 0;
          local_50 = auStack_b8;
          iVar1 = FUN_0043986c(*(undefined8 *)(param_1 + 0x180),local_f8,local_f0,&local_c0);
          if (iVar1 < 0) {
            FUN_00427ff0(2,"FT: No matching PMK-R0-Name found");
            iVar1 = FUN_00438e90(lVar9,0x20,local_a8,0,local_78,0,param_1 + 0x170,2,&local_138,
                                 &local_128);
          }
          else {
            iVar1 = FUN_00439964(lVar9,local_a8,local_c0,local_100,local_f8,local_78,param_1 + 0x170
                                 ,2,&local_138,&local_128);
          }
          if (iVar1 == 0) {
            FUN_004385c0(param_1,param_2,2,local_138,local_128);
          }
          goto LAB_0043af5c;
        }
        pcVar3 = "FT: Failed to get seq num";
        goto LAB_0043b01c;
      }
      pcVar3 = "FT: Missing required s1kh_id in %s from %02x:%02x:%02x:%02x:%02x:%02x";
      uVar8 = param_2[4];
      uVar7 = param_2[3];
      uVar6 = param_2[2];
      uVar5 = param_2[1];
      uVar4 = *param_2;
      uVar10 = CONCAT44(uVar12,(uint)(byte)param_2[5]);
    }
    FUN_00427ff0(3,pcVar3,"pull request",uVar4,uVar5,uVar6,uVar7,uVar8,uVar10);
    param_5 = local_140;
    param_6 = local_130;
  }
  FUN_00438700(param_5,param_6);
LAB_0043af5c:
  free(local_140);
  free(local_138);
  return 0;
}

