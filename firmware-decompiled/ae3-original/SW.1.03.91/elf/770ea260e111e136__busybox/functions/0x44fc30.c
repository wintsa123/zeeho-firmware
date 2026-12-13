// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_0044fc30
// address: 0x44fc30
// body: available
// range: 0x44fc30-0x4501f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0044fc30(byte *param_1,ulong param_2,byte *param_3,uint *param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  byte bVar4;
  undefined4 uVar5;
  long lVar6;
  byte *pbVar7;
  int iVar8;
  long lVar9;
  size_t __n;
  byte bVar10;
  ulong uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  ulong uVar15;
  byte *pbVar16;
  int iVar17;
  byte *pbVar18;
  byte *pbVar19;
  byte *pbVar20;
  
  pbVar1 = param_1 + (param_2 & 0xffffffff);
  uVar12 = *param_4;
  *param_4 = 0;
  pbVar2 = param_3 + uVar12;
  iVar3 = (int)param_3;
  if (*param_1 < 0x12) {
    __n = 0;
    pbVar20 = (byte *)0x0;
    pbVar18 = param_3;
    goto LAB_0044fe4c;
  }
  uVar12 = *param_1 - 0x11;
  uVar15 = (ulong)uVar12;
  pbVar16 = param_1 + 1;
  if ((int)uVar12 < 4) {
    __n = 0;
    pbVar20 = (byte *)0x0;
    goto LAB_0044fd1c;
  }
  __n = 0;
  param_1 = (byte *)0x0;
  do {
    uVar11 = (ulong)((int)uVar15 - 1);
    lVar6 = 0;
    lVar9 = uVar11 + 1;
    do {
      param_3[lVar6] = pbVar16[lVar6];
      lVar6 = lVar6 + 1;
    } while (lVar9 != lVar6);
    bVar4 = pbVar16[lVar9];
    uVar15 = (ulong)bVar4;
    pbVar7 = pbVar16 + uVar11 + 2;
    pbVar19 = param_3 + lVar9;
    pbVar18 = pbVar19;
    pbVar20 = param_1;
    if (0xf < bVar4) goto LAB_0044ff2c;
    param_1 = pbVar16 + uVar11 + 3;
    pbVar18 = pbVar19 + 3;
    lVar6 = (-0x800 - (ulong)(bVar4 >> 2)) + (ulong)pbVar16[uVar11 + 2] * -4 + uVar11;
    param_3[lVar9] = param_3[lVar6];
    pbVar19[1] = param_3[lVar6 + 1];
    pbVar19[2] = param_3[lVar6 + 2];
LAB_0044fd08:
    pbVar20 = param_1 + -2;
    uVar12 = *pbVar20 & 3;
    __n = (size_t)uVar12;
    param_3 = pbVar18;
    pbVar16 = param_1;
    if ((*pbVar20 & 3) == 0) goto LAB_0044fe4c;
LAB_0044fd1c:
    uVar11 = (ulong)(uVar12 - 1);
    lVar6 = 0;
    lVar9 = uVar11 + 1;
    do {
      param_3[lVar6] = pbVar16[lVar6];
      lVar6 = lVar6 + 1;
    } while (lVar9 != lVar6);
    pbVar19 = pbVar16 + lVar9;
    pbVar18 = param_3 + lVar9;
    pbVar7 = pbVar16 + uVar11 + 2;
    bVar4 = pbVar16[lVar9];
    uVar15 = (ulong)bVar4;
    if (pbVar1 <= pbVar7 || pbVar2 < pbVar18) {
      param_1 = pbVar7;
      goto LAB_0044fe4c;
    }
    if (0xf < bVar4) goto LAB_0044ff2c;
    param_1 = pbVar19 + 2;
    pbVar18 = param_3 + uVar11 + 3;
    lVar9 = (ulong)(bVar4 >> 2) + (ulong)pbVar19[1] * 4;
    pbVar7 = param_3 + (uVar11 - lVar9);
    if (pbVar20 == (byte *)0x0) {
LAB_0044ff24:
      iVar8 = -1;
LAB_0044fe34:
      param_3[uVar11 + 1] = *pbVar7;
      param_3[uVar11 + 2] = pbVar7[1];
      while (iVar8 == 0) {
LAB_0044fe4c:
        if (pbVar1 <= param_1 || pbVar2 < pbVar18) {
          *param_4 = (int)pbVar18 - iVar3;
          return 0xfffffff9;
        }
        bVar4 = *param_1;
        uVar15 = (ulong)bVar4;
        pbVar7 = param_1 + 1;
        if (bVar4 < 0x10) {
          if (bVar4 == 0) {
            iVar8 = 0xf;
            pbVar20 = pbVar7;
            while( true ) {
              pbVar7 = pbVar20 + 1;
              if (*pbVar20 != 0) break;
              iVar8 = iVar8 + 0xff;
              pbVar20 = pbVar7;
            }
            uVar15 = (ulong)((uint)*pbVar20 + iVar8);
          }
          __n = (size_t)((int)uVar15 + 3);
          pbVar19 = pbVar7;
          goto LAB_0044fd8c;
        }
LAB_0044ff2c:
        uVar13 = (uint)uVar15;
        uVar12 = (uint)__n;
        if (uVar13 < 0x40) {
          iVar17 = (int)pbVar18;
          if (uVar13 < 0x20) {
            uVar14 = uVar13 & 7;
            if ((uVar15 & 7) == 0) {
              iVar8 = 7;
              pbVar16 = pbVar7;
              while( true ) {
                pbVar7 = pbVar16 + 1;
                if (*pbVar16 != 0) break;
                iVar8 = iVar8 + 0xff;
                pbVar16 = pbVar7;
              }
              uVar14 = (uint)*pbVar16 + iVar8;
            }
            param_1 = pbVar7 + 2;
            if (pbVar18 ==
                pbVar18 + -((ulong)(*pbVar7 >> 2) + (ulong)((uVar13 & 8) << 0xb) +
                           (ulong)pbVar7[1] * 0x40)) {
              uVar5 = 0xfffffffc;
              if (param_1 < pbVar1) {
                uVar5 = 0xfffffff8;
              }
              if (pbVar1 == param_1) {
                uVar5 = 0;
              }
              *param_4 = iVar17 - iVar3;
              return uVar5;
            }
            pbVar16 = pbVar18 + -((ulong)(*pbVar7 >> 2) + (ulong)((uVar13 & 8) << 0xb) +
                                 (ulong)pbVar7[1] * 0x40) + -0x4000;
          }
          else {
            uVar14 = uVar13 & 0x1f;
            if ((uVar15 & 0x1f) == 0) {
              iVar8 = 0x1f;
              pbVar16 = pbVar7;
              while( true ) {
                pbVar7 = pbVar16 + 1;
                if (*pbVar16 != 0) break;
                iVar8 = iVar8 + 0xff;
                pbVar16 = pbVar7;
              }
              uVar14 = (uint)*pbVar16 + iVar8;
            }
            param_1 = pbVar7 + 2;
            pbVar16 = pbVar18 + ~(ulong)(*pbVar7 >> 2) + (ulong)pbVar7[1] * -0x40;
          }
          if (pbVar20 != (byte *)0x0) {
            if (((uVar12 == 0 && uVar14 == 1) && ((param_1[-2] & 3) == 0)) && (0xf < *param_1)) {
              *pbVar20 = *pbVar20 | 3;
              FUN_0044f5e0(param_1 + -3,pbVar16,iVar17 - (int)pbVar16);
              iVar8 = 0;
              __n = 3;
              goto LAB_00450058;
            }
            if (uVar14 == 1 && uVar12 < 4) {
              if ((param_1[-2] & 3) == 0) {
                bVar4 = *param_1;
                if (((bVar4 - 1 & 0xff) < 0xf) && (iVar8 = bVar4 + uVar12, iVar8 + 3U < 0x10)) {
                  pbVar19 = param_1 + 1;
                  *pbVar20 = *pbVar20 & 0xfc;
                  pbVar7 = param_1 + -2;
                  param_1 = pbVar20 + 2;
                  FUN_0044f5e0(pbVar7,pbVar16,iVar17 - (int)pbVar16);
                  if ((int)__n != 0) {
                    memmove(pbVar20 + 3,param_1,__n & 0xffffffff);
                  }
                  pbVar20[2] = (char)iVar8 + 3;
                  *pbVar18 = *pbVar16;
                  pbVar18[1] = pbVar16[1];
                  pbVar18[2] = pbVar16[2];
                  goto LAB_0044ffcc;
                }
              }
              goto LAB_004501b0;
            }
          }
LAB_0045016c:
          iVar8 = -1;
          goto LAB_00450170;
        }
        param_1 = pbVar7 + 1;
        lVar9 = ~(uVar15 >> 2 & 7) + (ulong)*pbVar7 * -8;
        uVar14 = (uVar13 >> 5) - 1;
        pbVar16 = pbVar18 + lVar9;
        if ((pbVar20 == (byte *)0x0) || (uVar14 != 1 || uVar12 < 4)) goto LAB_0045016c;
        if ((pbVar7[-1] & 3) == 0) {
          bVar4 = pbVar7[1];
          if ((bVar4 - 1 & 0xff) < 0xf) {
            iVar8 = bVar4 + uVar12;
            bVar10 = (byte)(iVar8 + 3U);
            if (iVar8 + 3U < 0x10) {
              pbVar19 = pbVar7 + 2;
              FUN_0044f5e0(pbVar7 + -1,pbVar16,-(int)lVar9);
              *pbVar20 = bVar10;
              *pbVar18 = *pbVar16;
              pbVar18[1] = pbVar16[1];
              pbVar18[2] = pbVar16[2];
              param_1 = pbVar20;
LAB_0044ffcc:
              uVar15 = (ulong)bVar4;
              __n = (size_t)(iVar8 + 6);
              pbVar18 = pbVar18 + 3;
              goto LAB_0044fd8c;
            }
          }
        }
LAB_004501b0:
        iVar8 = -1;
LAB_00450058:
        uVar14 = 1;
LAB_00450170:
        *pbVar18 = *pbVar16;
        pbVar18[1] = pbVar16[1];
        lVar9 = 0;
        do {
          pbVar18[lVar9 + 2] = pbVar16[lVar9 + 2];
          lVar9 = lVar9 + 1;
        } while ((ulong)(uVar14 - 1) + 1 != lVar9);
        pbVar18 = pbVar18 + (ulong)(uVar14 - 1) + 3;
      }
      goto LAB_0044fd08;
    }
    iVar8 = (int)__n;
    if ((bVar4 & 3) != 0 || iVar8 != 1) {
      if (((bVar4 & 3) == 0) && (bVar4 = pbVar19[2], bVar4 < 0x10)) goto LAB_0044fe9c;
      goto LAB_0044ff24;
    }
    bVar4 = pbVar19[2];
    if (0xf < bVar4) {
      *pbVar20 = *pbVar20 | 3;
      *pbVar19 = *pbVar7;
      if (lVar9 == 0) {
        bVar4 = *pbVar7;
      }
      else {
        bVar4 = pbVar7[1];
      }
      pbVar19[1] = bVar4;
      __n = 3;
      iVar8 = 0;
      goto LAB_0044fe34;
    }
LAB_0044fe9c:
    uVar15 = (ulong)bVar4;
    if ((bVar4 == 0) || (iVar17 = (uint)bVar4 + iVar8, 0xf < iVar17 + 2U)) goto LAB_0044ff24;
    pbVar19 = pbVar19 + 3;
    *pbVar20 = *pbVar20 & 0xfc;
    pbVar16[uVar11 + 2] = *pbVar7;
    if (lVar9 == 0) {
      bVar4 = *pbVar7;
    }
    else {
      bVar4 = pbVar7[1];
    }
    pbVar16[uVar11 + 3] = bVar4;
    param_1 = pbVar20 + 2;
    if (iVar8 != 0) {
      memmove(pbVar20 + 3,param_1,__n);
    }
    pbVar20[2] = (char)iVar17 + 2;
    __n = (size_t)(iVar17 + 5);
    param_3[uVar11 + 1] = *pbVar7;
    param_3[uVar11 + 2] = pbVar7[1];
LAB_0044fd8c:
    *pbVar18 = *pbVar19;
    param_3 = pbVar18 + 3;
    pbVar16 = pbVar19 + 3;
    pbVar18[1] = pbVar19[1];
    pbVar18[2] = pbVar19[2];
  } while( true );
}

