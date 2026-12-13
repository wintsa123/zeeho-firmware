// 功能：功能未能确认；根据 uVar4 分派处理分支。
// rea decompile_all
// name: FUN_0033dc80
// address: 0x33dc80
// body: available
// range: 0x33dc80-0x33f853 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0033dc80(undefined8 *param_1,ushort *param_2,long *param_3)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  int iVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  byte bVar17;
  ushort *puVar18;
  ushort *puVar19;
  long *plVar20;
  ushort *puVar21;
  undefined8 uVar22;
  uint uVar23;
  uint uVar24;
  ulong uVar25;
  uint *puVar26;
  ulong uVar27;
  int local_20;
  int local_1c;
  ushort *local_18;
  long local_8;
  
  iVar3 = *(int *)(param_1 + 0x38);
  uVar22 = *param_1;
  local_18 = param_2 + 1;
  uVar6 = *param_2;
  local_8 = 0;
  plVar1 = &local_8;
  if ((uVar6 & 1) != 0) {
    plVar1 = param_3;
  }
  if ((uVar6 >> 1 & 1) == 0) {
    uVar25 = 0x7fffffff;
    puVar19 = local_18;
  }
  else {
    uVar25 = 0;
    puVar19 = param_2 + 0x11;
  }
  bVar9 = false;
  uVar24 = 0;
  uVar27 = 0x100;
  local_1c = 0;
  uVar2 = 0;
  while (uVar5 = *puVar19, uVar5 != 0) {
    local_1c = local_1c + 1;
    uVar4 = puVar19[1];
    uVar14 = (ulong)uVar4;
    if (uVar5 == 1) {
      puVar21 = puVar19 + 2;
      if ((iVar3 != 0) && ((uVar4 & 0xfc00) == 0xd800)) {
        uVar14 = ((uVar14 & 0x3ff) << 10 | (ulong)puVar19[2] & 0x3ff) + 0x10000;
        puVar21 = puVar19 + 3;
      }
      puVar19 = puVar21;
      if (uVar27 < uVar14) {
        uVar27 = uVar14;
      }
      if (uVar14 < uVar25) {
        uVar25 = uVar14;
      }
LAB_0033dd5c:
      bVar9 = true;
    }
    else {
      if (uVar5 == 2) {
        puVar21 = puVar19 + 2;
        uVar16 = (ulong)puVar19[2];
        if ((iVar3 != 0) && ((uVar4 & 0xfc00) == 0xd800)) {
          puVar21 = puVar19 + 3;
          uVar14 = ((uVar14 & 0x3ff) << 10 | uVar16 & 0x3ff) + 0x10000;
          uVar16 = (ulong)puVar19[3];
        }
        puVar19 = puVar21 + 1;
        if (uVar14 < uVar25) {
          uVar25 = uVar14;
        }
        if ((iVar3 != 0) && (((uint)uVar16 & 0xfc00) == 0xd800)) {
          puVar19 = puVar21 + 2;
          uVar16 = ((uVar16 & 0x3ff) << 10 | (ulong)puVar21[1] & 0x3ff) + 0x10000;
        }
        if (uVar27 < uVar16) {
          uVar27 = uVar16;
        }
        goto LAB_0033dd5c;
      }
      if (uVar4 == 9) {
        puVar26 = (uint *)(&DAT_004601a4 + (ulong)puVar19[2] * 4);
        while (*puVar26 != 0xffffffff) {
          uVar14 = (ulong)*puVar26;
          puVar26 = puVar26 + 1;
          if (uVar27 < uVar14) {
            uVar27 = uVar14;
          }
          if (uVar14 < uVar25) {
            uVar25 = uVar14;
          }
        }
LAB_0033df78:
        bVar9 = true;
        goto LAB_0033e028;
      }
      switch(uVar4) {
      case 0:
        if (uVar5 == 3) {
          FUN_0033f854(param_1,0xd,puVar19 + 1,param_3,0);
          if (plVar1 == param_3) {
            uVar12 = FUN_00338b04(uVar22,0x18);
            FUN_0033583c(uVar22,plVar1,uVar12);
            return;
          }
          return;
        }
      default:
        uVar25 = 0;
        uVar27 = 0x7fffffff;
        break;
      case 1:
      case 2:
      case 3:
      case 5:
        goto LAB_0033e03c;
      case 4:
        uVar25 = 0;
        uVar27 = 0x7fffffff;
        uVar2 = 1;
        break;
      case 6:
      case 7:
      case 8:
      case 0xb:
      case 0xc:
      case 0xd:
        bVar9 = true;
LAB_0033e03c:
        uVar27 = 0x7fffffff;
        uVar25 = 0;
        uVar24 = 1;
        break;
      case 10:
        uVar25 = 0;
        uVar27 = 0x7fffffff;
        goto LAB_0033df78;
      }
LAB_0033e028:
      puVar19 = puVar19 + 3;
    }
  }
  bVar7 = (uVar6 & 1) == 0;
  if (bVar7) {
    plVar20 = (long *)0x0;
  }
  else {
    plVar20 = param_3;
  }
  FUN_0033b048(param_1,uVar27,plVar20,!bVar7);
  uVar6 = *param_2;
  if ((uVar6 >> 2 & 1) == 0) {
    if ((uVar6 & 2) == 0) {
      FUN_00336c58(uVar22,0x62,3,0,1,0,0x40,uVar25);
      plVar20 = &local_8;
      if ((*param_2 & 1) == 0) {
        plVar20 = param_3;
      }
      uVar12 = FUN_00338c68(uVar22,4,3,0,0x40,uVar27 - uVar25);
      FUN_0033583c(uVar22,plVar20,uVar12);
    }
    else {
      uVar12 = FUN_00338c68(uVar22,4,1,0,0x40,0xff);
      iVar10 = FUN_0033a92c(param_1,local_18,
                            (ulong)(long)*(char *)((long)param_2 + 0x21) >> 0x1f & 1,1,&local_8);
      if (iVar10 == 0) {
        FUN_00336c58(uVar22,0x65,3,0,1,0,0x40,7);
        FUN_00336c58(uVar22,0x69,1,0,1,0,0x40,3);
        FUN_00336dec(uVar22,0x21,1,0,0x81,local_18);
        FUN_00336c58(uVar22,0x68,3,0,0x40,1,3,0);
        FUN_00336c58(uVar22,0x265,0,0,1,0,3,0);
        uVar13 = FUN_00338b04(uVar22,1);
        FUN_0033583c(uVar22,&local_8,uVar13);
      }
      uVar13 = FUN_00338b04(uVar22,0x18);
      local_18 = param_2 + 0x11;
      FUN_0033583c(uVar22,param_3,uVar13);
      uVar13 = FUN_00335874(uVar22);
      FUN_00334348(uVar12,uVar13);
    }
LAB_0033ded0:
    bVar17 = 0;
  }
  else {
    if ((uVar6 & 2) == 0) goto LAB_0033ded0;
    FUN_00336dec(uVar22,0x20,5,0,1,0);
    iVar10 = FUN_0033a92c(param_1,local_18,0,1,plVar1);
    if (iVar10 == 0) {
      uVar12 = FUN_00338c68(uVar22,4,1,0,0x40,0xff);
      FUN_00336c58(uVar22,0x65,3,0,1,0,0x40,7);
      FUN_00336c58(uVar22,0x69,1,0,1,0,0x40,3);
      FUN_00336dec(uVar22,0x21,1,0,0x81,local_18);
      FUN_00336c58(uVar22,0x68,3,0,0x40,1,3,0);
      FUN_00336c58(uVar22,0x265,0,0,1,0,3,0);
      uVar13 = FUN_00338b04(uVar22,1);
      FUN_0033583c(uVar22,plVar1,uVar13);
      uVar13 = FUN_00335874(uVar22);
      FUN_00334348(uVar12,uVar13);
    }
    local_18 = param_2 + 0x11;
    FUN_00336dec(uVar22,0x20,1,0,5,0);
    bVar17 = 1;
  }
  uVar23 = uVar24 | uVar2;
  if (uVar23 == 0) {
    uVar23 = 1;
  }
  else {
    if ((bool)((bVar17 ^ 1) & bVar9)) {
      FUN_00336dec(uVar22,0x20,5,0,1,0);
    }
    FUN_00336c58(uVar22,0x69,3,0,1,0,0x40,7);
    FUN_00336c58(uVar22,0x68,3,0,3,0,0x40,1);
    FUN_00336dec(uVar22,0x23,3,0,0x83,&DAT_00459030);
    FUN_00336c58(uVar22,0x65,1,0,1,0,0x40,0x7f);
    FUN_00336c58(uVar22,0x68,3,0,3,0,0x40,7);
    FUN_00336c58(uVar22,0x60,1,0,1,0,3,0);
    FUN_00336dec(uVar22,0x20,3,0,0x40,&DAT_00448430);
    FUN_00336dec(uVar22,0x23,3,0,0x183,1);
    if (uVar2 == 0) {
      if (bVar9) {
        FUN_00336dec(uVar22,0x20,1,0,5,0);
LAB_0033e468:
        FUN_00336c58(uVar22,0x68,1,0,3,0,0x40,2);
        uVar23 = 5;
        FUN_00336c58(uVar22,0x68,3,0,3,0,0x40);
        FUN_00336c58(uVar22,0x60,3,0,3,0,1,0);
        FUN_00336dec(uVar22,0x20,1,0,5,0);
        FUN_00336dec(uVar22,0x21,5,0,0x83,&DAT_0045d431);
      }
      else {
LAB_0033f6ec:
        FUN_00336c58(uVar22,0x68,1,0,3,0,0x40,2);
        FUN_00336c58(uVar22,0x68,3,0,3,0,0x40);
        FUN_00336c58(uVar22,0x60,3,0,3,0,1,0);
        FUN_00336c58(uVar22,0x60,1,0,3,0,1,0);
        FUN_00336dec(uVar22,0x20,1,0,0x40,&DAT_0045d431);
        FUN_00336dec(uVar22,0x21,1,0,0x381,0);
      }
    }
    else {
      FUN_00336c58(uVar22,0x68,1,0,3,0,0x40,2);
      FUN_00336c58(uVar22,0x68,3,0,3,0,0x40);
      FUN_00336c58(uVar22,0x60,3,0,3,0,1,0);
      FUN_00336dec(uVar22,0x20,1,0,0x40,&DAT_0045d430);
      FUN_00336dec(uVar22,0x21,1,0,0x381,0);
      puVar19 = local_18;
      while (uVar6 = *puVar19, uVar6 != 0) {
        uVar5 = puVar19[1];
        if (uVar6 == 1) {
          puVar18 = puVar19 + 2;
          if ((iVar3 != 0) && ((uVar5 & 0xfc00) == 0xd800)) goto LAB_0033e538;
        }
        else if (uVar6 == 2) {
          puVar21 = puVar19 + 2;
          if ((iVar3 == 0) || ((uVar5 & 0xfc00) != 0xd800)) {
            uVar6 = puVar19[2];
          }
          else {
            puVar21 = puVar19 + 3;
            uVar6 = puVar19[3];
          }
          puVar18 = puVar21 + 1;
          if ((iVar3 != 0) && ((uVar6 & 0xfc00) == 0xd800)) {
            puVar18 = puVar21 + 2;
          }
        }
        else {
          if (uVar5 == 4) {
            local_1c = local_1c + -1;
            bVar7 = plVar1 != param_3 && local_1c == 0;
            if (uVar6 == 4) {
              bVar7 = plVar1 == param_3 || local_1c != 0;
            }
            uVar12 = FUN_00338c68(uVar22,bVar7,1,0,0x40,puVar19[2]);
            plVar20 = param_3;
            if (0 < local_1c) {
              plVar20 = plVar1;
            }
            FUN_0033583c(uVar22,plVar20,uVar12);
          }
LAB_0033e538:
          puVar18 = puVar19 + 3;
        }
        puVar19 = puVar18;
      }
      if (bVar9) {
        FUN_00336dec(uVar22,0x20,1,0,5,0);
        if (uVar24 != 0) goto LAB_0033e468;
      }
      else if (uVar24 != 0) goto LAB_0033f6ec;
    }
  }
  uVar25 = 0;
  iVar10 = 0;
  uVar27 = 0;
