// 功能：功能未能确认；检查条件 param_2[2] == 0xa0。
// rea decompile_all
// name: FUN_003477d0
// address: 0x3477d0
// body: available
// range: 0x3477d0-0x3489f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ushort * FUN_003477d0(undefined8 *param_1,ushort *param_2,long param_3)

{
  long lVar1;
  ushort uVar2;
  ushort uVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  short *psVar12;
  undefined8 *puVar13;
  ushort *puVar14;
  char cVar15;
  int *piVar16;
  ushort uVar17;
  int iVar18;
  short sVar19;
  long lVar20;
  ushort *puVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  long local_40;
  int local_38;
  int local_34;
  undefined8 local_30;
  uint local_28;
  ushort *local_20;
  uint local_18;
  int local_4;
  
  piVar16 = (int *)*param_1;
  local_4 = 0;
  puVar7 = (undefined8 *)FUN_0033581c(piVar16,0x50);
  if (*piVar16 != 0) {
    return (ushort *)0x0;
  }
  *puVar7 = 0;
  puVar7[1] = 0;
  puVar7[2] = 0;
  puVar7[3] = 0;
  puVar7[4] = 0;
  puVar7[5] = 0;
  puVar7[6] = 0;
  puVar7[7] = 0;
  puVar7[8] = 0;
  puVar7[9] = 0;
  *puVar7 = *(undefined8 *)(param_3 + 0x10);
  puVar7[4] = param_2;
  *(undefined8 **)(param_3 + 0x10) = puVar7;
  uVar2 = *param_2;
  if ((ushort)(uVar2 - 0x94) < 2) {
    param_2 = param_2 + 1;
  }
  else {
    uVar2 = 0x84;
  }
  lVar8 = FUN_003338f0(param_2);
  sVar19 = *(short *)(lVar8 + -4);
  uVar17 = *param_2;
  if (sVar19 == 0x79) {
    lVar20 = param_1[2];
    lVar1 = param_1[3];
    local_34 = *(int *)(lVar1 + ((lVar8 + -4) - lVar20 >> 1) * 4);
    if (local_34 == 0) {
      iVar22 = 0;
      local_38 = 0;
      iVar23 = 0;
    }
    else {
      local_38 = *(int *)(lVar1 + ((lVar8 + -2) - lVar20 >> 1) * 4);
      iVar22 = *(int *)(lVar1 + (lVar8 - lVar20 >> 1) * 4);
      iVar23 = *(int *)(lVar1 + ((lVar8 + 2) - lVar20 >> 1) * 4);
      if (iVar22 == 0x27) {
        sVar19 = 0x7a;
      }
      else {
        sVar19 = 0x79;
        if (iVar22 == 0x28) {
          sVar19 = 0x7b;
        }
      }
    }
  }
  else {
    iVar22 = 0;
    local_38 = 0;
    local_34 = 0;
    iVar23 = 0;
  }
  puVar14 = param_2 + 2;
  local_20 = param_2 + param_2[1];
  local_18 = (uint)(param_2[param_2[1]] == 0x78);
  if (uVar17 == 0x88 || uVar17 == 0x8d) {
    local_18 = (uint)(3 < (ushort)(param_2[2] - 0x90));
    if (param_2[2] == 0xa0) {
      local_18 = 0;
    }
    if ((uVar17 == 0x88) && (uVar17 = 0x88, (ushort)(param_2[param_2[1]] - 0x7a) < 2)) {
      uVar17 = 0x8d;
    }
  }
  if (uVar17 != 0x8b && uVar17 != 0x86) {
    bVar4 = (uVar17 & 0xfffb) == 0x89;
    if ((!bVar4 && uVar17 != 0x82) && (bVar4 || uVar17 != 0x83)) {
      iVar18 = 0;
      local_28 = 0;
    }
    else {
      iVar18 = *(int *)(param_1[3] + ((long)param_2 - param_1[2] >> 1) * 4);
      *(int *)(puVar7 + 9) = iVar18;
      if (uVar17 == 0x82) {
        uVar5 = FUN_00334a0c(param_1,param_2,0,0,&local_4);
        *(undefined4 *)(puVar7 + 8) = uVar5;
      }
      local_28 = 0;
    }
  }
  else {
    uVar3 = param_2[2];
    local_28 = (uint)uVar3 << 1;
    if (*(char *)(param_1[5] + (ulong)uVar3) == '\0') {
      iVar18 = *(int *)(param_1 + 8) + (uint)uVar3 * 8;
    }
    else {
      iVar18 = *(int *)((long)param_1 + 0x44) + (uint)uVar3 * 0x10;
    }
    puVar14 = param_2 + 3;
    *(int *)(puVar7 + 9) = iVar18;
  }
  if (sVar19 == 0x7a) {
    if (uVar2 == 0x94) {
      bVar4 = true;
      goto LAB_003479d4;
    }
LAB_00347bbc:
    cVar15 = '\x01';
LAB_003479d8:
    FUN_00339724(param_1,cVar15);
    if (sVar19 != 0x7a) goto LAB_003479e8;
LAB_003479fc:
    FUN_00336dec(piVar16,0x20,0x99,0,0x40,0);
    iVar6 = 1;
  }
  else {
    bVar4 = uVar2 != 0x95 && sVar19 == 0x7b;
    if (uVar2 == 0x94) {
LAB_003479d4:
      cVar15 = bVar4 + '\x01';
      goto LAB_003479d8;
    }
    if (uVar2 != 0x95 && sVar19 == 0x7b) goto LAB_00347bbc;
LAB_003479e8:
    if (sVar19 == 0x7b && uVar2 != 0x95) goto LAB_003479fc;
    iVar6 = 0;
  }
  if (uVar2 == 0x94) {
    FUN_00336dec(piVar16,0x20,0x99,iVar6 << 3,2,0);
LAB_00347a48:
    local_40 = 0;
    if (iVar22 == 0) {
LAB_00347e54:
      local_30 = 0;
    }
    else {
LAB_00347a50:
      FUN_00336dec(piVar16,0x20,0x9b,(long)local_34,0x40,(long)iVar23);
      if (iVar22 != 0x29) goto LAB_00347e54;
      local_30 = FUN_00335874(piVar16);
    }
    if (sVar19 == 0x7b) goto LAB_00347a84;
LAB_00347c30:
    if ((sVar19 != 0x7a) || (local_30 = FUN_00335874(piVar16), uVar17 < 0x84 || local_18 == 0))
    goto LAB_00347a90;
    if (uVar17 < 0x89 && iVar22 == 0) {
      puVar7[5] = local_30;
    }
LAB_00347c68:
    if (uVar17 != 0x8b && uVar17 != 0x86) {
      if ((uVar17 & 0xfffb) == 0x89 || uVar17 == 0x83) goto LAB_00348190;
      if (local_18 == 0) goto LAB_003480e4;
      FUN_00339724(param_1,1);
      uVar9 = 2;
    }
    else {
      lVar8 = (long)iVar18;
      if (*(char *)(param_1[5] + (ulong)(local_28 >> 1)) != '\0') {
        FUN_00339724(param_1,2);
        FUN_00336dec(piVar16,0x20,1,0,0x9b,lVar8);
        FUN_00336dec(piVar16,0x20,3,0,0x9b,lVar8 + 8);
        FUN_00336dec(piVar16,0x20,0x9b,lVar8,2,0);
        FUN_00336dec(piVar16,0x20,0x99,0,1,0);
        uVar9 = 3;
        iVar23 = 8;
        goto LAB_00347f70;
      }
LAB_00348190:
      FUN_00336dec(piVar16,0x20,3,0,0x9b,(long)iVar18);
      FUN_00339724(param_1,1);
      FUN_00336dec(piVar16,0x20,0x9b,(long)iVar18,2,0);
      uVar9 = 3;
    }
    iVar23 = 0;
LAB_00347f70:
    FUN_00336dec(piVar16,0x20,0x99,iVar23,uVar9,0);
  }
  else {
    if (uVar2 != 0x95) goto LAB_00347a48;
    FUN_00336dec(piVar16,0x20,2,0,0x99,0);
    if (sVar19 != 0x7b) {
      FUN_00336dcc(*param_1,1);
      local_40 = FUN_00338c68(piVar16,0,2,0,0x40,0);
      if (iVar22 != 0) goto LAB_00347a50;
      local_30 = 0;
      goto LAB_00347c30;
    }
    if (uVar17 == 0x82 || 0x88 < uVar17) {
      uVar9 = FUN_00338c68(piVar16,1,2,0,0x40,0);
      FUN_00336dec(piVar16,0x20,2,0,0x99,8);
      uVar10 = FUN_00338b04(piVar16,0x18);
      uVar11 = FUN_00335874(piVar16);
      FUN_00334348(uVar9,uVar11);
      lVar8 = (long)iVar18;
      uVar9 = 0x9b;
      if ((uVar17 == 0x82) && (-1 < *(int *)(puVar7 + 8))) {
        FUN_00336dec(piVar16,0x20,1,0,0x9b,lVar8);
        uVar9 = 0x81;
        lVar8 = (long)((-2 - *(int *)(puVar7 + 8)) * 8);
      }
      local_40 = FUN_00338c68(piVar16,0,2,0,uVar9,lVar8);
      uVar9 = FUN_00335874(piVar16);
      FUN_00334348(uVar10,uVar9);
    }
    else {
      uVar9 = FUN_00338c68(piVar16,1,2,0,0x40,0);
      FUN_00336dec(piVar16,0x20,2,0,0x99,8);
      uVar10 = FUN_00335874(piVar16);
      FUN_00334348(uVar9,uVar10);
      local_40 = 0;
    }
    if (iVar22 != 0) goto LAB_00347a50;
    local_30 = 0;
LAB_00347a84:
    uVar9 = FUN_00335874(piVar16);
    puVar7[6] = uVar9;
LAB_00347a90:
    if (uVar17 != 0x82) goto LAB_00347c68;
    cVar15 = local_4 != 0;
    if ((bool)cVar15) {
      FUN_00336dec(piVar16,0x20,3,0,0x9b,(long)*(int *)((long)param_1 + 100));
    }
    iVar23 = *(int *)(puVar7 + 8);
    if (iVar23 < 0) {
      if (sVar19 == 0x7b) {
        cVar15 = cVar15 + '\x02';
        if (local_4 == 0) {
          FUN_00336dec(piVar16,0x20,3,0,0x9b,(long)iVar18);
        }
LAB_00347b00:
        FUN_00339724(param_1,cVar15);
      }
      else {
        if (iVar23 == -1) {
          FUN_00336dec(piVar16,0x20,0x9b,(long)iVar18,0x19,0);
        }
        if (sVar19 == 0x7a || local_18 != 0) {
          cVar15 = cVar15 + '\x01';
          goto LAB_00347b00;
        }
        if ((bool)cVar15) goto LAB_00347b00;
      }
      if (local_4 == 0) {
        iVar23 = 0;
        if (sVar19 == 0x7b) {
          iVar23 = 0;
          goto LAB_00347f00;
        }
LAB_00347f88:
        if (sVar19 != 0x7a && local_18 == 0) goto LAB_003480e4;
        iVar23 = iVar23 << 3;
        uVar9 = 2;
      }
      else {
        FUN_00336dec(piVar16,0x20,0x99,0,3,0);
        if (sVar19 != 0x7b) {
          iVar23 = 1;
          goto LAB_00347f88;
        }
        if (local_4 != 0) {
          FUN_00336dec(piVar16,0x20,3,0,0x9b,(long)iVar18);
        }
        iVar23 = 1;
LAB_00347f00:
        FUN_00336dec(piVar16,0x20,0x99,iVar23 * 8,2,0);
        if (*(int *)(puVar7 + 8) == -1) {
          uVar9 = 8;
          if (local_4 != 0) {
            uVar9 = 0x10;
          }
          FUN_00336c58(piVar16,0x60,0x9b,(long)iVar18,0x19,0,0x40,uVar9);
        }
        iVar23 = iVar23 * 8 + 8;
        uVar9 = 3;
      }
      goto LAB_00347f70;
    }
    uVar26 = local_18;
    if (sVar19 != 0x79) {
      uVar26 = 1;
    }
    uVar24 = iVar23 + 1 + (byte)cVar15 + uVar26;
    FUN_00339724(param_1,(ulong)uVar24);
    if (local_4 != 0) {
      FUN_00336dec(piVar16,0x20,0x99,0,3,0);
    }
    lVar8 = (long)iVar18;
    FUN_00336dec(piVar16,0x20,1,0,0x9b,lVar8);
    FUN_00336c58(piVar16,0x60,3,0,0x19,0,0x40,
                 -(ulong)(uVar24 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar24 << 3);
    uVar24 = (uint)(local_4 != 0);
    uVar25 = (uint)(local_4 != 0);
    iVar23 = uVar25 * 8;
    if (uVar26 == 0) {
      FUN_00336dec(piVar16,0x20,0x9b,lVar8,3,0);
    }
    else {
      FUN_00336dec(piVar16,0x20,0x99,iVar23,2,0);
      uVar24 = uVar25 + 1;
      FUN_00336dec(piVar16,0x20,0x9b,lVar8,3,0);
      iVar23 = iVar23 + 8;
    }
    FUN_00336dec(piVar16,0x20,0x99,iVar23,1,0);
    FUN_00337044(param_1,param_2,0,uVar24 + *(int *)(puVar7 + 8));
  }
LAB_003480e4:
  if (uVar17 == 0x88 || uVar17 == 0x8d) {
    uVar3 = *puVar14;
    if (uVar3 == 0x8e) {
      uVar9 = FUN_00338c68(piVar16,0,0x9b,
                           (long)*(int *)((long)param_1 + 0x44) +
                           (long)(int)((uint)puVar14[1] << 1) * 8,0x9b,
                           (long)*(int *)((long)param_1 + 0x44) + 8);
      FUN_0033583c(piVar16,puVar7 + 8,uVar9);
      goto LAB_00348138;
    }
    if (uVar3 == 0x8f) {
      lVar8 = param_1[0x1b];
      uVar26 = (uint)puVar14[2];
      lVar20 = (ulong)puVar14[1] * param_1[0x1d] * 2;
      FUN_00336dec(piVar16,0x20,4,0,2,0);
      FUN_00336dec(piVar16,0x20,1,0,0x9b,(long)*(int *)((long)param_1 + 0x44) + 8);
      FUN_00336c58(piVar16,0x262,3,0,0x9b,
                   (long)*(int *)((long)param_1 + 0x44) +
                   (long)(int)((uint)*(ushort *)(lVar8 + lVar20) << 1) * 8,1,0);
      puVar21 = (ushort *)(lVar8 + lVar20 + param_1[0x1d] * 2);
      while (uVar26 = uVar26 - 1, 0 < (int)uVar26) {
        FUN_00336c58(piVar16,0x62,2,0,0x9b,
                     (long)*(int *)((long)param_1 + 0x44) + (long)(int)((uint)*puVar21 << 1) * 8,1,0
                    );
        FUN_00336c58(piVar16,0x266,3,0,3,0,2,0);
        puVar21 = puVar21 + param_1[0x1d];
      }
      FUN_00336dec(piVar16,0x20,2,0,4,0);
      uVar9 = FUN_00338b04(piVar16,0);
      FUN_0033583c(piVar16,puVar7 + 8,uVar9);
LAB_003482ec:
      puVar14 = puVar14 + 3;
    }
    else {
      bVar4 = uVar3 == 0xa0;
      if ((!bVar4 && 2 < (ushort)(uVar3 - 0x90)) && (bVar4 || (ushort)(uVar3 - 0x90) != 3)) {
        puVar13 = (undefined8 *)FUN_0033581c(piVar16,0x40);
        if (*piVar16 != 0) {
          return (ushort *)0x0;
        }
        puVar13[4] = 0;
        puVar13[5] = 0;
        *puVar13 = 0;
        puVar13[1] = 0;
        puVar13[2] = 0;
        puVar13[3] = 0;
        puVar13[4] = puVar14;
        puVar13[6] = 0;
        puVar13[7] = 0;
        puVar7[8] = puVar13;
        puVar14 = (ushort *)FUN_00346854(param_1,puVar14,puVar13,1);
      }
      else {
        puVar7[8] = 0;
        if (uVar3 == 0x93) {
          puVar14 = puVar14 + 1;
        }
        else {
          if (uVar3 != 0x92 && !bVar4) {
            lVar8 = param_1[0x26];
            if (uVar3 == 0x90) {
              if (lVar8 != 0) {
                uVar3 = puVar14[1];
                if (uVar3 != 0xffff) {
                  if (*(long *)(lVar8 + 0x28) == 0) {
                    bVar4 = uVar3 == 0;
                  }
                  else {
                    bVar4 = *(ushort *)(param_1[2] + (*(long *)(lVar8 + 0x28) + 2) * 2) == uVar3;
                  }
                  if (!bVar4) goto LAB_003484a0;
                }
LAB_00348138:
                puVar14 = puVar14 + 2;
                goto LAB_00348380;
              }
            }
            else if ((lVar8 != 0) && (*(long *)(lVar8 + 0x28) != 0)) {
              psVar12 = (short *)(param_1[0x1b] + (ulong)puVar14[1] * param_1[0x1d] * 2);
              for (uVar26 = (uint)puVar14[2]; uVar26 != 0; uVar26 = uVar26 - 1) {
                if (*psVar12 == *(short *)(param_1[2] + (*(long *)(lVar8 + 0x28) + 2) * 2))
                goto LAB_003482ec;
                psVar12 = psVar12 + param_1[0x1d];
              }
            }
          }
LAB_003484a0:
          if (*local_20 == 0x78) {
            puVar14 = local_20 + 2;
            local_20 = local_20 + local_20[1];
          }
          else {
            puVar14 = local_20;
          }
        }
      }
    }
  }
LAB_00348380:
  FUN_00344b00(param_1,puVar14,local_20,puVar7);
  if (*piVar16 != 0) {
    return (ushort *)0x0;
  }
  if (uVar17 == 0x82) {
    FUN_003374e0(param_1,sVar19,*(undefined4 *)(puVar7 + 8),iVar18,local_18,local_4);
  }
  else if (uVar17 == 0x83) {
    FUN_0033915c(param_1,iVar18,puVar7);
  }
  if (iVar22 == 0x28) {
    FUN_00336dec(piVar16,0x20,3,0,0x9b,(long)local_34);
  }
  uVar24 = (uint)(iVar22 == 0x28);
  uVar26 = (uint)(sVar19 != 0x79);
  if (uVar2 != 0x84) {
    uVar26 = 1;
  }
  iVar6 = uVar24 + uVar26;
  iVar23 = iVar6;
  if (local_28 != 0) {
    if (*(int *)(param_1 + 0xd) != 0) {
      iVar23 = iVar6 + 1;
    }
    if (*(char *)(param_1[5] + (ulong)(local_28 >> 1)) == '\0') {
      iVar23 = iVar23 + 2;
    }
  }
  if (uVar17 != 0x82 && local_18 != 0) {
    iVar23 = iVar23 + 1;
LAB_00348454:
    FUN_00339724(param_1,iVar23);
  }
  else if (iVar23 != 0) goto LAB_00348454;
  if (iVar22 == 0x28) {
    FUN_00336c58(piVar16,0x62,0x99,0,3,0,0x40,1);
  }
  if (uVar26 != 0) {
    if (sVar19 == 0x79) {
      uVar9 = 0x40;
    }
    else {
      uVar9 = 2;
    }
    FUN_00336dec(piVar16,0x20,0x99,uVar24 << 3,uVar9,0);
  }
  if (local_28 == 0) {
    if (local_18 != 0) goto LAB_003488e8;
LAB_00348664:
    if (sVar19 != 0x7a) goto LAB_0034892c;
    if (iVar22 == 0) goto LAB_00348864;
    if (local_18 != 0) {
LAB_00348678:
      uVar9 = FUN_00335874(piVar16);
      puVar7[5] = uVar9;
    }
    FUN_00336c58(piVar16,0x262,0x9b,(long)local_34,0x9b,(long)local_34,0x40,1);
    uVar9 = FUN_00338b04(piVar16,1);
    FUN_00334348(uVar9,local_30);
    bVar4 = uVar17 == 0x82;
LAB_003486c0:
    if (!bVar4) {
      FUN_00336dcc(*param_1,1);
    }
  }
  else {
    iVar6 = FUN_00337694(param_1,iVar6,local_28,iVar18);
    if (local_18 == 0) {
LAB_00348628:
      if (*(char *)(param_1[5] + (ulong)(local_28 >> 1)) != '\0') {
        FUN_00336dec(piVar16,0x20,0x9b,
                     (long)*(int *)((long)param_1 + 0x44) + (long)(int)(local_28 + 1) * 8,2,0);
      }
      goto LAB_00348664;
    }
LAB_003488e8:
    if (uVar17 != 0x82) {
      FUN_00336dec(piVar16,0x20,0x99,(long)(iVar6 << 3),0x40,0);
    }
    if (sVar19 != 0x7a) {
      uVar9 = FUN_00335874(piVar16);
      puVar7[5] = uVar9;
      if (local_28 == 0) goto LAB_0034892c;
      goto LAB_00348628;
    }
    if (local_28 != 0) goto LAB_00348628;
    if (iVar22 != 0) goto LAB_00348678;
LAB_00348864:
    if ((ushort)(uVar17 - 0x84) < 5) {
      uVar9 = FUN_00338b04(piVar16,0x18);
    }
    else {
      if (local_18 != 0) {
        uVar9 = FUN_00335874(piVar16);
        puVar7[5] = uVar9;
      }
      if (uVar17 != 0x82) {
        uVar9 = FUN_00338c68(piVar16,1,0x9b,(long)iVar18,2,0);
        FUN_00334348(uVar9,local_30);
        bVar4 = uVar2 == 0x94;
        goto LAB_003486c0;
      }
      uVar9 = FUN_00338c68(piVar16,1,3,0,2,0);
    }
    FUN_00334348(uVar9,local_30);
  }
  uVar9 = FUN_00335874(piVar16);
  puVar7[6] = uVar9;
LAB_0034892c:
  if (iVar22 == 0x29) {
    FUN_00338c0c(param_1);
    FUN_00336c58(piVar16,0x262,0x9b,(long)local_34,0x9b,(long)local_34,0x40,1);
    uVar9 = FUN_00338b04(piVar16,1);
    FUN_00334348(uVar9,local_30);
  }
  else if (iVar22 == 0x27) {
    FUN_00336dec(piVar16,0x20,3,0,0x9b,(long)local_34);
    FUN_00339724(param_1,1);
    FUN_00336dec(piVar16,0x20,0x99,0,3,0);
  }
  if (uVar2 == 0x94) {
    uVar9 = FUN_00335874(piVar16);
    puVar7[7] = uVar9;
  }
  else if (uVar2 == 0x95) {
    uVar9 = FUN_00338b04(piVar16,0x18);
    FUN_00334348(uVar9,*(undefined8 *)(param_3 + 0x28));
    if (local_40 != 0) {
      uVar9 = FUN_00335874(piVar16);
      FUN_00334348(local_40,uVar9);
      if ((uVar17 == 0x82) && (-1 < *(int *)(puVar7 + 8))) {
        FUN_00336dec(piVar16,0x20,0x19,0,0x9b,(long)iVar18);
        uVar9 = FUN_00338b04(piVar16,0x19);
        FUN_0033583c(piVar16,param_1 + 0x2f,uVar9);
        FUN_00336c58(piVar16,0x60,0x19,0,0x19,0,0x40,
                     -(ulong)(*(int *)(puVar7 + 8) - 1U >> 0x1f) & 0xfffffff800000000 |
                     (ulong)(*(int *)(puVar7 + 8) - 1U) << 3);
      }
      else if (sVar19 == 0x7b && uVar17 != 0x82) {
        FUN_00336dcc(*param_1,1);
      }
    }
  }
  if ((uVar2 != 0x95 && (sVar19 != 0x79) != 0) || (uVar2 == 0x94)) {
    FUN_00338c0c(param_1);
  }
  for (; *local_20 == 0x78; local_20 = local_20 + local_20[1]) {
  }
  if (uVar17 == 0x82) {
    *(uint *)(puVar7 + 8) = (uint)(local_4 != 0) | *(int *)(puVar7 + 8) << 1;
  }
  return local_20 + (long)local_38 + 2;
}

