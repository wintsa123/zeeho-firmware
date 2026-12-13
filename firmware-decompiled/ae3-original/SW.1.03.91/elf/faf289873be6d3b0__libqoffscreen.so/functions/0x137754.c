// 功能：功能未能确认；可见对 FT_MulFix 的调用。
// rea decompile_all
// name: FUN_00137754
// address: 0x137754
// body: available
// range: 0x137754-0x1380e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00137754(long param_1,long param_2,long param_3,long param_4,long param_5)

{
  byte *pbVar1;
  undefined8 *puVar2;
  byte bVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  byte bVar11;
  int iVar12;
  ulong *puVar13;
  int iVar14;
  uint uVar15;
  byte *pbVar16;
  ulong uVar17;
  uint uVar18;
  undefined8 uVar19;
  long extraout_x12;
  long *plVar20;
  ulong uVar21;
  undefined8 *puVar22;
  long lVar23;
  long lVar24;
  uint local_4c;
  undefined8 local_48;
  byte *local_40;
  ulong local_38 [4];
  ulong uStack_18;
  byte *local_10;
  ulong local_8;
  
  uVar6 = FUN_00125458(param_2,param_3 + param_4);
  if (uVar6 != 0) {
    return (ulong)uVar6;
  }
  uVar6 = FUN_00127988(param_2,param_5);
  if (uVar6 != 0) {
    return (ulong)uVar6;
  }
  puVar22 = *(undefined8 **)(param_1 + 0x28);
  pbVar10 = *(byte **)(param_2 + 0x40);
  uVar19 = *puVar22;
  pbVar1 = pbVar10 + param_5;
  pbVar16 = pbVar10 + 1;
  if ((param_5 == 0) || (-1 < (char)*pbVar10)) {
    local_4c = 0;
    local_48 = pbVar10;
    if ((pbVar1 < pbVar16) || (bVar3 = *pbVar10, local_48 = pbVar16, (char)bVar3 < '\0')) {
LAB_001380d0:
      local_4c = 8;
    }
    else {
      if ((bVar3 >> 2 & 1) == 0) {
        if ((bVar3 >> 1 & 1) == 0) {
          uVar6 = 0;
        }
        else {
          if (pbVar1 < pbVar10 + 2) goto LAB_001380d0;
          uVar6 = (uint)pbVar10[1];
          local_48 = pbVar10 + 2;
        }
        if ((bVar3 & 1) == 0) {
          uVar7 = 0;
        }
        else {
          if (pbVar1 < local_48 + 1) goto LAB_001380d0;
          uVar7 = (uint)*local_48;
          local_48 = local_48 + 1;
        }
      }
      else {
        if (pbVar1 < pbVar10 + 2) goto LAB_001380d0;
        uVar6 = pbVar10[1] & 0xf;
        uVar7 = (uint)(pbVar10[1] >> 4);
        local_48 = pbVar10 + 2;
      }
      uVar9 = uVar6 + uVar7;
      if (*(uint *)(param_1 + 4) < uVar9) {
        uVar18 = uVar9 + 7 & 0xfffffff8;
        uVar19 = FUN_00127d8c(uVar19,8,*(uint *)(param_1 + 4),uVar18,*(undefined8 *)(param_1 + 8),
                              &local_4c);
        *(undefined8 *)(param_1 + 8) = uVar19;
        if (local_4c != 0) goto LAB_00137d70;
        *(uint *)(param_1 + 4) = uVar18;
      }
      lVar24 = *(long *)(param_1 + 8);
      uVar17 = 0;
      *(ulong *)(param_1 + 0x10) = lVar24 + (ulong)(byte)uVar6 * 8;
      iVar14 = 0;
      for (uVar21 = 0; (uint)uVar21 < uVar9; uVar21 = uVar21 + 1) {
        if ((uVar21 & 7) == 0) {
          if (pbVar1 < local_48 + 1) goto LAB_001380d0;
          uVar17 = (ulong)*local_48;
          local_48 = local_48 + 1;
        }
        if ((uVar17 & 1) == 0) {
          if (pbVar1 < local_48 + 1) goto LAB_001380d0;
          iVar14 = iVar14 + (uint)*local_48;
          local_48 = local_48 + 1;
        }
        else {
          if (pbVar1 < local_48 + 2) goto LAB_001380d0;
          iVar14 = (int)CONCAT11(*local_48,local_48[1]);
          local_48 = local_48 + 2;
        }
        uVar17 = uVar17 >> 1;
        *(long *)(lVar24 + uVar21 * 8) = (long)iVar14;
      }
      if (((bVar3 >> 3 & 1) == 0) || (local_4c = FUN_001376f4(&local_48,pbVar1), local_4c == 0)) {
        local_40 = (byte *)0x0;
        local_38[0] = 0;
        *(undefined1 *)(param_1 + 0x30) = 0;
        local_10 = (byte *)0x0;
        local_8 = 0;
        do {
          pbVar16 = local_48 + 1;
          if (pbVar1 < pbVar16) goto LAB_001380d0;
          uVar9 = *local_48 & 0xf;
          uVar21 = (ulong)uVar9;
          bVar3 = *local_48 >> 4;
          local_48 = pbVar16;
          switch(bVar3) {
          case 0:
            goto switchD_00137c98_caseD_0;
          case 1:
          case 4:
          case 5:
            uVar9 = 1;
            break;
          case 2:
            if (uVar9 < uVar6) {
              local_40 = *(byte **)(*(long *)(param_1 + 8) + uVar21 * 8);
              goto LAB_00137dd0;
            }
            goto LAB_001380d0;
          case 3:
            if (uVar7 <= uVar9) goto LAB_001380d0;
            local_40 = local_10;
            local_8 = *(ulong *)(*(long *)(param_1 + 0x10) + uVar21 * 8);
LAB_00137dd0:
            local_38[0] = local_8;
            local_10 = local_40;
switchD_00137c98_caseD_0:
            uVar9 = 0;
            uVar21 = 0;
            break;
          case 6:
            uVar9 = 3;
            uVar21 = 0xb8e;
            break;
          case 7:
            uVar9 = 3;
            uVar21 = 0xe2b;
            break;
          default:
            uVar9 = 4;
          }
          puVar13 = local_38;
          for (uVar18 = 0; uVar18 < uVar9; uVar18 = uVar18 + 1) {
            uVar15 = (uint)uVar21 & 3;
            if (uVar15 == 1) {
              if (pbVar1 < local_48 + 2) goto LAB_001380d0;
              pbVar16 = (byte *)(long)CONCAT11(*local_48,local_48[1]);
              local_48 = local_48 + 2;
            }
            else if ((uVar21 & 3) == 0) {
              pbVar16 = local_48 + 1;
              if ((pbVar1 < pbVar16) || (bVar11 = *local_48, local_48 = pbVar16, uVar6 <= bVar11))
              goto LAB_001380d0;
              pbVar16 = *(byte **)(*(long *)(param_1 + 8) + (ulong)bVar11 * 8);
            }
            else if (uVar15 == 2) {
              if (pbVar1 < local_48 + 1) goto LAB_001380d0;
              pbVar16 = local_10 + (char)*local_48;
              local_48 = local_48 + 1;
            }
            else {
              pbVar16 = local_10;
            }
            puVar13[-1] = (ulong)pbVar16;
            uVar15 = (uint)(uVar21 >> 2) & 3;
            if (uVar15 == 1) {
              if (pbVar1 < local_48 + 2) goto LAB_001380d0;
              uVar17 = (ulong)CONCAT11(*local_48,local_48[1]);
              local_48 = local_48 + 2;
            }
            else if ((uVar21 >> 2 & 3) == 0) {
              pbVar16 = local_48 + 1;
              if ((pbVar1 < pbVar16) || (bVar11 = *local_48, local_48 = pbVar16, uVar7 <= bVar11))
              goto LAB_001380d0;
              uVar17 = *(ulong *)(*(long *)(param_1 + 0x10) + (ulong)bVar11 * 8);
            }
            else if (uVar15 == 2) {
              if (pbVar1 < local_48 + 1) goto LAB_001380d0;
              uVar17 = local_8 + (long)(char)*local_48;
              local_48 = local_48 + 1;
            }
            else {
              uVar17 = local_8;
            }
            *puVar13 = uVar17;
            if (uVar18 == 0 && uVar9 == 4) {
              if (pbVar1 < local_48 + 1) goto LAB_001380d0;
              uVar9 = 3;
              uVar21 = (ulong)*local_48;
              local_48 = local_48 + 1;
            }
            else {
              uVar21 = (ulong)((uint)uVar21 >> 4);
            }
            local_10 = (byte *)puVar13[-1];
            local_8 = *puVar13;
            puVar13 = puVar13 + 2;
          }
          switch(bVar3) {
          case 0:
            FUN_00136b88(param_1);
            FUN_00122a64(*(undefined8 *)(param_1 + 0x28));
            goto LAB_00137d70;
          case 1:
          case 2:
          case 3:
switchD_00137db0_caseD_1:
            uVar9 = FUN_001370e4(param_1,&local_40);
            break;
          case 4:
          case 5:
            FUN_00136b88(param_1);
            *(undefined1 *)(param_1 + 0x30) = 1;
            if ((((int)*(short *)(extraout_x12 + 0x1a) + (int)*(short *)(extraout_x12 + 0x62) + 1U
                  <= *(uint *)(extraout_x12 + 8)) &&
                ((int)*(short *)(extraout_x12 + 0x18) + (int)*(short *)(extraout_x12 + 0x60) + 1U <=
                 *(uint *)(extraout_x12 + 0xc))) ||
               (uVar9 = FUN_00127e6c(extraout_x12,1), uVar9 == 0)) goto switchD_00137db0_caseD_1;
            break;
          default:
            if (*(char *)(param_1 + 0x30) == '\0') {
              uVar9 = 8;
            }
            else {
              lVar24 = *(long *)(param_1 + 0x28);
              if (((int)*(short *)(lVar24 + 0x1a) + (int)*(short *)(lVar24 + 0x62) + 3U <=
                   *(uint *)(lVar24 + 8)) || (uVar9 = FUN_00127e6c(lVar24,3,0), uVar9 == 0)) {
                lVar23 = *(long *)(lVar24 + 0x70);
                sVar4 = *(short *)(lVar24 + 0x62);
                puVar13 = (ulong *)(*(long *)(lVar24 + 0x68) + (long)(int)sVar4 * 0x10);
                *puVar13 = (ulong)local_40;
                puVar13[1] = local_38[0];
                puVar13[2] = local_38[1];
                puVar13[3] = local_38[2];
                puVar13[4] = local_38[3];
                puVar13[5] = uStack_18;
                *(undefined2 *)(lVar23 + sVar4) = 0x202;
                *(undefined1 *)(lVar23 + sVar4 + 2) = 1;
                *(short *)(lVar24 + 0x62) = *(short *)(lVar24 + 0x62) + 3;
                uVar9 = 0;
              }
            }
          }
          local_4c = uVar9;
        } while (uVar9 == 0);
      }
    }
LAB_00137d70:
    uVar6 = local_4c;
    goto LAB_00137d74;
  }
  local_48 = (byte *)((ulong)local_48._4_4_ << 0x20);
  uVar6 = *(uint *)(param_1 + 0x18);
  if (pbVar16 <= pbVar1) {
    bVar3 = *pbVar10;
    pbVar10 = pbVar16;
    if ((char)bVar3 < '\0') {
      local_40 = pbVar16;
      if ((bVar3 >> 6 & 1) != 0) {
        iVar14 = FUN_001376f4(&local_40,pbVar1);
        local_48 = (byte *)CONCAT44(local_48._4_4_,iVar14);
        if (iVar14 == 0) goto LAB_001377f0;
LAB_00137868:
        uVar6 = (uint)local_48;
LAB_00137d74:
        FUN_00127ab8(param_2);
        return (ulong)uVar6;
      }
LAB_001377f0:
      uVar9 = *(uint *)(param_1 + 0x18);
      uVar7 = (bVar3 & 0x3f) + uVar9;
      if (*(uint *)(param_1 + 0x1c) < uVar7) {
        uVar7 = uVar7 + 3 & 0xfffffffc;
        pbVar10 = local_40;
        if (0x40 < uVar7) goto LAB_00137880;
        uVar19 = FUN_00127d8c(uVar19,0x20,*(uint *)(param_1 + 0x1c),uVar7,
                              *(undefined8 *)(param_1 + 0x20),&local_48);
        *(undefined8 *)(param_1 + 0x20) = uVar19;
        if ((uint)local_48 != 0) goto LAB_00137868;
        *(uint *)(param_1 + 0x1c) = uVar7;
      }
      lVar24 = *(long *)(param_1 + 0x20) + (ulong)uVar9 * 0x20 + 0x20;
      lVar23 = lVar24 + (ulong)(bVar3 & 0x3f) * 0x20;
      for (; lVar23 != lVar24; lVar24 = lVar24 + 0x20) {
        pbVar16 = local_40 + 1;
        pbVar10 = local_40;
        if (pbVar1 < pbVar16) goto LAB_00137880;
        bVar3 = *local_40;
        *(undefined8 *)(lVar24 + -0x20) = 0x10000;
        if ((bVar3 >> 4 & 1) != 0) {
          pbVar10 = pbVar16;
          if (pbVar1 < local_40 + 3) goto LAB_00137880;
          *(long *)(lVar24 + -0x20) =
               (long)(int)(-(uint)(local_40[1] >> 7) & 0xfff00000 |
                          (uint)CONCAT11(local_40[1],local_40[2]) << 4);
          pbVar16 = local_40 + 3;
        }
        local_40 = pbVar16;
        *(undefined8 *)(lVar24 + -0x18) = 0x10000;
        if ((bVar3 >> 5 & 1) != 0) {
          pbVar10 = local_40;
          if (pbVar1 < local_40 + 2) goto LAB_00137880;
          *(long *)(lVar24 + -0x18) =
               (long)(int)(-(uint)(*local_40 >> 7) & 0xfff00000 |
                          (uint)CONCAT11(*local_40,local_40[1]) << 4);
          local_40 = local_40 + 2;
        }
        pbVar10 = local_40;
        if ((bVar3 & 3) == 1) {
          if (pbVar1 < local_40 + 2) goto LAB_00137880;
          iVar14 = (int)CONCAT11(*local_40,local_40[1]);
          local_40 = local_40 + 2;
        }
        else if ((bVar3 & 3) == 2) {
          if (pbVar1 < local_40 + 1) goto LAB_00137880;
          iVar14 = (int)(char)*local_40;
          local_40 = local_40 + 1;
        }
        else {
          iVar14 = 0;
        }
        bVar11 = bVar3 >> 2 & 3;
        pbVar10 = local_40;
        if (bVar11 == 1) {
          if (pbVar1 < local_40 + 2) goto LAB_00137880;
          iVar12 = (int)CONCAT11(*local_40,local_40[1]);
          local_40 = local_40 + 2;
        }
        else if (bVar11 == 2) {
          if (pbVar1 < local_40 + 1) goto LAB_00137880;
          iVar12 = (int)(char)*local_40;
          local_40 = local_40 + 1;
        }
        else {
          iVar12 = 0;
        }
        *(int *)(lVar24 + -0x10) = iVar14;
        *(int *)(lVar24 + -0xc) = iVar12;
        pbVar10 = local_40;
        if ((bVar3 >> 6 & 1) == 0) {
          if (pbVar1 < local_40 + 1) goto LAB_00137880;
          uVar7 = (uint)*local_40;
          local_40 = local_40 + 1;
        }
        else {
          if (pbVar1 < local_40 + 2) goto LAB_00137880;
          uVar7 = (uint)CONCAT11(*local_40,local_40[1]);
          local_40 = local_40 + 2;
        }
        *(uint *)(lVar24 + -4) = uVar7;
        pbVar10 = local_40;
        if ((char)bVar3 < '\0') {
          if (pbVar1 < local_40 + 3) goto LAB_00137880;
          uVar7 = (uint)local_40[1] << 8 | (uint)*local_40 << 0x10 | (uint)local_40[2];
          local_40 = local_40 + 3;
        }
        else {
          if (pbVar1 < local_40 + 2) goto LAB_00137880;
          uVar7 = (uint)CONCAT11(*local_40,local_40[1]);
          local_40 = local_40 + 2;
        }
        *(uint *)(lVar24 + -8) = uVar7;
        *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
      }
      goto LAB_00137824;
    }
  }
LAB_00137880:
  local_40 = pbVar10;
  local_48 = (byte *)CONCAT44(local_48._4_4_,8);
LAB_00137824:
  iVar14 = (uint)local_48;
  uVar21 = (ulong)local_48 & 0xffffffff;
  FUN_00127ab8(param_2);
  if (iVar14 == 0) {
    iVar14 = *(int *)(param_1 + 0x18);
    for (lVar24 = (ulong)uVar6 << 5; lVar24 != ((ulong)(iVar14 - uVar6) + (ulong)uVar6) * 0x20;
        lVar24 = lVar24 + 0x20) {
      sVar4 = *(short *)((long)puVar22 + 0x1a);
      lVar23 = *(long *)(param_1 + 0x20) + lVar24;
      uVar7 = FUN_00137754(param_1,param_2,param_3,*(undefined4 *)(lVar23 + 0x18),
                           *(undefined4 *)(lVar23 + 0x1c));
      if (uVar7 != 0) {
        return (ulong)uVar7;
      }
      puVar2 = (undefined8 *)(*(long *)(param_1 + 0x20) + lVar24);
      iVar12 = (int)*(short *)((long)puVar22 + 0x1a) - (int)sVar4;
      plVar20 = (long *)(puVar22[4] + (long)(int)sVar4 * 0x10);
      if ((*(long *)(*(long *)(param_1 + 0x20) + lVar24) == 0x10000) && (puVar2[1] == 0x10000)) {
        for (iVar8 = 0; iVar8 < iVar12; iVar8 = iVar8 + 1) {
          iVar5 = *(int *)((long)puVar2 + 0x14);
          *plVar20 = *plVar20 + (long)*(int *)(puVar2 + 2);
          plVar20[1] = plVar20[1] + (long)iVar5;
          plVar20 = plVar20 + 2;
        }
      }
      else {
        for (iVar8 = 0; iVar8 < iVar12; iVar8 = iVar8 + 1) {
          lVar23 = FT_MulFix(*plVar20,*puVar2);
          *plVar20 = *(int *)(puVar2 + 2) + lVar23;
          lVar23 = FT_MulFix(plVar20[1],puVar2[1]);
          plVar20[1] = *(int *)((long)puVar2 + 0x14) + lVar23;
          plVar20 = plVar20 + 2;
        }
      }
    }
  }
  return uVar21;
}