LAB_0033f7dc:
  lVar15 = local_8;
  uVar6 = *local_18;
  if (uVar6 == 0) {
    if (local_8 != 0) {
      uVar22 = FUN_00335874(uVar22);
      FUN_00334364(lVar15,uVar22);
    }
    return;
  }
  local_20 = local_1c + -1;
  bVar7 = local_20 == 0;
  bVar8 = plVar1 != param_3;
  uVar5 = local_18[1];
  uVar14 = (ulong)uVar5;
  bVar9 = bVar8 && bVar7;
  uVar16 = uVar25;
  if (uVar6 == 1) {
    puVar19 = local_18 + 2;
    if ((iVar3 != 0) && ((uVar5 & 0xfc00) == 0xd800)) {
      uVar14 = ((uVar14 & 0x3ff) << 10 | (ulong)local_18[2] & 0x3ff) + 0x10000;
      puVar19 = local_18 + 3;
    }
    local_18 = puVar19;
    if (2 < iVar10) {
LAB_0033e6e4:
      FUN_00336c58(uVar22,0x262,0,0,1,0,0x40);
      FUN_0033833c(uVar22,0x266,3,0);
      lVar15 = FUN_00338b04(uVar22,!bVar8 || !bVar7);
LAB_0033e728:
      iVar10 = 0;
      goto LAB_0033e72c;
    }
    if (1 < (ushort)(*local_18 - 1)) {
      if (iVar10 != 0) goto LAB_0033e6e4;
      lVar15 = FUN_00338c68(uVar22,bVar9,1,0,0x40,uVar14 - uVar27);
      goto LAB_0033e76c;
    }
    FUN_00336c58(uVar22,0x262,0,0,1,0,0x40);
    bVar9 = iVar10 == 0;
    iVar10 = iVar10 + 1;
    uVar11 = 0x66;
    if (bVar9) {
      uVar11 = 0x20;
    }
    FUN_0033833c(uVar22,uVar11,3,0);
    goto LAB_0033e6cc;
  }
  if (uVar6 == 2) {
    puVar19 = local_18 + 2;
    if (iVar3 == 0) {
      if (uVar27 != uVar14) goto LAB_0033e7b8;
      uVar16 = (ulong)local_18[2];
      uVar27 = uVar14;
      local_18 = local_18 + 3;
    }
    else {
      if ((uVar5 & 0xfc00) == 0xd800) {
        puVar19 = local_18 + 3;
        uVar14 = ((uVar14 & 0x3ff) << 10 | (ulong)local_18[2] & 0x3ff) + 0x10000;
      }
      if (uVar27 == uVar14) {
        local_18 = puVar19 + 1;
        uVar6 = *puVar19;
        uVar16 = (ulong)uVar6;
      }
      else {
LAB_0033e7b8:
        if (uVar14 < uVar27) {
          lVar15 = uVar27 - uVar14;
          uVar12 = 0x60;
        }
        else {
          lVar15 = uVar14 - uVar27;
          uVar12 = 0x62;
        }
        FUN_00336c58(uVar22,uVar12,1,0,1,0,0x40,lVar15);
        local_18 = puVar19 + 1;
        uVar6 = *puVar19;
        uVar16 = (ulong)uVar6;
        uVar27 = uVar14;
        if (iVar3 == 0) goto LAB_0033e82c;
      }
      uVar27 = uVar14;
      if ((uVar6 & 0xfc00) == 0xd800) {
        uVar16 = ((uVar16 & 0x3ff) << 10 | (ulong)puVar19[1] & 0x3ff) + 0x10000;
        local_18 = puVar19 + 2;
      }
    }
LAB_0033e82c:
    if (2 < iVar10) {
LAB_0033e8bc:
      FUN_00336c58(uVar22,0x1462,0,0,1,0,0x40);
      FUN_0033833c(uVar22,0x266,3,5);
      lVar15 = FUN_00338b04(uVar22,!bVar8 || !bVar7);
      goto LAB_0033e728;
    }
    if ((ushort)(*local_18 - 1) < 2) {
      FUN_00336c58(uVar22,0x1462,0,0,1,0,0x40);
      bVar9 = iVar10 == 0;
      iVar10 = iVar10 + 1;
      uVar11 = 0x66;
      if (bVar9) {
        uVar11 = 0x20;
      }
      FUN_0033833c(uVar22,uVar11,3,5);
      goto LAB_0033e6cc;
    }
    if (iVar10 != 0) goto LAB_0033e8bc;
    lVar15 = FUN_00338c68(uVar22,bVar9 ^ 5,1,0,0x40,uVar16 - uVar27);
    goto LAB_0033e72c;
  }
  if (uVar6 == 4) {
    bVar9 = !bVar8 || !bVar7;
  }
  switch(uVar5) {
  case 0:
    if (bVar9 != false) goto switchD_0033e948_default;
    bVar17 = 0x18;
    goto LAB_0033e954;
  case 1:
    FUN_00336c58(uVar22,0x262,0,0,uVar23,0,0x40,9 - uVar25);
    FUN_0033833c(uVar22,0x20,3,0);
    FUN_00336c58(uVar22,0x262,0,0,uVar23,0,0x40,5 - uVar25);
    FUN_0033833c(uVar22,0x66,3,0);
    FUN_00336c58(uVar22,0x262,0,0,uVar23,0,0x40,8 - uVar25);
    FUN_0033833c(uVar22,0x266,3,0);
    goto LAB_0033ea1c;
  case 2:
    uVar16 = (ulong)*(int *)(&DAT_004481e4 + (ulong)local_18[2] * 8);
    if (uVar25 != uVar16) {
      if (uVar16 < uVar25) {
        lVar15 = uVar25 - uVar16;
        uVar12 = 0x60;
      }
      else {
        lVar15 = uVar16 - uVar25;
        uVar12 = 0x62;
      }
      FUN_00336c58(uVar22,uVar12,uVar23,0,uVar23,0,0x40,lVar15);
    }
    lVar15 = FUN_00338c68(uVar22,bVar9 ^ 5,uVar23,0,0x40,
                          (long)*(int *)(&DAT_004481e4 + (long)(int)((uint)local_18[2] * 2 + 1) * 4)
                          - uVar16);
    break;
  case 3:
    lVar15 = FUN_00338c68(uVar22,bVar9,uVar23,0,0x40,local_18[2] - uVar25);
    break;
  case 4:
    local_20 = local_1c;
  default:
switchD_0033e948_default:
    lVar15 = 0;
    break;
  case 5:
    goto switchD_0033e948_caseD_5;
  case 6:
  case 7:
    if (uVar27 != 9) {
      if (uVar27 < 10) {
        lVar15 = 9 - uVar27;
        uVar12 = 0x62;
      }
      else {
        lVar15 = uVar27 - 9;
        uVar12 = 0x60;
      }
      FUN_00336c58(uVar22,uVar12,1,0,1,0,0x40,lVar15);
    }
    FUN_00336c58(uVar22,0x1462,0,0,1,0,0x40,4);
    FUN_0033833c(uVar22,0x20,3,5);
    FUN_00336c58(uVar22,0x262,0,0,1,0,0x40,0x7c);
    FUN_0033833c(uVar22,0x66,3,0);
    FUN_00336c58(uVar22,0x262,0,0,1,0,0x40,0x1805);
    FUN_0033833c(uVar22,0x66,3,0);
    if (uVar25 != 0x1b) {
      if (uVar25 < 0x1c) {
        lVar15 = 0x1b - uVar25;
        uVar12 = 0x62;
      }
      else {
        lVar15 = uVar25 - 0x1b;
        uVar12 = 0x60;
      }
      FUN_00336c58(uVar22,uVar12,uVar23,0,uVar23,0,0x40,lVar15);
    }
    FUN_00336c58(uVar22,0x1462,0,0,uVar23,0,0x40,2);
    FUN_0033833c(uVar22,0x266,3,5);
    uVar27 = 9;
    lVar15 = FUN_00338b04(uVar22,bVar9 ^ 1);
    uVar16 = 0x1b;
    break;
  case 8:
    FUN_00336c58(uVar22,0x262,0,0,1,0,0x40,0x5f - uVar27);
    FUN_0033833c(uVar22,0x20,3,0);
    goto switchD_0033e948_caseD_5;
  case 9:
    lVar15 = (ulong)local_18[2] * 4;
    uVar2 = *(uint *)(&DAT_004601a8 + lVar15) ^ *(uint *)(&DAT_004601a4 + lVar15);
    if ((uVar2 - 1 & uVar2) != 0) {
      uVar2 = *(uint *)(&DAT_004601a8 + lVar15) ^ *(uint *)(&DAT_004601ac + lVar15);
      if ((uVar2 - 1 & uVar2) != 0) {
        FUN_00336c58(uVar22,0x262,0,0,1,0,0x40,*(uint *)(&DAT_004601a4 + lVar15) - uVar27);
        puVar26 = (uint *)(&DAT_004601a8 + lVar15);
        uVar11 = 0x20;
        goto LAB_0033efd4;
      }
      if (uVar27 == 0) {
        uVar12 = 1;
      }
      else {
        FUN_00336c58(uVar22,0x60,3,0,1,0,0x40,uVar27);
        uVar12 = 3;
        uVar2 = *(uint *)(&DAT_004601a8 + lVar15) ^ *(uint *)(&DAT_004601a4 + lVar15);
      }
      FUN_00336c58(uVar22,0x66,3,0,uVar12,0,0x40,uVar2);
      FUN_00336c58(uVar22,0x262,0,0,3,0,0x40,*(undefined4 *)(&DAT_004601ac + lVar15));
      FUN_0033833c(uVar22,0x20,3,0);
      FUN_00336c58(uVar22,0x262,0,0,1,0,0x40,*(uint *)(&DAT_004601a4 + lVar15) - uVar27);
      puVar26 = (uint *)(&DAT_004601b0 + lVar15);
      uVar11 = 0x66;
      if (*puVar26 != 0xffffffff) goto LAB_0033efd4;
      uVar11 = 0x266;
      goto LAB_0033efd4;
    }
    if (uVar27 == 0) {
      uVar12 = 1;
    }
    else {
      FUN_00336c58(uVar22,0x60,3,0,1,0,0x40,uVar27);
      uVar12 = 3;
      uVar2 = *(uint *)(&DAT_004601a8 + lVar15) ^ *(uint *)(&DAT_004601a4 + lVar15);
    }
    FUN_00336c58(uVar22,0x66,3,0,uVar12,0,0x40,uVar2);
    puVar26 = (uint *)(&DAT_004601ac + lVar15);
    FUN_00336c58(uVar22,0x262,0,0,3,0,0x40,*(undefined4 *)(&DAT_004601a8 + lVar15));
    FUN_0033833c(uVar22,0x20,3,0);
    while (*puVar26 != 0xffffffff) {
      FUN_00336c58(uVar22,0x262,0,0,1,0,0x40,*puVar26 - uVar27);
      puVar26 = puVar26 + 1;
      uVar11 = 0x66;
      if (*puVar26 == 0xffffffff) {
        uVar11 = 0x266;
      }
LAB_0033efd4:
      FUN_0033833c(uVar22,uVar11,3,0);
    }
LAB_0033ea1c:
    bVar17 = bVar9 ^ 1;
LAB_0033e954:
    lVar15 = FUN_00338b04(uVar22,bVar17);
    break;
  case 10:
    FUN_00336c58(uVar22,0x262,0,0,1,0,0x40,0x24 - uVar27);
    FUN_0033833c(uVar22,0x20,3,0);
    FUN_00336c58(uVar22,0x262,0,0,1,0,0x40,0x40 - uVar27);
    FUN_0033833c(uVar22,0x66,3,0);
    FUN_00336c58(uVar22,0x262,0,0,1,0,0x40,0x60 - uVar27);
    FUN_0033833c(uVar22,0x66,3,0);
    if (uVar27 != 0xa0) {
      if (uVar27 < 0xa1) {
        lVar15 = 0xa0 - uVar27;
        uVar12 = 0x62;
      }
      else {
        lVar15 = uVar27 - 0xa0;
        uVar12 = 0x60;
      }
      FUN_00336c58(uVar22,uVar12,1,0,1,0,0x40,lVar15);
    }
    FUN_00336c58(uVar22,0x1462,0,0,1,0,0x40,0xd75f);
    FUN_0033833c(uVar22,0x66,3,5);
    FUN_00336c58(uVar22,0x60,1,0,1,0,0x40,0xa0);
    FUN_00336c58(uVar22,0xc62,0,0,1,0,0x40,0xe000);
    FUN_0033833c(uVar22,0x266,3);
    lVar15 = FUN_00338b04(uVar22,bVar9 ^ 1);
    goto LAB_0033f1f4;
  case 0xb:
    if (uVar25 != 5) {
      if (uVar25 < 6) {
        lVar15 = 5 - uVar25;
        uVar12 = 0x62;
      }
      else {
        lVar15 = uVar25 - 5;
        uVar12 = 0x60;
      }
      FUN_00336c58(uVar22,uVar12,uVar23,0,uVar23,0,0x40,lVar15);
    }
    FUN_00336c58(uVar22,0x1062,0,0,uVar23,0,0x40,0x15);
    FUN_0033833c(uVar22,0x20,3,4);
    uVar12 = FUN_00338c68(uVar22,1,uVar23,0,0x40,0xfffffffffffffffc);
    if (uVar27 != 0x2066) {
      if (uVar27 < 0x2067) {
        lVar15 = 0x2066 - uVar27;
        uVar13 = 0x62;
      }
      else {
        lVar15 = uVar27 - 0x2066;
        uVar13 = 0x60;
      }
      FUN_00336c58(uVar22,uVar13,1,0,1,0,0x40,lVar15);
    }
    FUN_00336c58(uVar22,0x1462,0,0,1,0,0x40,3);
    FUN_0033833c(uVar22,0x20,3,5);
    FUN_00336c58(uVar22,0x262,0,0,1,0,0x40,0xffffffffffffe5b6);
    FUN_0033833c(uVar22,0x66,3,0);
    uVar13 = 0xfffffffffffff7a8;
    goto LAB_0033f350;
  case 0xc:
    if (uVar25 != 5) {
      if (uVar25 < 6) {
        lVar15 = 5 - uVar25;
        uVar12 = 0x62;
      }
      else {
        lVar15 = uVar25 - 5;
        uVar12 = 0x60;
      }
      FUN_00336c58(uVar22,uVar12,uVar23,0,uVar23,0,0x40,lVar15);
    }
    FUN_00336c58(uVar22,0x1062,0,0,uVar23,0,0x40,0x15);
    FUN_0033833c(uVar22,0x20,3,4);
    FUN_00336c58(uVar22,0x262,0,0,uVar23,0,0x40,0x18);
    FUN_0033833c(uVar22,0x65,3,1);
    uVar12 = FUN_00338c68(uVar22,1,uVar23,0,0x40,0xfffffffffffffffc);
    if (uVar27 != 0x2066) {
      if (uVar27 < 0x2067) {
        lVar15 = 0x2066 - uVar27;
        uVar13 = 0x62;
      }
      else {
        lVar15 = uVar27 - 0x2066;
        uVar13 = 0x60;
      }
      FUN_00336c58(uVar22,uVar13,1,0,1,0,0x40,lVar15);
    }
    FUN_00336c58(uVar22,0x1462,0,0,1,0,0x40,3);
    FUN_0033833c(uVar22,0x20,3,5);
    uVar13 = 0xffffffffffffe5b6;
LAB_0033f350:
    FUN_00336c58(uVar22,0x262,0,0,1,0,0x40,uVar13);
    FUN_0033833c(uVar22,0x66,3,0);
    uVar27 = 0x2066;
    uVar13 = FUN_00335874(uVar22);
    FUN_00334348(uVar12,uVar13);
    lVar15 = FUN_00338c68(uVar22,bVar9,3,0,0x40,0);
    uVar16 = 5;
    break;
  case 0xd:
    if (uVar25 != 0x17) {
      if (uVar25 < 0x18) {
        lVar15 = 0x17 - uVar25;
        uVar12 = 0x62;
      }
      else {
        lVar15 = uVar25 - 0x17;
        uVar12 = 0x60;
      }
      FUN_00336c58(uVar22,uVar12,uVar23,0,uVar23,0,0x40,lVar15);
    }
    FUN_00336c58(uVar22,0x1462,0,0,uVar23,0,0x40,3);
    FUN_0033833c(uVar22,0x20,3,5);
    if (uVar27 != 0) {
      FUN_00336c58(uVar22,0x60,1,0,1,0,0x40,uVar27);
    }
    FUN_00336c58(uVar22,0x1462,0,0,1,0,0x40,0x7f);
    uVar25 = 0x10;
    FUN_0033833c(uVar22,0x65,3,5);
    FUN_00336c58(uVar22,0x60,uVar23,0,uVar23,0,0x40,7);
    FUN_00336c58(uVar22,0x1462,0,0,uVar23,0,0x40,6);
    FUN_0033833c(uVar22,0x266,3,5);
    lVar15 = FUN_00338b04(uVar22,bVar9 ^ 1);
LAB_0033f1f4:
    uVar27 = 0;
    uVar16 = uVar25;
  }
