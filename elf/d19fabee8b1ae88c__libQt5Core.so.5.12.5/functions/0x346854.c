// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x15 处的操作。
// rea decompile_all
// name: FUN_00346854
// address: 0x346854
// body: available
// range: 0x346854-0x3477cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


short * FUN_00346854(undefined8 *param_1,short *param_2,long param_3,uint param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  short sVar6;
  ushort uVar7;
  short sVar8;
  ushort uVar9;
  bool bVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  ushort *puVar21;
  long lVar22;
  undefined8 uVar23;
  long lVar24;
  ulong uVar25;
  int *piVar26;
  uint uVar27;
  int iVar28;
  ulong uVar29;
  short sVar30;
  long lVar31;
  undefined8 uVar32;
  undefined8 local_50;
  short *local_48;
  int local_34;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 local_10;
  short *local_8;
  
  piVar26 = (int *)*param_1;
  puVar1 = (undefined8 *)(param_3 + 0x18);
  if (param_4 != 0) {
    puVar1 = (undefined8 *)(param_3 + 0x28);
  }
  uVar3 = *(undefined4 *)(param_1 + 0x15);
  uVar4 = *(undefined4 *)((long)param_1 + 0xac);
  uVar14 = param_1[7];
  uVar15 = param_1[0x1f];
  uVar16 = param_1[0x21];
  uVar17 = param_1[0x28];
  uVar18 = param_1[0x29];
  uVar19 = param_1[0x2c];
  local_30 = 0;
  sVar30 = *param_2;
  param_1[7] = 0;
  if ((ushort)(sVar30 - 0x94U) < 2) {
    param_2 = param_2 + 1;
  }
  else {
    sVar30 = 0x84;
  }
  iVar5 = *(int *)(param_1[3] + ((long)param_2 - param_1[2] >> 1) * 4);
  uVar11 = FUN_00334a0c(param_1,param_2,0,0,&local_34);
  sVar6 = *param_2;
  *(uint *)(param_3 + 0x30) = uVar11;
  *(int *)(param_3 + 0x34) = iVar5;
  uVar12 = (uint)(sVar6 == 0x7e);
  if (sVar6 == 0x80) {
    uVar12 = 1;
  }
  puVar2 = &local_30;
  if (uVar12 == 0) {
    puVar2 = puVar1;
  }
  uVar7 = param_2[1];
  if (sVar30 == 0x95) {
    FUN_00336dec(piVar26,0x20,2,0,0x99,0);
    FUN_00336dcc(*param_1,1);
    local_50 = FUN_00338c68(piVar26,0,2,0,0x40,0);
    if (-1 < (int)uVar11) {
LAB_00346c78:
      uVar27 = (local_34 != 0) + 2;
      uVar29 = (ulong)uVar27;
      uVar27 = uVar27 + uVar11;
      FUN_00339724(param_1,(ulong)uVar27);
      FUN_00336dec(piVar26,0x20,1,0,0x9b,(long)iVar5);
      FUN_00336c58(piVar26,0x60,3,0,0x19,0,0x40,
                   -(ulong)(uVar27 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar27 << 3);
      FUN_00336dec(piVar26,0x20,0x9b,(long)iVar5,3,0);
      if (local_34 != 0) {
        FUN_00336dec(piVar26,0x20,3,0,0x9b,(long)*(int *)((long)param_1 + 100));
      }
      FUN_00336dec(piVar26,0x20,0x99,0,2,0);
      uVar20 = 1;
      if (local_34 == 0) {
        lVar31 = 8;
        uVar23 = 0x99;
      }
      else {
        FUN_00336dec(piVar26,0x20,0x99,0x10,1,0);
        FUN_00336dec(piVar26,0x20,0x99,8,3,0);
        lVar31 = (long)*(int *)((long)param_1 + 100);
        uVar20 = 0x40;
        uVar23 = 0x9b;
      }
      FUN_00336dec(piVar26,0x20,uVar23,lVar31,uVar20,0);
      FUN_00337044(param_1,param_2,0,uVar27 - 1);
      goto LAB_00346a80;
    }
  }
  else {
    if (-1 < (int)uVar11) {
      local_50 = 0;
      goto LAB_00346c78;
    }
    if (sVar30 == 0x84) {
      puVar21 = (ushort *)(param_2 + 2);
LAB_00346c08:
      uVar9 = *puVar21;
      uVar27 = (uint)uVar9;
      if (uVar9 < 0x1d) {
        if ((uVar27 < 0x19) && (1 < uVar27 - 4)) goto LAB_00346c44;
      }
      else {
        if (uVar9 == 0x77) {
          uVar29 = (ulong)puVar21[3];
          goto LAB_00346c6c;
        }
        if (0x77 < uVar9) {
          if (uVar9 == 0x78) goto LAB_00346c28;
          if (uVar9 == 0x79) {
            uVar27 = 0;
            local_50 = 0;
            goto LAB_003469bc;
          }
          goto LAB_00346c44;
        }
        if (uVar27 != 0x76) goto LAB_00346c44;
      }
LAB_00346c28:
      uVar29 = (ulong)(byte)(&DAT_00448388)[(int)uVar27];
LAB_00346c6c:
      puVar21 = puVar21 + uVar29;
      goto LAB_00346c08;
    }
LAB_00346c44:
    local_50 = 0;
  }
  uVar27 = 1;
LAB_003469bc:
  if (local_34 != 0) {
    uVar27 = uVar27 + 1;
  }
  uVar29 = (ulong)uVar27;
  if (uVar11 == 0xffffffff) {
    FUN_00336dec(piVar26,0x20,0x9b,(long)iVar5,0x19,0);
  }
  if (uVar27 != 0) {
    FUN_00339724(param_1,uVar27);
  }
  if (local_34 == 0) {
    if (uVar27 == 0) goto LAB_00346a80;
LAB_00346a24:
    FUN_00336dec(piVar26,0x20,0x99,0,2,0);
  }
  else {
    FUN_00336dec(piVar26,0x20,1,0,0x9b,(long)*(int *)((long)param_1 + 100));
    if (uVar27 != 0) goto LAB_00346a24;
  }
  if (local_34 != 0) {
    FUN_00336dec(piVar26,0x20,0x9b,(long)*(int *)((long)param_1 + 100),0x40,0);
    FUN_00336dec(piVar26,0x20,0x99,8,1,0);
  }
LAB_00346a80:
  local_28 = 0;
  uStack_20 = 0;
  local_8 = (short *)0x0;
  if ((param_4 == 0) && (sVar6 != 0x7f && sVar6 != 0x81)) {
    bVar10 = false;
  }
  else {
    *(undefined4 *)(param_1 + 0x15) = 1;
    param_1[0x1f] = 0;
    param_1[0x28] = 0;
    bVar10 = true;
  }
  iVar28 = (int)uVar29;
  *(uint *)((long)param_1 + 0xac) = uVar12;
  lVar31 = (long)iVar5;
  param_1[0x29] = 0;
  local_48 = param_2 + uVar7;
  do {
    sVar8 = *param_2;
    local_18 = 0;
    local_10 = 0;
    param_1[0x21] = 0;
    param_1[0x2c] = 0;
    if ((sVar8 == 0x78) && (iVar28 != 0)) {
      FUN_00336dec(piVar26,0x20,2,0,0x99,0);
    }
    local_8 = param_2;
    FUN_00344b00(param_1,param_2 + 2,local_48,&local_28);
    if (*piVar26 != 0) goto LAB_00346b80;
    uVar20 = FUN_00335874(piVar26);
    param_1[0x21] = uVar20;
    if (param_1[0x2c] != 0) {
      FUN_00334364();
    }
    if ((int)uVar11 < 0) {
      if (uVar11 == 0xffffffff) {
        FUN_00336dec(piVar26,0x20,0x19,0,0x9b,lVar31);
      }
      else if (iVar28 != 0) {
        FUN_00336dcc(*param_1,uVar29);
      }
LAB_00346e0c:
      if (local_34 != 0) {
        FUN_00336dec(piVar26,0x20,0x9b,(long)*(int *)((long)param_1 + 100),0x99,0xfffffffffffffff8);
      }
    }
    else {
      if ((sVar6 != 0x7f && sVar6 != 0x81) || (param_4 != 0)) {
        FUN_00336c58(piVar26,0x62,0x19,0,0x9b,lVar31,0x40,
                     -(ulong)(uVar11 + 1 >> 0x1f) & 0xfffffff800000000 | (ulong)(uVar11 + 1) << 3);
        goto LAB_00346e0c;
      }
      FUN_00336dec(piVar26,0x20,0x19,0,0x9b,lVar31);
      if (local_34 != 0) {
        FUN_00336dec(piVar26,0x20,0x9b,(long)*(int *)((long)param_1 + 100),0x99,
                     (long)(int)((-2 - uVar11) * 8));
      }
      uVar20 = FUN_00338b04(piVar26,0x19);
      FUN_0033583c(piVar26,param_1 + 0x2f,uVar20);
      FUN_00336c58(piVar26,0x60,0x19,0,0x19,0,0x40,
                   -(ulong)(uVar11 - 1 >> 0x1f) & 0xfffffff800000000 | (ulong)(uVar11 - 1) << 3);
    }
    if (sVar6 == 0x7f || sVar6 == 0x81) {
      if (param_4 == 0) {
        if (sVar30 == 0x94) {
          if ((int)uVar11 < 0) {
            uVar23 = 0x99;
            uVar20 = 2;
            lVar22 = 0;
            lVar24 = (long)(iVar28 * -8);
          }
          else {
            FUN_00336dec(piVar26,0x20,1,0,0x99,(long)(int)(~uVar11 << 3));
            FUN_00336dec(piVar26,0x20,2,0,0x99,(long)(int)((uVar11 + iVar28) * -8));
            lVar24 = 0;
            uVar23 = 1;
            uVar20 = 0x9b;
            lVar22 = lVar31;
          }
          FUN_00336dec(piVar26,0x20,uVar20,lVar22,uVar23,lVar24);
          FUN_00336c58(piVar26,0x62,0x19,0,0x19,0,0x40,8);
          uVar23 = 0x40;
          uVar20 = 0x99;
          lVar24 = 0;
          lVar22 = 0;
        }
        else {
          if ((int)uVar11 < 0) goto LAB_00346e78;
          uVar23 = 0x99;
          uVar20 = 0x9b;
          lVar24 = lVar31;
          lVar22 = (long)(int)(~uVar11 << 3);
        }
      }
      else {
        if (iVar28 == 0) goto LAB_00346e78;
        uVar23 = 0x99;
        lVar22 = -8;
        if (local_34 != 0) {
          lVar22 = -0x10;
        }
        uVar20 = 2;
        lVar24 = 0;
      }
      FUN_00336dec(piVar26,0x20,uVar20,lVar24,uVar23,lVar22);
    }
LAB_00346e78:
    uVar20 = FUN_00338b04(piVar26,0x18);
    FUN_0033583c(piVar26,puVar2,uVar20);
    FUN_00343adc(param_1,local_18);
    uVar20 = local_10;
    if (*piVar26 != 0) {
LAB_00346b80:
      if (bVar10) {
        *(undefined4 *)(param_1 + 0x15) = uVar3;
        param_1[0x1f] = uVar15;
        param_1[0x28] = uVar17;
      }
      *(undefined4 *)((long)param_1 + 0xac) = uVar4;
      param_1[7] = uVar14;
      param_1[0x21] = uVar16;
      param_1[0x29] = uVar18;
      param_1[0x2c] = uVar19;
      return (short *)0x0;
    }
    uVar23 = FUN_00335874(piVar26);
    FUN_00334364(uVar20,uVar23);
    if (*local_48 != 0x78) break;
    param_2 = local_48;
    local_48 = local_48 + (ushort)local_48[1];
  } while( true );
  if (bVar10) {
    param_1[0x29] = param_1[0x28];
  }
  if (param_1[0x29] != 0) {
    uVar20 = FUN_00338b04(piVar26,0x18);
    uVar32 = param_1[0x29];
    uVar23 = FUN_00335874(piVar26);
    FUN_00334364(uVar32,uVar23);
    lVar31 = (long)iVar5;
    if ((int)uVar11 < 0) {
      uVar23 = 0x9b;
      uVar25 = uVar29;
    }
    else {
      FUN_00336dec(piVar26,0x20,0x19,0,0x9b,lVar31);
      uVar23 = FUN_00338b04(piVar26,0x19);
      FUN_0033583c(piVar26,param_1 + 0x2f,uVar23);
      uVar25 = (ulong)(iVar28 + 1);
      uVar23 = 0x19;
      lVar31 = 0;
    }
    FUN_00336c58(piVar26,0x62,0x19,0,uVar23,lVar31,0x40,uVar25 << 3);
    uVar23 = FUN_00335874(piVar26);
    FUN_00334348(uVar20,uVar23);
  }
  if (local_34 != 0) {
    FUN_00336dec(piVar26,0x20,0x9b,(long)*(int *)((long)param_1 + 100),0x99,8);
  }
  if (uVar12 == 0) {
    if ((int)uVar11 < 0) {
      if (iVar28 == 0) {
        if (sVar30 == 0x84) goto LAB_00347388;
      }
      else {
        FUN_00336dec(piVar26,0x20,2,0,0x99,0);
        if (sVar30 == 0x84) {
          FUN_00336dcc(*param_1,uVar29);
          goto LAB_00347388;
        }
        if (iVar28 == 2) {
          FUN_00336dcc(*param_1,1);
        }
      }
      uVar23 = 0x40;
      lVar31 = 0;
      uVar20 = 0x99;
    }
    else {
      FUN_00336dec(piVar26,0x20,2,0,0x99,0);
      FUN_00336dec(piVar26,0x20,1,0,0x99,(long)((iVar28 + -1) * 8));
      if (sVar30 == 0x84) {
        FUN_00336dcc(*param_1,iVar28 + uVar11);
      }
      else {
        FUN_00336dcc(*param_1,iVar28 + uVar11 + -1);
        FUN_00336dec(piVar26,0x20,0x99,0,0x40,0);
      }
      uVar23 = 1;
      lVar31 = (long)iVar5;
      uVar20 = 0x9b;
    }
    FUN_00336dec(piVar26,0x20,uVar20,lVar31,uVar23,0);
    if (sVar30 == 0x94) {
      uVar20 = FUN_00335874(piVar26);
      *(undefined8 *)(param_3 + 0x38) = uVar20;
    }
    else if (sVar30 == 0x95) {
      uVar20 = FUN_00338b04(piVar26,0x18);
      FUN_00334348(uVar20,*(undefined8 *)(param_3 + 0x38));
      uVar20 = FUN_00335874(piVar26);
      FUN_00334348(local_50,uVar20);
    }
    else if (sVar30 == 0x84) goto LAB_00347388;
    uVar23 = *(undefined8 *)(param_3 + 0x18);
    uVar20 = FUN_00335874(piVar26);
    FUN_00334364(uVar23,uVar20);
    *(undefined8 *)(param_3 + 0x18) = 0;
    goto LAB_00347388;
  }
  if (((param_4 & iVar28 != 0) == 0) && (sVar30 != 0x94)) {
    if (-1 < (int)uVar11) {
LAB_00347630:
      FUN_00336dec(piVar26,0x20,1,0,0x99,(long)((iVar28 + -1) * 8));
      if (sVar30 == 0x94) {
        FUN_00336dcc(*param_1,iVar28 + uVar11 + -1);
        FUN_00336dec(piVar26,0x20,0x99,0,0x40,0);
      }
      else {
        FUN_00336dcc(*param_1,iVar28 + uVar11);
      }
      uVar23 = 1;
      lVar31 = (long)iVar5;
      uVar20 = 0x9b;
      goto LAB_00347194;
    }
LAB_003476b8:
    if (iVar28 != 0) {
      FUN_00336dcc(*param_1,uVar29);
      goto LAB_003476c8;
    }
    uVar20 = FUN_00338b04(piVar26,0x18);
LAB_003476e0:
    FUN_0033583c(piVar26,puVar1,uVar20);
  }
  else {
    FUN_00336dec(piVar26,0x20,2,0,0x99,0);
    if (-1 < (int)uVar11) goto LAB_00347630;
    if (sVar30 != 0x94) goto LAB_003476b8;
    if (iVar28 == 2) {
      FUN_00336dcc(*param_1,1);
    }
    uVar23 = 0x40;
    lVar31 = 0;
    uVar20 = 0x99;
LAB_00347194:
    FUN_00336dec(piVar26,0x20,uVar20,lVar31,uVar23,0);
LAB_003476c8:
    uVar20 = FUN_00338b04(piVar26,0x18);
    if (sVar30 != 0x94) goto LAB_003476e0;
  }
  uVar23 = local_30;
  uVar32 = FUN_00335874(piVar26);
  FUN_00334364(uVar23,uVar32);
  if ((int)uVar11 < 0) {
    if (iVar28 == 0) {
      if (sVar30 != 0x94) goto LAB_00347204;
      FUN_00336c58(piVar26,0x62,0x19,0,0x19,0,0x40,8);
    }
    else {
      FUN_00336dec(piVar26,0x20,2,0,0x99,(long)(iVar28 * -8));
      if (sVar30 != 0x94) {
LAB_00347204:
        if (sVar30 != 0x95) goto LAB_00347388;
        FUN_00336c58(piVar26,0x62,0x19,0,0x19,0,0x40,8);
LAB_00347230:
        FUN_00336dec(piVar26,0x20,0x99,0,0x40,0);
        uVar20 = FUN_00338b04(piVar26,0x18);
        FUN_00334348(uVar20,*(undefined8 *)(param_3 + 0x38));
        uVar20 = FUN_00335874(piVar26);
        FUN_00334348(local_50,uVar20);
        if (-1 < (int)uVar11) goto LAB_00347278;
        goto LAB_00347314;
      }
      FUN_00336c58(piVar26,0x62,0x19,0,0x19,0,0x40,8);
      if (iVar28 == 2) {
        FUN_00336dec(piVar26,0x20,0x99,0,uVar29,0);
      }
    }
LAB_00347784:
    uVar23 = FUN_00335874(piVar26);
    *(undefined8 *)(param_3 + 0x38) = uVar23;
    FUN_00334348(uVar20,uVar23);
  }
  else {
    if (sVar30 == 0x84) {
      FUN_00336c58(piVar26,0x62,0x19,0,0x9b,(long)iVar5,0x40,
                   -(ulong)(uVar11 + 1 >> 0x1f) & 0xfffffff800000000 | (ulong)(uVar11 + 1) << 3);
      FUN_00336dec(piVar26,0x20,2,0,0x99,(long)((1 - iVar28) * 8));
      goto LAB_00347388;
    }
    FUN_00336c58(piVar26,0x62,0x19,0,0x9b,(long)iVar5,0x40,
                 -(ulong)(uVar11 + 2 >> 0x1f) & 0xfffffff800000000 | (ulong)(uVar11 + 2) << 3);
    if (iVar28 == 2) {
      FUN_00336dec(piVar26,0x20,uVar29,0,0x99,0);
      if (sVar30 != 0x95) {
        if (sVar30 != 0x94) goto LAB_00347388;
        goto LAB_00347784;
      }
      goto LAB_00347230;
    }
    FUN_00336dec(piVar26,0x20,2,0,0x99,0);
    uVar13 = 0x40;
    if (sVar30 == 0x94) {
      uVar13 = 2;
    }
    FUN_00336dec(piVar26,0x20,0x99,0,uVar13,0);
    if (sVar30 == 0x94) goto LAB_00347784;
    if (sVar30 != 0x95) goto LAB_00347388;
    uVar20 = FUN_00338b04(piVar26,0x18);
    FUN_00334348(uVar20,*(undefined8 *)(param_3 + 0x38));
    uVar20 = FUN_00335874(piVar26);
    FUN_00334348(local_50,uVar20);
LAB_00347278:
    FUN_00336dec(piVar26,0x20,0x19,0,0x9b,(long)iVar5);
    uVar20 = FUN_00338b04(piVar26,0x19);
    FUN_0033583c(piVar26,param_1 + 0x2f,uVar20);
    FUN_00336dec(piVar26,0x20,1,0,0x99,0xfffffffffffffff0);
    FUN_00336c58(piVar26,0x60,0x19,0,0x19,0,0x40,
                 -(ulong)(uVar11 - 1 >> 0x1f) & 0xfffffff800000000 | (ulong)(uVar11 - 1) << 3);
    FUN_00336dec(piVar26,0x20,0x9b,(long)iVar5,1,0);
LAB_00347314:
    uVar23 = *(undefined8 *)(param_3 + 0x18);
    uVar20 = FUN_00335874(piVar26);
    FUN_00334364(uVar23,uVar20);
  }
LAB_00347388:
  if (bVar10) {
    *(undefined4 *)(param_1 + 0x15) = uVar3;
    param_1[0x1f] = uVar15;
    param_1[0x28] = uVar17;
  }
  *(undefined4 *)((long)param_1 + 0xac) = uVar4;
  param_1[7] = uVar14;
  param_1[0x21] = uVar16;
  param_1[0x29] = uVar18;
  param_1[0x2c] = uVar19;
  return local_48 + 2;
}

