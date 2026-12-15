// 功能：功能未能确认；根据 param_4 分派处理分支。
// rea decompile_all
// name: FUN_0043e52c
// address: 0x43e52c
// body: available
// range: 0x43e52c-0x43ec8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043e52c(long param_1,byte *param_2,byte *param_3,undefined1 param_4,ushort *param_5,
                 ulong param_6)

{
  ushort *puVar1;
  long lVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  ulong uVar13;
  long lVar14;
  undefined8 *puVar15;
  undefined8 in_stack_fffffffffffffea0;
  undefined4 uVar18;
  long *plVar16;
  undefined8 uVar17;
  undefined8 in_stack_fffffffffffffea8;
  undefined4 uVar19;
  undefined8 in_stack_fffffffffffffeb0;
  undefined4 uVar20;
  undefined8 in_stack_fffffffffffffeb8;
  undefined4 uVar21;
  undefined8 in_stack_fffffffffffffec0;
  undefined4 uVar22;
  undefined8 in_stack_fffffffffffffec8;
  undefined4 uVar23;
  undefined8 local_e0;
  undefined8 local_d8;
  long local_d0;
  long local_c8;
  long local_c0;
  long local_b8;
  undefined8 local_b0;
  undefined4 *local_a8;
  long local_a0;
  long local_98;
  undefined4 *local_90;
  undefined1 auStack_88 [16];
  ulong local_78;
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
  long local_20;
  undefined2 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar19 = (undefined4)((ulong)in_stack_fffffffffffffea8 >> 0x20);
  uVar18 = (undefined4)((ulong)in_stack_fffffffffffffea0 >> 0x20);
  uVar20 = (undefined4)((ulong)in_stack_fffffffffffffeb0 >> 0x20);
  uVar21 = (undefined4)((ulong)in_stack_fffffffffffffeb8 >> 0x20);
  uVar22 = (undefined4)((ulong)in_stack_fffffffffffffec0 >> 0x20);
  uVar23 = (undefined4)((ulong)in_stack_fffffffffffffec8 >> 0x20);
  FUN_00427ff0(2,"FT: RRB-OUI received frame from remote AP %02x:%02x:%02x:%02x:%02x:%02x",*param_2,
               param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
  FUN_00427ff0(2,"FT: RRB-OUI frame - oui_suffix=%d",param_4);
  bVar12 = *param_2;
  if ((bVar12 & 1) != 0) {
    FUN_00427ff0(2,"FT: RRB-OUI received frame from multicast address %02x:%02x:%02x:%02x:%02x:%02x"
                 ,bVar12,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
    return;
  }
  if ((*param_3 & 1) != 0) {
    FUN_00427ff0(2,
                 "FT: RRB-OUI received frame from remote AP %02x:%02x:%02x:%02x:%02x:%02x to multicast address %02x:%02x:%02x:%02x:%02x:%02x"
                 ,bVar12,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],
                 CONCAT44(uVar18,(uint)*param_3),CONCAT44(uVar19,(uint)param_3[1]),
                 CONCAT44(uVar20,(uint)param_3[2]),CONCAT44(uVar21,(uint)param_3[3]),
                 CONCAT44(uVar22,(uint)param_3[4]),CONCAT44(uVar23,(uint)param_3[5]));
  }
  if (param_6 < 2) {
LAB_0043e648:
    pcVar6 = "FT: RRB-OUI frame too short";
LAB_0043e650:
    FUN_00427ff0(2,pcVar6);
  }
  else {
    uVar13 = (ulong)*param_5;
    if (param_6 < uVar13 + 2) goto LAB_0043e648;
    puVar1 = param_5 + 1;
    lVar14 = (param_6 - 2) - uVar13;
    lVar2 = (long)param_5 + uVar13 + 2;
    switch(param_4) {
    case 1:
      FUN_0043aeac(param_1,param_2,lVar2,lVar14,puVar1,uVar13);
      break;
    case 2:
      FUN_0043d6f4(param_1,param_2,lVar2,lVar14,puVar1,uVar13);
      break;
    case 3:
      FUN_0043ae08(param_1,param_2,lVar2,lVar14,puVar1,uVar13);
      break;
    case 4:
      local_b0 = 0;
      local_a8 = (undefined4 *)0x0;
      local_a0 = 0;
      local_98 = 0;
      local_90 = (undefined4 *)0x0;
      FUN_00427ff0(2,"FT: Received sequence number request");
      plVar16 = &local_a0;
      iVar5 = FUN_0043b494(param_1,param_2,4,lVar2,lVar14,puVar1,uVar13,&local_b0,plVar16,&local_90,
                           0,0,0,0);
      uVar18 = (undefined4)((ulong)plVar16 >> 0x20);
      if (-1 < iVar5) {
        iVar5 = FUN_00439360(puVar1,uVar13,2,&local_c8,&local_e0);
        if ((iVar5 < 0) || (local_c8 != 0x10)) {
          pcVar7 = "seq request";
          pcVar6 = "FT: Missing required nonce in %s from %02x:%02x:%02x:%02x:%02x:%02x";
          bVar12 = param_2[4];
          bVar11 = param_2[3];
          bVar10 = param_2[2];
          bVar9 = param_2[1];
          bVar8 = *param_2;
          uVar17 = CONCAT44(uVar18,(uint)param_2[5]);
        }
        else {
          FUN_00428090(2,"FT: seq request - nonce",local_e0);
          iVar5 = FUN_00439360(puVar1,uVar13,4,&local_c0,&local_d8);
          if (iVar5 < 0) {
            pcVar7 = "seq";
            bVar12 = param_2[4];
            pcVar6 = "FT: Missing required r0kh_id in %s from %02x:%02x:%02x:%02x:%02x:%02x";
            bVar11 = param_2[3];
            bVar10 = param_2[2];
            bVar9 = param_2[1];
            bVar8 = *param_2;
            uVar17 = CONCAT44(uVar18,(uint)param_2[5]);
          }
          else {
            iVar5 = FUN_00439360(puVar1,uVar13,5,&local_b8,&local_d0);
            if ((-1 < iVar5) && (local_b8 == 6)) {
              iVar5 = FUN_004387e0(local_b0,auStack_88);
              if (iVar5 < 0) {
                FUN_00427ff0(2,"FT: Failed to get seq num");
              }
              else {
                local_78 = CONCAT62(local_78._2_6_,2);
                local_70 = local_c8;
                local_68 = local_e0;
                local_60 = 1;
                local_58 = 0xc;
                local_48 = 4;
                local_40 = local_c0;
                local_38 = local_d8;
                local_20 = local_d0;
                local_30 = 5;
                local_28 = local_b8;
                local_18 = 0;
                local_10 = 0;
                uStack_8 = 0;
                local_50 = auStack_88;
                iVar5 = FUN_00438e90(local_a0,local_90,0,0,&local_78,0,param_1 + 0x170,5,&local_a8,
                                     &local_98);
                if (-1 < iVar5) {
                  FUN_004385c0(param_1,param_2,5,local_a8,local_98);
                }
              }
              goto LAB_0043e7d8;
            }
            pcVar7 = "seq";
            bVar12 = param_2[4];
            pcVar6 = "FT: Missing required r1kh_id in %s from %02x:%02x:%02x:%02x:%02x:%02x";
            bVar11 = param_2[3];
            bVar10 = param_2[2];
            bVar9 = param_2[1];
            bVar8 = *param_2;
            uVar17 = CONCAT44(uVar18,(uint)param_2[5]);
          }
        }
        FUN_00427ff0(3,pcVar6,pcVar7,bVar8,bVar9,bVar10,bVar11,bVar12,uVar17);
        FUN_00438700(puVar1,uVar13);
      }
LAB_0043e7d8:
      free(local_a8);
      break;
    case 5:
      local_e0 = 0;
      local_d8 = 0;
      local_90 = (undefined4 *)0x0;
      local_d0 = 0;
      local_c8 = 0;
      local_c0 = 0;
      local_b8 = 0;
      FUN_00427ff0(2,"FT: Received sequence number response");
      iVar5 = FUN_0043b494(param_1,param_2,5,lVar2,lVar14,puVar1,uVar13,&local_90,&local_e0,
                           &local_d8,&local_d0,&local_c0,&local_c8,&local_b8);
      if (iVar5 < 0) {
        return;
      }
      iVar5 = FUN_00439360(puVar1,uVar13,2,&local_a0,&local_b0);
      if ((iVar5 < 0) || (local_a0 != 0x10)) {
        bVar12 = param_2[5];
        pcVar6 = "FT: Missing required nonce in %s from %02x:%02x:%02x:%02x:%02x:%02x";
        bVar11 = param_2[4];
        bVar10 = param_2[3];
        bVar9 = param_2[2];
        bVar8 = param_2[1];
        bVar4 = *param_2;
LAB_0043ea48:
        FUN_00427ff0(3,pcVar6,"seq response",bVar4,bVar8,bVar9,bVar10,bVar11,bVar12);
        FUN_00438700(puVar1,uVar13);
        return;
      }
      FUN_00428090(2,"FT: seq response - nonce",local_b0);
      for (puVar15 = *(undefined8 **)(local_90 + 0x18); puVar15 != (undefined8 *)(local_90 + 0x18);
          puVar15 = (undefined8 *)*puVar15) {
        iVar5 = FUN_004297d0(local_b0,puVar15 + 2);
        if ((iVar5 == 0) && (iVar5 = FUN_00429244(auStack_88), -1 < iVar5)) {
          FUN_004384d0(auStack_88,puVar15 + 4,&local_78);
          if (((long)local_78 < 0xb) && ((local_78 != 10 || (local_70 < 1)))) {
            if ((local_d0 != 0) &&
               (FUN_0043a448(param_1,local_d0,*(undefined4 *)(param_1 + 0x10c)), local_c8 != 0)) {
              *(undefined4 *)(local_d0 + 8) = *(undefined4 *)param_2;
              *(undefined4 *)(local_d0 + 10) = *(undefined4 *)(param_2 + 2);
            }
            if (local_c0 != 0) {
              if (0 < *(int *)(param_1 + 0x10c)) {
                FUN_004262b4(*(int *)(param_1 + 0x10c),0,&LAB_00439cb8,param_1);
              }
              if (local_b8 != 0) {
                *(undefined4 *)(local_c0 + 8) = *(undefined4 *)param_2;
                *(undefined4 *)(local_c0 + 10) = *(undefined4 *)(param_2 + 2);
              }
            }
            iVar5 = FUN_00439510(local_90,param_2,puVar1,uVar13,"seq response",1);
            if (iVar5 == 0) {
              FUN_00427ff0(2,"FT: seq response - valid seq number");
              FUN_004393d4(local_90,param_2,puVar1,uVar13,"seq response");
              goto LAB_0043eb84;
            }
            FUN_00427ff0(2,"FT: seq response - reset seq number");
            iVar5 = FUN_00439360(puVar1,uVar13,1,&local_98,&local_a8);
            if ((-1 < iVar5) && (local_98 == 0xc)) {
              uVar18 = *local_a8;
              iVar3 = local_a8[1];
              local_78 = (ulong)(uint)local_a8[2];
              local_70 = 0;
              *(undefined8 *)(local_90 + 0x16) = 2;
              puVar15 = *(undefined8 **)(local_90 + 0x18);
              *local_90 = uVar18;
              iVar5 = 0;
              for (; (undefined8 *)(local_90 + 0x18) != puVar15; puVar15 = (undefined8 *)*puVar15) {
                iVar5 = iVar5 + 1;
              }
              local_90[6] = (iVar3 + -0x10) - iVar5;
              local_90[7] = iVar3;
              FUN_004384d0(auStack_88,&local_78,local_90 + 2);
LAB_0043eb84:
              FUN_00439bbc(param_1,local_90,1);
              return;
            }
            bVar12 = param_2[5];
            pcVar6 = "FT: Missing required seq in %s from %02x:%02x:%02x:%02x:%02x:%02x";
            bVar11 = param_2[4];
            bVar10 = param_2[3];
            bVar9 = param_2[2];
            bVar8 = param_2[1];
            bVar4 = *param_2;
            goto LAB_0043ea48;
          }
        }
      }
      pcVar6 = "FT: seq response - bad nonce";
      goto LAB_0043e650;
    }
  }
  return;
}