LAB_0033e95c:
  local_18 = local_18 + 3;
LAB_0033e76c:
  uVar25 = uVar16;
LAB_0033e72c:
  if (lVar15 != 0) {
    plVar20 = param_3;
    if (0 < local_20) {
      plVar20 = plVar1;
    }
    FUN_0033583c(uVar22,plVar20,lVar15);
  }
LAB_0033e6cc:
  local_1c = local_20;
  goto LAB_0033f7dc;
switchD_0033e948_caseD_5:
  if (uVar25 != 5) {
    if (uVar25 < 6) {
      lVar15 = 5 - uVar25;
      uVar12 = 0x62;
    }
    else {
      lVar15 = uVar25 - 5;
      uVar12 = 0x60;
    }
    FUN_00336c58(uVar22,uVar12,uVar23,0,uVar23,0,0x40,lVar15);
  }
  FUN_00336c58(uVar22,0x1462,0,0,uVar23,0,0x40,4);
  uVar11 = 0x66;
  if (local_18[1] == 5) {
    uVar11 = 0x20;
  }
  FUN_0033833c(uVar22,uVar11,3,5);
  FUN_00336c58(uVar22,0x62,uVar23,0,uVar23,0,0x40,8);
  FUN_00336c58(uVar22,0x1462,0,0,uVar23,0,0x40,2);
  FUN_0033833c(uVar22,0x266,3,5);
  lVar15 = FUN_00338b04(uVar22,bVar9 ^ 1);
  uVar16 = 0xd;
  goto LAB_0033e95c;
}

