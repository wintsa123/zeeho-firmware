// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: lzo1y_optimize
// address: 0x113498
// body: available
// range: 0x113498-0x113a63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7322473cee8ed1b8ee62e90649e14fd85cbaaa3e1667aee1b34bace13b602cad
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 lzo1y_optimize(byte *param_1,long param_2,byte *param_3,long *param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  byte bVar4;
  undefined4 uVar5;
  byte *pbVar6;
  ulong uVar7;
  long lVar8;
  ulong __n;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte *pbVar16;
  long lVar17;
  byte *pbVar18;
  
  pbVar1 = param_1 + param_2;
  lVar17 = *param_4;
  *param_4 = 0;
  if (*param_1 < 0x12) {
    __n = 0;
    pbVar18 = (byte *)0x0;
    pbVar14 = param_3;
    goto LAB_00113720;
  }
  iVar3 = *param_1 - 0x11;
  pbVar13 = param_1 + 1;
  uVar10 = (ulong)iVar3;
  if (iVar3 < 4) {
    __n = 0;
    pbVar18 = (byte *)0x0;
    pbVar15 = param_3;
    goto LAB_001139e8;
  }
  __n = 0;
  param_1 = (byte *)0x0;
  pbVar18 = param_3;
  do {
    uVar7 = 0;
    while( true ) {
      pbVar18[uVar7] = pbVar13[uVar7];
      if (uVar10 == uVar7 + 1) break;
      uVar7 = uVar7 + 1;
    }
    pbVar15 = pbVar18 + uVar10;
    uVar11 = (ulong)pbVar13[uVar10];
    if (uVar11 < 0x10) {
      pbVar16 = pbVar13 + uVar10 + 2;
      pbVar14 = pbVar15 + 3;
      lVar8 = (-0x400 - (ulong)(pbVar13[uVar10] >> 2)) + (ulong)pbVar13[uVar7 + 2] * -4 + uVar7;
      *pbVar15 = pbVar18[lVar8];
      pbVar15[1] = pbVar18[lVar8 + 1];
      pbVar15[2] = pbVar18[lVar8 + 2];
      goto LAB_00113680;
    }
    pbVar6 = pbVar13 + uVar7 + 2;
    pbVar14 = pbVar15;
    pbVar18 = param_1;
LAB_00113530:
    do {
      if (uVar11 < 0x40) {
        if (uVar11 < 0x20) {
          uVar10 = uVar11 & 7;
          if (uVar10 == 0) {
            lVar8 = 7;
            pbVar13 = pbVar6;
            while( true ) {
              pbVar6 = pbVar13 + 1;
              if (*pbVar13 != 0) break;
              lVar8 = lVar8 + 0xff;
              pbVar13 = pbVar6;
            }
            uVar10 = lVar8 + (ulong)*pbVar13;
          }
          pbVar16 = pbVar6 + 2;
          if (pbVar14 ==
              pbVar14 + -((ulong)(*pbVar6 >> 2) + (uVar11 & 8) * 0x800 + (ulong)pbVar6[1] * 0x40)) {
            uVar5 = 0xfffffffc;
            if (pbVar16 < pbVar1) {
              uVar5 = 0xfffffff8;
            }
            if (pbVar1 == pbVar16) {
              uVar5 = 0;
            }
            *param_4 = (long)pbVar14 - (long)param_3;
            return uVar5;
          }
          pbVar13 = pbVar14 + -((ulong)(*pbVar6 >> 2) + (uVar11 & 8) * 0x800 +
                               (ulong)pbVar6[1] * 0x40) + -0x4000;
        }
        else {
          uVar10 = uVar11 & 0x1f;
          if (uVar10 == 0) {
            lVar8 = 0x1f;
            pbVar13 = pbVar6;
            while( true ) {
              pbVar6 = pbVar13 + 1;
              if (*pbVar13 != 0) break;
              lVar8 = lVar8 + 0xff;
              pbVar13 = pbVar6;
            }
            uVar10 = lVar8 + (ulong)*pbVar13;
          }
          pbVar16 = pbVar6 + 2;
          pbVar13 = pbVar14 + ~(ulong)(*pbVar6 >> 2) + (ulong)pbVar6[1] * -0x40;
        }
        if (pbVar18 != (byte *)0x0) {
          if (((__n == 0 && uVar10 == 1) && ((pbVar16[-2] & 3) == 0)) && (0xf < *pbVar16)) {
            *pbVar18 = *pbVar18 | 3;
            FUN_00113458(pbVar16 + -3,pbVar13,(long)pbVar14 - (long)pbVar13);
            lVar8 = 0;
            __n = 3;
            goto LAB_00113880;
          }
          if (uVar10 == 1 && __n < 4) {
            if ((((pbVar16[-2] & 3) == 0) && (uVar11 = (ulong)*pbVar16, (byte)(*pbVar16 - 1) < 0xf))
               && (lVar8 = uVar11 + __n, lVar8 + 3U < 0x10)) {
              pbVar15 = pbVar16 + 1;
              *pbVar18 = *pbVar18 & 0xfc;
              param_1 = pbVar18 + 2;
              FUN_00113458(pbVar16 + -2,pbVar13,(long)pbVar14 - (long)pbVar13);
              if (__n != 0) {
                memmove(pbVar18 + 3,param_1,__n);
              }
              __n = lVar8 + 6;
              pbVar18[2] = (char)__n - 3;
              *pbVar14 = *pbVar13;
              pbVar14[1] = pbVar13[1];
              pbVar14[2] = pbVar13[2];
              goto LAB_001135d8;
            }
            goto LAB_001139d4;
          }
        }
LAB_00113998:
        lVar8 = -1;
      }
      else {
        pbVar16 = pbVar6 + 1;
        uVar10 = (uVar11 >> 4) - 3;
        lVar8 = ~(uVar11 >> 2 & 3) + (ulong)*pbVar6 * -4;
        pbVar13 = pbVar14 + lVar8;
        if ((pbVar18 == (byte *)0x0) || (uVar10 != 1 || __n < 4)) goto LAB_00113998;
        if ((((pbVar6[-1] & 3) == 0) && (uVar11 = (ulong)pbVar6[1], (byte)(pbVar6[1] - 1) < 0xf)) &&
           (lVar9 = uVar11 + __n, lVar9 + 3U < 0x10)) {
          pbVar15 = pbVar6 + 2;
          FUN_00113458(pbVar6 + -1,pbVar13,-lVar8);
          __n = lVar9 + 6;
          *pbVar18 = (char)__n - 3;
          *pbVar14 = *pbVar13;
          pbVar14[1] = pbVar13[1];
          pbVar14[2] = pbVar13[2];
          param_1 = pbVar18;
LAB_001135d8:
          pbVar14 = pbVar14 + 3;
          pbVar6 = pbVar15;
          goto LAB_001135fc;
        }
LAB_001139d4:
        lVar8 = -1;
LAB_00113880:
        uVar10 = 1;
      }
      *pbVar14 = *pbVar13;
      pbVar14[1] = pbVar13[1];
      uVar7 = 0;
      do {
        pbVar14[uVar7 + 2] = pbVar13[uVar7 + 2];
        uVar7 = uVar7 + 1;
      } while (uVar10 != uVar7);
      pbVar14 = pbVar14 + uVar10 + 2;
      while (param_1 = pbVar16, lVar8 != 0) {
LAB_00113680:
        pbVar18 = pbVar16 + -2;
        __n = (ulong)(*pbVar18 & 3);
        uVar10 = __n;
        pbVar15 = pbVar14;
        pbVar13 = pbVar16;
        if ((*pbVar18 & 3) == 0) {
          __n = 0;
          param_1 = pbVar16;
          break;
        }
LAB_001139e8:
        uVar7 = 0;
        while( true ) {
          pbVar15[uVar7] = pbVar13[uVar7];
          if (uVar10 == uVar7 + 1) break;
          uVar7 = uVar7 + 1;
        }
        pbVar6 = pbVar13 + uVar7 + 2;
        pbVar14 = pbVar15 + uVar10;
        pbVar2 = pbVar13 + uVar10;
        if (pbVar1 <= pbVar6 || param_3 + lVar17 < pbVar14) {
          param_1 = pbVar6;
          break;
        }
        bVar4 = pbVar13[uVar10];
        uVar11 = (ulong)bVar4;
        if (0xf < uVar11) goto LAB_00113530;
        pbVar16 = pbVar2 + 2;
        pbVar14 = pbVar15 + uVar7 + 3;
        lVar8 = (ulong)(bVar4 >> 2) + (ulong)pbVar2[1] * 4;
        pbVar12 = pbVar15 + (uVar7 - lVar8);
        if (pbVar18 == (byte *)0x0) {
LAB_001137f4:
          lVar8 = -1;
        }
        else {
          if ((bVar4 & 3) != 0 || __n != 1) {
            if (((bVar4 & 3) == 0) && (bVar4 = pbVar2[2], bVar4 < 0x10)) goto LAB_00113770;
            goto LAB_001137f4;
          }
          bVar4 = pbVar2[2];
          if (bVar4 < 0x10) {
LAB_00113770:
            uVar11 = (ulong)bVar4;
            if ((bVar4 == 0) || (0xf < uVar11 + __n + 2)) goto LAB_001137f4;
            pbVar6 = pbVar2 + 3;
            *pbVar18 = *pbVar18 & 0xfc;
            pbVar13[uVar7 + 2] = *pbVar12;
            if (lVar8 == 0) {
              bVar4 = *pbVar12;
            }
            else {
              bVar4 = pbVar12[1];
            }
            pbVar13[uVar7 + 3] = bVar4;
            param_1 = pbVar18 + 2;
            if (__n != 0) {
              memmove(pbVar18 + 3,param_1,__n);
            }
            __n = uVar11 + __n + 5;
            pbVar18[2] = (char)__n - 3;
            pbVar15[uVar7 + 1] = *pbVar12;
            pbVar15[uVar7 + 2] = pbVar12[1];
            goto LAB_001135fc;
          }
          *pbVar18 = *pbVar18 | 3;
          *pbVar2 = *pbVar12;
          if (lVar8 == 0) {
            bVar4 = *pbVar12;
          }
          else {
            bVar4 = pbVar12[1];
          }
          pbVar2[1] = bVar4;
          __n = 3;
          lVar8 = 0;
        }
        pbVar15[uVar7 + 1] = *pbVar12;
        pbVar15[uVar7 + 2] = pbVar12[1];
      }
LAB_00113720:
      if (pbVar1 <= param_1 || param_3 + lVar17 < pbVar14) {
        *param_4 = (long)pbVar14 - (long)param_3;
        return 0xfffffff9;
      }
      uVar11 = (ulong)*param_1;
      pbVar6 = param_1 + 1;
    } while (0xf < uVar11);
    if (uVar11 == 0) {
      lVar8 = 0xf;
      pbVar18 = pbVar6;
      while( true ) {
        pbVar6 = pbVar18 + 1;
        if (*pbVar18 != 0) break;
        lVar8 = lVar8 + 0xff;
        pbVar18 = pbVar6;
      }
      uVar11 = lVar8 + (ulong)*pbVar18;
    }
    __n = uVar11 + 3;
LAB_001135fc:
    *pbVar14 = *pbVar6;
    pbVar18 = pbVar14 + 3;
    pbVar13 = pbVar6 + 3;
    pbVar14[1] = pbVar6[1];
    pbVar14[2] = pbVar6[2];
    uVar10 = uVar11;
  } while( true );
}

