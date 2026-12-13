// 功能：功能未能确认；可见对 cook_DecodeSideInfo、cook_CategorizeAndExpand 的调用。
// rea decompile_all
// name: FUN_00107b0c
// address: 0x107b0c
// body: available
// range: 0x107b0c-0x107b0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 37180f9a1de2570667318112046bfed1e43ae9f07c5e73a937450e98b44dc843
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00107b0c(uint *param_1,long param_2,int param_3,void *param_4,undefined4 param_5)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  ulong uVar11;
  uint uVar12;
  uint *puVar13;
  ulong uVar14;
  long lVar15;
  size_t sVar16;
  uint uVar17;
  uint *puVar18;
  uint *puVar19;
  undefined8 uVar20;
  int iVar21;
  int iVar22;
  undefined8 uVar23;
  int iVar24;
  undefined4 auStack_8 [2];
  
  uVar8 = param_1[1];
  if (uVar8 == 2) {
    if (param_1[10] == 0) {
      param_1[3] = (int)param_1[3] / 2;
    }
    if (param_3 == 0) {
      if (param_1[10] == 0) goto LAB_00107d8c;
LAB_00107f38:
      iVar7 = cook_DecodeSideInfo(param_1,param_2,param_1[3],0);
      if (iVar7 < 0) {
        uVar8 = *param_1;
        uVar3 = param_1[1];
        uVar17 = uVar8 * uVar3;
        if (uVar17 < 0x801) {
          if (uVar17 != 0) {
            memset(param_4,0,((ulong)(uVar17 - 1) + 1) * 2);
          }
          if (0 < (int)uVar3) {
            puVar13 = param_1 + 0x62;
            uVar17 = 0;
            sVar16 = ((ulong)(uVar8 - 1) + 1) * 4;
            puVar18 = param_1 + 0x11;
            do {
              if (0 < (int)uVar8) {
                memset(puVar13,0,sVar16);
                memset(puVar13 + 0x400,0,sVar16);
              }
              uVar17 = uVar17 + 1;
              puVar18[1] = 0;
              *puVar18 = 0;
              puVar13 = puVar13 + 0x800;
              puVar18 = puVar18 + 2;
            } while (uVar3 != uVar17);
          }
        }
        return 0xffffffff;
      }
      cook_CategorizeAndExpand(param_1,iVar7);
      auStack_8[0] = cook_DecodeTransform(param_1,param_1 + 0x62,iVar7,param_1 + 0xb,0);
      auStack_8[1] = auStack_8[0];
      cook_JointDecodeMLT(param_1,param_1 + 0x62,param_1 + 0x862);
      uVar8 = param_1[1];
      param_1[0x14] = param_1[0x12];
      goto LAB_00107fa4;
    }
  }
  else {
    if (param_3 == 0) {
      if (param_1[10] != 0) goto LAB_00107f38;
      if ((int)uVar8 < 1) {
        return 0;
      }
LAB_00107d8c:
      puVar13 = param_1 + 0x62;
      lVar15 = 0;
      iVar7 = 0;
      puVar18 = puVar13;
      do {
        iVar6 = cook_DecodeSideInfo(param_1,param_2 + ((int)(param_1[3] * iVar7) >> 3),param_1[3],
                                    iVar7);
        if (iVar6 < 0) {
          uVar8 = *param_1;
          uVar3 = param_1[1];
          uVar17 = uVar8 * uVar3;
          if (0x800 < uVar17) {
            return 0xffffffff;
          }
          if (uVar17 != 0) {
            memset(param_4,0,((ulong)(uVar17 - 1) + 1) * 2);
          }
          if ((int)uVar3 < 1) {
            return 0xffffffff;
          }
          uVar17 = 0;
          sVar16 = ((ulong)(uVar8 - 1) + 1) * 4;
          puVar18 = param_1 + 0x11;
          do {
            if (0 < (int)uVar8) {
              memset(puVar13,0,sVar16);
              memset(puVar13 + 0x400,0,sVar16);
            }
            uVar17 = uVar17 + 1;
            puVar18[1] = 0;
            *puVar18 = 0;
            puVar13 = puVar13 + 0x800;
            puVar18 = puVar18 + 2;
          } while (uVar3 != uVar17);
          return 0xffffffff;
        }
        cook_CategorizeAndExpand(param_1,iVar6);
        uVar5 = cook_DecodeTransform(param_1,puVar18,iVar6,(long)param_1 + lVar15 + 0x2c,iVar7);
        *(undefined4 *)((long)auStack_8 + lVar15) = uVar5;
        iVar6 = param_1[2] * 0x14;
        if (iVar6 < (int)*param_1) {
          memset(param_1 + (long)iVar6 + lVar15 * 0x200 + 0x62,0,
                 ((ulong)((*param_1 - 1) + param_1[2] * -0x14) + 1) * 4);
        }
        uVar8 = param_1[1];
        iVar7 = iVar7 + 1;
        puVar18 = puVar18 + 0x800;
        lVar15 = lVar15 + 4;
      } while (iVar7 < (int)uVar8);
LAB_00107fa4:
      if ((int)uVar8 < 1) {
        return 0;
      }
      cook_IMLTNoWindow(param_1[0xe],param_1 + 0x62,auStack_8[0]);
      uVar8 = param_1[1];
      if (1 < (int)uVar8) {
        cook_IMLTNoWindow(param_1[0xe],param_1 + 0x862,auStack_8[1]);
        uVar8 = param_1[1];
      }
      if ((int)uVar8 < 1) {
        return 0;
      }
      goto LAB_00107cd8;
    }
    if ((int)uVar8 < 1) {
      return 0;
    }
  }
  uVar3 = *param_1;
  puVar13 = param_1 + 0x62;
  lVar15 = 0;
  uVar14 = 0;
  do {
    if (0 < (int)uVar3) {
      uVar17 = -((uint)((ulong)puVar13 >> 2) & 3) & 3;
      if (uVar3 < uVar17) {
        uVar17 = uVar3;
      }
      if (uVar3 < 5) {
        uVar17 = uVar3;
      }
      if (uVar17 == 0) {
        uVar12 = 0;
      }
      else {
        *puVar13 = ((int)*puVar13 >> 2) + ((int)*puVar13 >> 1);
        uVar12 = uVar17;
        if ((uVar17 != 1) &&
           (puVar13[1] = ((int)puVar13[1] >> 2) + ((int)puVar13[1] >> 1), uVar17 != 2)) {
          puVar13[2] = ((int)puVar13[2] >> 2) + ((int)puVar13[2] >> 1);
          if (uVar17 == 4) {
            puVar13[3] = ((int)puVar13[3] >> 2) + ((int)puVar13[3] >> 1);
          }
          else {
            uVar12 = 3;
          }
        }
        if (uVar3 == uVar17) goto LAB_00107cc4;
      }
      uVar1 = ((uVar3 - uVar17) - 4 >> 2) + 1;
      iVar7 = uVar1 * 4;
      if (2 < (uVar3 - 1) - uVar17) {
        lVar9 = 0;
        lVar2 = lVar15 + 0x62 + (ulong)uVar17;
        uVar10 = 0;
        do {
          puVar4 = (undefined8 *)((long)param_1 + lVar9 + lVar2 * 4);
          uVar23 = puVar4[1];
          uVar20 = *puVar4;
          uVar10 = uVar10 + 1;
          iVar6 = (int)uVar20;
          iVar21 = (int)((ulong)uVar20 >> 0x20);
          iVar22 = (int)uVar23;
          iVar24 = (int)((ulong)uVar23 >> 0x20);
          puVar4 = (undefined8 *)((long)param_1 + lVar9 + lVar2 * 4);
          puVar4[1] = CONCAT44((iVar24 >> 1) + (iVar24 >> 2),(iVar22 >> 1) + (iVar22 >> 2));
          *puVar4 = CONCAT44((iVar21 >> 1) + (iVar21 >> 2),(iVar6 >> 1) + (iVar6 >> 2));
          lVar9 = lVar9 + 0x10;
        } while (uVar10 < uVar1);
        uVar12 = uVar12 + iVar7;
        if (uVar3 - uVar17 == iVar7) goto LAB_00107cc4;
      }
      uVar11 = -(uVar14 >> 0x1f) & 0xfffff80000000000 | uVar14 << 0xb;
      param_1[uVar11 + (long)(int)uVar12 + 0x62] =
           ((int)param_1[uVar11 + (long)(int)uVar12 + 0x62] >> 2) +
           ((int)param_1[uVar11 + (long)(int)uVar12 + 0x62] >> 1);
      if ((int)(uVar12 + 1) < (int)uVar3) {
        lVar9 = uVar11 + (long)(int)(uVar12 + 1);
        param_1[lVar9 + 0x62] =
             ((int)param_1[lVar9 + 0x62] >> 2) + ((int)param_1[lVar9 + 0x62] >> 1);
        if ((int)(uVar12 + 2) < (int)uVar3) {
          lVar9 = uVar11 + (long)(int)(uVar12 + 2);
          param_1[lVar9 + 0x62] =
               ((int)param_1[lVar9 + 0x62] >> 2) + ((int)param_1[lVar9 + 0x62] >> 1);
        }
      }
    }
LAB_00107cc4:
    uVar17 = (int)uVar14 + 1;
    uVar14 = (ulong)uVar17;
    puVar13 = puVar13 + 0x800;
    lVar15 = lVar15 + 0x800;
  } while ((int)uVar17 < (int)uVar8);
LAB_00107cd8:
  puVar13 = param_1 + 0x62;
  iVar7 = 0;
  puVar18 = param_1 + 0x1a;
  puVar19 = param_1 + 0x11;
  do {
    if ((((*puVar18 == 0) && (puVar18[0x12] == 0)) && (*puVar19 == 0)) && (puVar19[1] == 0)) {
      cook_DecWindowNoAttacks(param_1[0xe],puVar13,param_4,param_5,puVar18,puVar18 + 0x12,puVar19);
    }
    else {
      cook_DecWindowWithAttacks(param_1[0xe],puVar13,param_4,param_5);
    }
    iVar7 = iVar7 + 1;
    puVar13 = puVar13 + 0x800;
    param_4 = (void *)((long)param_4 + 2);
    cook_CopyGainInfo(puVar18,puVar18 + 0x12);
    *puVar19 = puVar19[1];
    puVar18 = puVar18 + 0x24;
    puVar19 = puVar19 + 2;
  } while (iVar7 < (int)param_1[1]);
  return 0;
}

