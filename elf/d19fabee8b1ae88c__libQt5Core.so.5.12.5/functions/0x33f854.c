// 功能：功能未能确认；检查条件 param_2 == 0x11。
// rea decompile_all
// name: FUN_0033f854
// address: 0x33f854
// body: available
// range: 0x33f854-0x34051f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ushort * FUN_0033f854(undefined8 *param_1,ushort param_2,ushort *param_3,undefined8 param_4,
                     int param_5)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ushort *puVar10;
  long lVar11;
  code *pcVar12;
  undefined8 uVar13;
  long lVar14;
  uint uVar15;
  uint uVar16;
  undefined2 local_18;
  short sStack_16;
  ushort uStack_14;
  ushort uStack_12;
  undefined2 local_10;
  undefined2 uStack_e;
  
  uVar13 = *param_1;
  if (param_2 == 0x11) {
    if (param_5 != 0) {
      FUN_0033d9f8(param_1,param_4);
    }
    FUN_0033b048(param_1,*(undefined4 *)((long)param_1 + 0xc4),0,0);
    uVar6 = FUN_00338c68(uVar13,1,1,0,0x40,0xd);
    local_18 = 0;
    sStack_16 = 0;
    uStack_14 = 0;
    uStack_12 = 0;
    if (*(int *)(param_1 + 0x12) == 4) {
      FUN_0033db2c(param_1,&local_18);
    }
    else {
      uVar8 = FUN_00338c68(uVar13,3,2,0,0x1a,0);
      FUN_0033583c(uVar13,&local_18,uVar8);
    }
    FUN_00336dec(uVar13,0x23,1,0,0x82,0);
    uVar7 = FUN_00338c68(uVar13,1,1,0,0x40,10);
    FUN_00336c58(uVar13,0x60,2,0,2,0,0x40);
    uVar8 = FUN_00338b04(uVar13,0x18);
    uVar9 = FUN_00335874(uVar13);
    FUN_00334348(uVar6,uVar9);
    FUN_0033b364(param_1,*(undefined4 *)(param_1 + 0x18),param_4,0);
    uVar6 = CONCAT26(uStack_12,CONCAT24(uStack_14,CONCAT22(sStack_16,local_18)));
    uVar9 = FUN_00335874(uVar13);
    FUN_00334364(uVar6,uVar9);
    uVar6 = FUN_00335874(uVar13);
    FUN_00334348(uVar7,uVar6);
    uVar13 = FUN_00335874(uVar13);
    goto LAB_0033fd24;
  }
  if (0x11 < param_2) {
    if (param_2 < 0x1f) {
      if (param_2 < 0x1d) {
        if (param_2 < 0x16) {
          if (param_2 < 0x14) {
            if (param_5 != 0) {
              FUN_0033d9f8(param_1,param_4);
            }
            if (param_2 != 0x12) {
              uVar6 = 0;
            }
            else {
              uVar6 = param_4;
            }
            FUN_0033b048(param_1,0x3000,uVar6,param_2 == 0x12);
            uVar6 = FUN_00338b04(uVar13,0x19);
            FUN_0033583c(uVar13,param_1 + 0x32,uVar6);
            bVar2 = param_2 == 0x12;
          }
          else {
            if (param_5 != 0) {
              FUN_0033d9f8(param_1,param_4);
            }
            if (param_2 != 0x14) {
              uVar6 = 0;
            }
            else {
              uVar6 = param_4;
            }
            FUN_0033b048(param_1,0x2029,uVar6,param_2 == 0x14);
            uVar6 = FUN_00338b04(uVar13,0x19);
            FUN_0033583c(uVar13,param_1 + 0x33,uVar6);
            bVar2 = param_2 == 0x14;
          }
          goto LAB_0033f8fc;
        }
        if (param_2 != 0x16) {
          return param_3;
        }
        if (param_5 != 0) {
          FUN_0033d9f8(param_1,param_4);
        }
        FUN_00336dec(uVar13,0x20,1,0,0x16,0);
        if (*(int *)(param_1 + 0x38) == 0) {
          pcVar12 = (code *)&LAB_0033410c;
        }
        else {
          pcVar12 = FUN_00333d94;
          if (*(int *)((long)param_1 + 0x1c4) != 0) {
            pcVar12 = FUN_00333f20;
          }
        }
        FUN_00338ae4(uVar13,pcVar12);
        if (*(int *)((long)param_1 + 0x1c4) != 0) {
          uVar6 = FUN_00338c68(uVar13,0,1,0,0x40,0);
          FUN_0033583c(uVar13,param_4,uVar6);
        }
        FUN_00336dec(uVar13,0x20,2,0,1,0);
        if (*(int *)(param_1 + 0x12) != 4) {
          return param_3;
        }
        uVar8 = FUN_00338c68(uVar13,2,1,0,0x1a,0);
        FUN_0033c6bc(param_1,1);
        uVar13 = FUN_00335874(uVar13);
        goto LAB_0033fd24;
      }
      if (*(int *)(param_1 + 0x38) == 0) {
        iVar5 = 1;
      }
      else {
        iVar5 = ((*param_3 & 0xfc00) == 0xd800) + 1;
      }
      if ((param_5 != 0) && (*(int *)(param_1 + 0x12) != 1)) {
        FUN_0033d9f8(param_1,param_4);
      }
      if (((param_2 == 0x1d) || (iVar3 = FUN_003351b4(param_1,param_3), iVar3 == 0)) ||
         (iVar3 = FUN_00333bfc(param_1,param_3), iVar3 != 0)) {
        FUN_00336c58(uVar13,0x60,2,0,2,0,0x40,iVar5 << 1);
        if ((iVar5 == 2) || ((param_5 != 0 && (*(int *)(param_1 + 0x12) == 1)))) {
          uVar6 = FUN_00338c68(uVar13,4,2,0,0x1a,0);
          FUN_0033583c(uVar13,param_4,uVar6);
        }
        local_18 = (undefined2)(iVar5 << 1);
        sStack_16 = 0;
        uStack_14 = 0xffff;
        uStack_12 = 0xffff;
        local_10 = 0;
        uStack_e = 0;
        puVar10 = (ushort *)FUN_00338ed8(param_1,param_2 == 0x1e,param_3,&local_18,param_4);
        return puVar10;
      }
      uVar1 = *param_3;
      uVar15 = (uint)uVar1;
      if ((*(int *)(param_1 + 0x38) != 0) && ((uVar1 & 0xfc00) == 0xd800)) {
        uVar15 = ((uVar1 & 0x3ff) << 10 | param_3[1] & 0x3ff) + 0x10000;
      }
      if ((param_5 != 0) && (*(int *)(param_1 + 0x12) == 1)) {
        uVar6 = FUN_00338c68(uVar13,3,2,0,0x1a,0);
        FUN_0033583c(uVar13,param_4,uVar6);
      }
      uVar4 = FUN_00335254(param_1,uVar15);
      uVar16 = uVar15;
      if (uVar15 < uVar4) {
        uVar16 = uVar4;
      }
      FUN_0033b048(param_1,uVar16,0,0);
      FUN_00336c58(uVar13,0x262,0,0,1,0,0x40,uVar4);
      FUN_0033605c(uVar13,0,1,0x40,uVar15);
      uVar6 = 1;
    }
    else {
      if (0x6f < param_2) {
        if (param_2 != 0x70) {
          return param_3;
        }
        if (param_5 != 0) {
          FUN_0033d9f8(param_1,param_4);
        }
        FUN_0033dc80(param_1,param_3 + 1,param_4);
        return param_3 + ((ulong)*param_3 - 1);
      }
      if (0x6d < param_2) {
        if (param_5 != 0) {
          FUN_0033d9f8(param_1,param_4);
        }
        if (param_2 != 0x6f) {
          uVar6 = 0;
        }
        else {
          uVar6 = param_4;
        }
        FUN_0033b048(param_1,0xff,uVar6,param_2 == 0x6f);
        iVar5 = FUN_0033a92c(param_1,param_3,param_2 == 0x6f,0,param_4);
        if (iVar5 == 0) {
          lVar11 = FUN_00338c68(uVar13,4,1,0,0x40,0xff);
          lVar14 = lVar11;
          if (param_2 == 0x6e) {
            lVar14 = 0;
            FUN_0033583c(uVar13,param_4,lVar11);
          }
          FUN_00336c58(uVar13,0x65,3,0,1,0,0x40,7);
          FUN_00336c58(uVar13,0x69,1,0,1,0,0x40,3);
          FUN_00336dec(uVar13,0x21,1,0,0x81,param_3);
          FUN_00336c58(uVar13,0x68,3,0,0x40,1,3,0);
          FUN_00336c58(uVar13,0x265,0,0,1,0,3,0);
          uVar6 = FUN_00338b04(uVar13,0);
          FUN_0033583c(uVar13,param_4,uVar6);
          if (lVar14 != 0) {
            uVar13 = FUN_00335874(uVar13);
            FUN_00334348(lVar14,uVar13);
          }
        }
        return param_3 + 0x10;
      }
      if (0x20 < param_2) {
        return param_3;
      }
      if (param_5 != 0) {
        FUN_0033d9f8(param_1,param_4);
      }
      uVar1 = *param_3;
      uVar16 = (uint)uVar1;
      if ((*(int *)(param_1 + 0x38) == 0) || ((uVar1 & 0xfc00) != 0xd800)) {
        iVar5 = 1;
      }
      else {
        iVar5 = 2;
        uVar16 = ((uVar1 & 0x3ff) << 10 | param_3[1] & 0x3ff) + 0x10000;
      }
      if ((param_2 == 0x1f) || (iVar3 = FUN_003351b4(param_1,param_3), iVar3 == 0)) {
        FUN_0033b048(param_1,uVar16,param_4,1);
        uVar15 = uVar16;
      }
      else {
        uVar15 = FUN_00335254(param_1,uVar16);
        uVar4 = uVar16;
        if (uVar16 < uVar15) {
          uVar4 = uVar15;
        }
        FUN_0033b048(param_1,uVar4,param_4,1);
        if (((uVar16 ^ uVar15) - 1 & (uVar16 ^ uVar15)) == 0) {
          FUN_00336c58(uVar13,0x66,1,0,1,0,0x40);
          uVar15 = uVar16 | uVar15;
        }
        else {
          uVar6 = FUN_00338c68(uVar13,0,1,0,0x40,uVar16);
          FUN_0033583c(uVar13,param_4,uVar6);
        }
      }
      uVar6 = 0;
    }
    uVar6 = FUN_00338c68(uVar13,uVar6,1,0,0x40,uVar15);
    FUN_0033583c(uVar13,param_4,uVar6);
    return param_3 + iVar5;
  }
  if (param_2 < 0xc) {
    if (param_2 < 10) {
      if (param_2 < 6) {
        return param_3;
      }
      if (param_2 < 8) {
        if (param_5 != 0) {
          FUN_0033d9f8(param_1,param_4);
        }
        FUN_0033932c(param_1,param_4,param_2 == 6);
        FUN_00336c58(uVar13,0x265,0,0,1,0,0x40,8);
        bVar2 = param_2 == 7;
      }
      else {
        if (param_5 != 0) {
          FUN_0033d9f8(param_1,param_4);
        }
        FUN_0033932c(param_1,param_4,param_2 == 8);
        FUN_00336c58(uVar13,0x265,0,0,1,0,0x40);
        bVar2 = param_2 == 9;
      }
    }
    else {
      if (param_5 != 0) {
        FUN_0033d9f8(param_1,param_4);
      }
      FUN_0033932c(param_1,param_4,param_2 == 10);
      FUN_00336c58(uVar13,0x265,0,0,1,0,0x40,0x10);
      bVar2 = param_2 == 0xb;
    }
    bVar2 = !bVar2;
LAB_0033f8fc:
    uVar6 = FUN_00338b04(uVar13,bVar2);
    FUN_0033583c(uVar13,param_4,uVar6);
    return param_3;
  }
  if (param_2 == 0xe) {
    if (param_5 != 0) {
      FUN_0033d9f8(param_1,param_4);
    }
LAB_0033fea8:
    FUN_00336c58(uVar13,0x60,2,0,2,0,0x40);
    return param_3;
  }
  if (0xe < param_2) {
    local_18 = 4;
    sStack_16 = (param_2 == 0xf) + 3;
    uStack_14 = *param_3;
    uStack_12 = param_3[1];
    local_10 = 0;
    if (param_5 != 0) {
      FUN_0033d9f8(param_1,param_4);
    }
    FUN_0033dc80(param_1,&local_18,param_4);
    return param_3 + 2;
  }
  if (param_2 == 0xc) {
    if (param_5 != 0) {
      FUN_0033d9f8(param_1,param_4);
    }
    FUN_0033b048(param_1,*(undefined4 *)((long)param_1 + 0xb4),param_4,1);
    if ((*(int *)(param_1 + 0x16) != 0) || ((int)*(uint *)((long)param_1 + 0xbc) < 0x100)) {
      FUN_0033b364(param_1,*(int *)(param_1 + 0x16),param_4,1);
      return param_3;
    }
    uVar8 = FUN_00338c68(uVar13,1,1,0,0x40,*(uint *)((long)param_1 + 0xbc) >> 8 & 0xff);
    local_18 = 0;
    sStack_16 = 0;
    uStack_14 = 0;
    uStack_12 = 0;
    if (*(int *)(param_1 + 0x12) == 4) {
      FUN_0033db2c(param_1,&local_18);
    }
    else {
      uVar6 = FUN_00338c68(uVar13,3,2,0,0x1a,0);
      FUN_0033583c(uVar13,&local_18,uVar6);
    }
    FUN_00336dec(uVar13,0x23,1,0,0x82,0);
    uVar6 = FUN_00338c68(uVar13,0,1,0,0x40,*(undefined1 *)((long)param_1 + 0xbc));
    FUN_0033583c(uVar13,param_4,uVar6);
    uVar6 = CONCAT26(uStack_12,CONCAT24(uStack_14,CONCAT22(sStack_16,local_18)));
    uVar7 = FUN_00335874(uVar13);
    FUN_00334364(uVar6,uVar7);
    uVar13 = FUN_00335874(uVar13);
  }
  else {
    if (param_2 != 0xd) {
      return param_3;
    }
    if (param_5 != 0) {
      FUN_0033d9f8(param_1,param_4);
    }
    if (*(int *)(param_1 + 0x38) == 0) goto LAB_0033fea8;
    if (*(int *)((long)param_1 + 0x1c4) != 0) {
      FUN_0033b048(param_1,0x7fffffff,param_4,1);
      return param_3;
    }
    FUN_00336dec(uVar13,0x23,1,0,0x82,0);
    FUN_00336c58(uVar13,0x60,2,0,2,0,0x40);
    uVar8 = FUN_00338c68(uVar13,2,1,0,0x40,0xd800);
    FUN_00336c58(uVar13,0x65,1,0,1,0,0x40,0xfc00);
    FUN_00336c58(uVar13,0x262,0,0,1,0,0x40,0xd800);
    FUN_0033833c(uVar13,0x20,1,0);
    FUN_00336c58(uVar13,0x68,1,0,1,0,0x40);
    FUN_00336c58(uVar13,0x60,2,0,2,0,1,0);
    uVar13 = FUN_00335874(uVar13);
  }
LAB_0033fd24:
  FUN_00334348(uVar8,uVar13);
  return param_3;
}

