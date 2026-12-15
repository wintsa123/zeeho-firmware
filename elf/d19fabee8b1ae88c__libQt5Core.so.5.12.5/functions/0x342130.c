// 功能：功能未能确认；根据 local_24 分派处理分支。
// rea decompile_all
// name: FUN_00342130
// address: 0x342130
// body: available
// range: 0x342130-0x343213 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


short * FUN_00342130(undefined8 *param_1,long param_2,undefined8 *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  undefined4 uVar11;
  int iVar12;
  short *psVar13;
  long lVar14;
  short *psVar15;
  uint uVar16;
  int extraout_w8;
  int extraout_w12;
  int *piVar17;
  undefined4 uVar18;
  int iVar19;
  undefined8 uVar20;
  undefined2 local_48;
  int local_40;
  ushort local_24;
  short local_22;
  int local_20;
  uint local_1c;
  short *local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  piVar17 = (int *)*param_1;
  local_20 = 0;
  iVar12 = *(int *)(param_1[3] + (param_2 - param_1[2] >> 1) * 4);
  local_10 = 0;
  local_8 = 0;
  if (iVar12 == 0) {
    uVar20 = 0x99;
    local_40 = 8;
  }
  else {
    local_40 = iVar12 + 8;
    uVar20 = 0x9b;
  }
  puVar4 = (undefined8 *)FUN_0033581c(piVar17,0x40);
  if (*piVar17 != 0) {
    return (short *)0x0;
  }
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[2] = 0;
  puVar4[3] = 0;
  puVar4[4] = 0;
  puVar4[5] = 0;
  puVar4[6] = 0;
  puVar4[7] = 0;
  lVar9 = param_1[2];
  *puVar4 = *param_3;
  lVar10 = param_1[3];
  puVar4[4] = param_2;
  *param_3 = puVar4;
  iVar19 = *(int *)(lVar10 + ((param_2 + 2) - lVar9 >> 1) * 4);
  if ((param_2 != param_1[0xe]) && (*(int *)(param_1 + 0xf) == 0)) {
    iVar19 = 0;
  }
  uVar5 = FUN_0033476c(param_1,param_2,&local_24,&local_22,&local_20,&local_1c,&local_18);
  uVar11 = 0x9b;
  if (local_22 != 0x16) {
    uVar11 = 4;
  }
  uVar18 = 0;
  if (local_22 == 0x16) {
    uVar18 = 0x10;
  }
  iVar1 = extraout_w12;
  if (iVar19 == 0) {
    iVar1 = 0;
  }
  if (iVar1 != 0) {
    uVar6 = FUN_00338c68(piVar17,5,2,0,0x9b,(long)iVar19);
    FUN_0033583c(piVar17,puVar4 + 3,uVar6);
  }
  if (local_1c < 2) {
    if (local_1c == 1) {
      FUN_0033f854(param_1,local_22,uVar5,puVar4 + 3);
    }
  }
  else {
    if ((((*(int *)(param_1 + 0x12) == 1) && (*(int *)(param_1 + 0x38) == 0)) && (local_22 != 0x11))
       && (local_22 != 0x16)) {
      FUN_00336c58(piVar17,0x60,1,0,2,0,0x40,local_1c << 1);
      uVar6 = FUN_00338c68(piVar17,4,1,0,0x1a,0);
      FUN_0033583c(piVar17,puVar4 + 3,uVar6);
      FUN_00336dec(piVar17,0x20,uVar11,uVar18,0x40,local_1c);
      uVar6 = FUN_00335874(piVar17);
      FUN_0033f854(param_1,local_22,uVar5,puVar4 + 3,0);
      FUN_00336c58(piVar17,0x262,uVar11,uVar18,uVar11,uVar18,0x40,1);
      uVar7 = FUN_00338b04(piVar17,1);
    }
    else {
      FUN_00336dec(piVar17,0x20,uVar11,uVar18,0x40,local_1c);
      uVar6 = FUN_00335874(piVar17);
      FUN_0033f854(param_1,local_22,uVar5,puVar4 + 3,1);
      FUN_00336c58(piVar17,0x262,uVar11,uVar18,uVar11,uVar18,0x40,1);
      uVar7 = FUN_00338b04(piVar17,1);
    }
    FUN_00334348(uVar7,uVar6);
  }
  uVar16 = (uint)local_24;
  switch(local_24) {
  case 0x21:
  case 0x27:
    if (local_22 == 0x11 || local_22 == 0x16) {
      FUN_00339724(param_1,2);
      FUN_00336dec(piVar17,0x20,0x99,0,2,0);
      FUN_00336dec(piVar17,0x20,0x99,8,0x40,0);
      if (local_24 == 0x27) {
        FUN_00336dec(piVar17,0x20,0x9b,0x10,0x40,local_20);
      }
      uVar20 = FUN_00335874(piVar17);
      FUN_0033f854(param_1,local_22,uVar5,puVar4 + 6,1);
      if (local_24 == 0x27) {
        FUN_00336dec(piVar17,0x20,1,0,0x9b,0x10);
        FUN_00336c58(piVar17,0x262,1,0,1,0,0x40);
        lVar9 = FUN_00338b04(piVar17,0);
        FUN_00336dec(piVar17,0x20,0x9b,0x10,1,0);
      }
      else {
        lVar9 = 0;
      }
      FUN_00339724(param_1,1);
      FUN_00336dec(piVar17,0x20,0x99,0,2,0);
      uVar5 = FUN_00338b04(piVar17,0x18);
      FUN_00334348(uVar5,uVar20);
      if (lVar9 != 0) {
        uVar20 = FUN_00335874(piVar17);
        FUN_00334348(lVar9,uVar20);
      }
    }
    else {
      iVar1 = *(int *)(param_1 + 0x38);
      lVar9 = (long)iVar12;
      lVar10 = (long)local_40;
      if ((1 < (ushort)(local_22 - 0x1dU)) && ((ushort)(*local_18 - 0x1dU) < 2)) {
        if ((iVar1 != 0) && ((local_18[1] & 0xfc00U) == 0xd800)) goto LAB_003430d4;
        psVar15 = local_18;
        if (*local_18 == 0x1e) {
          psVar13 = local_18 + 1;
          uVar16 = (uint)local_24;
          iVar1 = FUN_003351b4(param_1,psVar13);
          if (iVar1 == 0) goto LAB_00342a50;
          uVar2 = FUN_00333bfc(param_1,psVar13);
          iVar1 = extraout_w8;
          if (uVar2 == 0) goto LAB_003430d0;
        }
        else {
LAB_00342a50:
          uVar2 = 0;
        }
        local_18 = psVar15 + 2;
        uVar3 = (uint)(ushort)psVar15[1];
        if ((uVar2 >> 8 & 1) != 0) {
          uVar2 = (uVar2 & 0xff) << 8;
        }
        if (uVar2 != 0) {
          uVar3 = uVar3 | uVar2 & 0xffff;
        }
        *(undefined4 *)(puVar4 + 7) = 1;
        local_48 = (undefined2)uVar3;
        *(uint *)(puVar4 + 6) = uVar2;
        *(undefined2 *)((long)puVar4 + 0x34) = local_48;
        if (uVar16 == 0x27) {
          FUN_00336dec(piVar17,0x20,uVar11,uVar18,0x40,local_20 + 1);
        }
        uVar6 = FUN_00338b04(piVar17,0x18);
        uVar7 = FUN_00335874(piVar17);
        if (local_24 == 0x27) {
          FUN_00336c58(piVar17,0x262,uVar11,uVar18,uVar11,uVar18,0x40,1);
          uVar8 = FUN_00338b04(piVar17,0);
          FUN_0033583c(piVar17,puVar4 + 3,uVar8);
        }
        FUN_0033f854(param_1,local_22,uVar5,puVar4 + 3,0);
        if (iVar19 != 0) {
          FUN_00336dec(piVar17,0x20,0x9b,(long)iVar19,2,0);
        }
        uVar8 = FUN_00335874(piVar17);
        FUN_00334348(uVar6,uVar8);
        FUN_0033d9f8(param_1,puVar4 + 3);
        FUN_00336dec(piVar17,0x23,1,0,0x82,0);
        if (uVar2 != 0) {
          FUN_00336c58(piVar17,0x66,1,0,1,0,0x40,uVar2);
        }
        uVar6 = FUN_00338c68(piVar17,1,1,0,0x40,uVar3);
        FUN_00334348(uVar6,uVar7);
        if (iVar12 == 0) {
          FUN_00339724(param_1,2);
        }
        FUN_00336dec(piVar17,0x20,uVar20,lVar9,2,0);
        FUN_00336dec(piVar17,0x20,uVar20,lVar10,2,0);
        if (local_24 == 0x27) {
          FUN_00336c58(piVar17,0x262,uVar11,uVar18,uVar11,uVar18,0x40,1);
          uVar6 = FUN_00338b04(piVar17,0);
          FUN_0033583c(piVar17,&local_10,uVar6);
        }
        uVar6 = FUN_00335874(piVar17);
        FUN_0033f854(param_1,local_22,uVar5,&local_10,0);
        if (iVar19 != 0) {
          FUN_00336dec(piVar17,0x20,0x9b,(long)iVar19,2,0);
        }
        FUN_0033d9f8(param_1,&local_10);
        FUN_00336dec(piVar17,0x23,1,0,0x82,0);
        if (uVar2 != 0) {
          FUN_00336c58(piVar17,0x66,1,0,1,0,0x40,uVar2);
        }
        if (local_24 == 0x21) {
          uVar5 = FUN_00338c68(piVar17,1,1,0,0x40,uVar3);
          FUN_00334348(uVar5,uVar6);
          FUN_00336dec(piVar17,0x20,uVar20,lVar9,2,0);
        }
        else {
          uVar5 = FUN_00338c68(piVar17,1,1,0,0x40,uVar3);
          FUN_00336dec(piVar17,0x20,uVar20,lVar9,2,0);
          uVar7 = FUN_00335874(piVar17);
          FUN_00334348(uVar5,uVar7);
        }
        if (local_24 == 0x27) {
          FUN_00336c58(piVar17,0x262,uVar11,uVar18,uVar11,uVar18,0x40,1);
          uVar5 = 1;
        }
        else {
          uVar5 = 0x18;
        }
        uVar5 = FUN_00338b04(piVar17,uVar5);
        FUN_00334348(uVar5,uVar6);
        uVar5 = local_10;
        uVar6 = FUN_00335874(piVar17);
        FUN_00334364(uVar5,uVar6);
        FUN_00336dec(piVar17,0x20,2,0,uVar20,lVar9);
        FUN_00336c58(piVar17,0x60,2,0,2,0,0x40);
        iVar12 = 0;
        uVar5 = 2;
        goto LAB_00342a40;
      }
LAB_003430d0:
      if (iVar1 == 0) {
        if (iVar12 == 0) {
          FUN_00339724(param_1,2);
        }
        FUN_00336dec(piVar17,0x20,uVar20,lVar10,2,0);
        if (local_24 == 0x27) {
          FUN_00336dec(piVar17,0x20,uVar11,uVar18,0x40,local_20);
        }
        uVar6 = FUN_00335874(piVar17);
        FUN_0033d9f8(param_1,&local_10);
        FUN_0033f854(param_1,local_22,uVar5,&local_8,0);
        if (local_24 == 0x27) {
          FUN_00336c58(piVar17,0x262,uVar11,uVar18,uVar11,uVar18,0x40,1);
          uVar5 = FUN_00338b04(piVar17,1);
          FUN_00334348(uVar5,uVar6);
          FUN_00336c58(piVar17,0x60,2,0,2,0,0x40);
        }
        else {
          uVar5 = FUN_00338b04(piVar17,0x18);
          FUN_00334348(uVar5,uVar6);
        }
        uVar5 = local_8;
        uVar6 = FUN_00335874(piVar17);
        FUN_00334364(uVar5,uVar6);
        FUN_00336c58(piVar17,0x62,2,0,2,0,0x40);
        uVar5 = local_10;
        uVar6 = FUN_00335874(piVar17);
        FUN_00334364(uVar5,uVar6);
        lVar14 = 0;
        uVar6 = 2;
        uVar5 = uVar20;
        lVar10 = lVar9;
      }
      else {
LAB_003430d4:
        if (iVar12 == 0) {
          FUN_00339724(param_1,2);
        }
        FUN_00336dec(piVar17,0x20,uVar20,lVar9,2,0);
        FUN_00336dec(piVar17,0x20,uVar20,lVar10,2,0);
        if (local_24 == 0x27) {
          FUN_00336dec(piVar17,0x20,uVar11,uVar18,0x40,local_20);
        }
        uVar6 = FUN_00335874(piVar17);
        FUN_0033f854(param_1,local_22,uVar5,&local_10,1);
        FUN_00336dec(piVar17,0x20,uVar20,lVar9,2,0);
        if (local_24 == 0x27) {
          FUN_00336c58(piVar17,0x262,uVar11,uVar18,uVar11,uVar18,0x40,1);
          uVar5 = 1;
        }
        else {
          uVar5 = 0x18;
        }
        uVar5 = FUN_00338b04(piVar17,uVar5);
        FUN_00334348(uVar5,uVar6);
        uVar5 = local_10;
        uVar6 = FUN_00335874(piVar17);
        FUN_00334364(uVar5,uVar6);
        uVar5 = 2;
        lVar10 = 0;
        uVar6 = uVar20;
        lVar14 = lVar9;
      }
      FUN_00336dec(piVar17,0x20,uVar5,lVar10,uVar6,lVar14);
      if (iVar19 != 0) {
        iVar12 = 0;
        uVar5 = 2;
        lVar9 = (long)iVar19;
        uVar20 = 0x9b;
        goto LAB_00342a40;
      }
    }
    break;
  case 0x22:
    if (iVar12 == 0) {
      FUN_00339724(param_1,1);
    }
    FUN_00336dec(piVar17,0x20,uVar20,(long)iVar12,2,0);
    uVar20 = FUN_00335874(piVar17);
    puVar4[5] = uVar20;
    goto LAB_00342c48;
  default:
    goto switchD_003423a4_caseD_23;
  case 0x25:
  case 0x26:
    if (iVar12 == 0) {
      FUN_00339724(param_1,1);
    }
    FUN_00336dec(piVar17,0x20,uVar20,(long)iVar12,2,0);
    if (local_24 == 0x25) {
      FUN_0033f854(param_1,local_22,uVar5,puVar4 + 6,1);
    }
    break;
  case 0x28:
    if (iVar12 == 0) {
      FUN_00339724(param_1,2);
    }
    FUN_00336dec(piVar17,0x20,uVar20,(long)iVar12,2,0);
    uVar5 = 0x40;
    lVar9 = (long)local_40;
    iVar12 = local_20 + 1;
LAB_00342a40:
    FUN_00336dec(piVar17,0x20,uVar20,lVar9,uVar5,iVar12);
    break;
  case 0x2a:
    if (*(int *)(param_1 + 0x38) == 0) {
      uVar20 = FUN_00335874(piVar17);
      FUN_0033d9f8(param_1,&local_10);
      FUN_0033f854(param_1,local_22,uVar5,&local_8,0);
      uVar5 = FUN_00338b04(piVar17,0x18);
      FUN_00334348(uVar5,uVar20);
      uVar20 = local_8;
      uVar5 = FUN_00335874(piVar17);
      FUN_00334364(uVar20,uVar5);
      FUN_00336c58(piVar17,0x62,2,0,2,0,0x40);
      uVar20 = local_10;
      uVar5 = FUN_00335874(piVar17);
      FUN_00334364(uVar20,uVar5);
    }
    else {
      FUN_00336dec(piVar17,0x20,uVar11,uVar18,2,0);
      uVar20 = FUN_00335874(piVar17);
      FUN_0033f854(param_1,local_22,uVar5,&local_10,1);
      FUN_00336dec(piVar17,0x20,uVar11,uVar18,2,0);
      uVar5 = FUN_00338b04(piVar17,0x18);
      FUN_00334348(uVar5,uVar20);
      uVar20 = local_10;
      uVar5 = FUN_00335874(piVar17);
      FUN_00334364(uVar20,uVar5);
      FUN_00336dec(piVar17,0x20,2,0,uVar11,uVar18);
    }
LAB_00342c48:
    if (iVar19 != 0) {
      lVar9 = (long)iVar19;
      uVar18 = 0;
      uVar11 = 2;
      uVar20 = 0x9b;
LAB_00342c5c:
      FUN_00336dec(piVar17,0x20,uVar20,lVar9,uVar11,uVar18);
    }
    goto switchD_003423a4_caseD_23;
  case 0x2c:
    FUN_00336dec(piVar17,0x20,uVar11,uVar18,2,0);
    FUN_0033f854(param_1,local_22,uVar5,&local_10,1);
    FUN_00336dec(piVar17,0x20,uVar11,uVar18,2,0);
    uVar20 = local_10;
    uVar5 = FUN_00335874(piVar17);
    FUN_00334364(uVar20,uVar5);
    goto LAB_00342f34;
  case 0x2d:
    if (*(int *)(param_1 + 0x38) == 0) {
      FUN_00336dec(piVar17,0x20,uVar11,uVar18,0x40,local_20);
      uVar20 = FUN_00335874(piVar17);
      FUN_0033d9f8(param_1,&local_10);
      FUN_0033f854(param_1,local_22,uVar5,&local_8,0);
      FUN_00336c58(piVar17,0x262,uVar11,uVar18,uVar11,uVar18,0x40,1);
      uVar5 = FUN_00338b04(piVar17,1);
      FUN_00334348(uVar5,uVar20);
      FUN_00336c58(piVar17,0x60,2,0,2,0,0x40);
      uVar20 = local_8;
      uVar5 = FUN_00335874(piVar17);
      FUN_00334364(uVar20,uVar5);
      FUN_00336c58(piVar17,0x62,2,0,2,0,0x40);
      uVar20 = local_10;
      uVar5 = FUN_00335874(piVar17);
      FUN_00334364(uVar20,uVar5);
      goto switchD_003423a4_caseD_23;
    }
    FUN_00336dec(piVar17,0x20,0x9b,0x18,2,0);
    FUN_00336dec(piVar17,0x20,uVar11,uVar18,0x40,local_20);
    uVar20 = FUN_00335874(piVar17);
    FUN_0033f854(param_1,local_22,uVar5,&local_10,1);
    FUN_00336dec(piVar17,0x20,0x9b,0x18,2,0);
    FUN_00336c58(piVar17,0x262,uVar11,uVar18,uVar11,uVar18,0x40,1);
    uVar5 = FUN_00338b04(piVar17,1);
    FUN_00334348(uVar5,uVar20);
    uVar20 = local_10;
    uVar5 = FUN_00335874(piVar17);
    FUN_00334364(uVar20,uVar5);
    uVar18 = 0x18;
    uVar11 = 0x9b;
LAB_00342f34:
    lVar9 = 0;
    uVar20 = 2;
    goto LAB_00342c5c;
  }
  uVar20 = FUN_00335874(piVar17);
  puVar4[5] = uVar20;
switchD_003423a4_caseD_23:
  FUN_00338c0c(param_1);
  return local_18;
}

