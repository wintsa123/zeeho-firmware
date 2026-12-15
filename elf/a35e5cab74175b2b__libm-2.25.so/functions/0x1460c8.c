// 功能：功能未能确认；可见对 ABS、__issignalingf 的调用。
// rea decompile_all
// name: __powf_finite
// address: 0x1460c8
// body: available
// range: 0x1460c8-0x146853 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float __powf_finite(float param_1,float param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  fVar8 = ABS(param_2);
  if ((ABS(param_2) == 0.0) && (iVar2 = __issignalingf(), iVar2 == 0)) {
    return 1.0;
  }
  if (param_1 == 1.0) {
    iVar2 = __issignalingf(param_2);
    if (iVar2 == 0) {
      return 1.0;
    }
    if (0x7f800000 < (uint)fVar8 || 0x7f800000 < (uint)ABS(param_1)) goto LAB_001465e8;
    iVar2 = 0;
LAB_00146134:
    if (fVar8 == INFINITY) {
      if (ABS(param_1) == 1.0) {
        return param_2 - param_2;
      }
      if ((uint)ABS(param_1) < 0x3f800001) {
        if ((int)param_2 < 0) {
          return -param_2;
        }
        return 0.0;
      }
      if ((int)param_2 < 0) {
        return 0.0;
      }
      return param_2;
    }
  }
  else {
    if (param_1 == -1.0) {
      if (3.4028235e+38 < ABS(param_2)) {
        return 1.0;
      }
      if (0x7f800000 < (uint)fVar8 || 0x7f800000 < (uint)ABS(param_1)) goto LAB_001465e8;
    }
    else {
      if (0x7f800000 < (uint)ABS(param_1) || 0x7f800000 < (uint)fVar8) {
LAB_001465e8:
        return param_1 + param_2;
      }
      iVar2 = 0;
      if (-1 < (int)param_1) goto LAB_00146134;
    }
    if (0x4b7fffff < (uint)fVar8) {
      iVar2 = 2;
      goto LAB_00146134;
    }
    iVar2 = 0;
    if ((0x3f7fffff < (uint)fVar8) &&
       (uVar1 = 0x96 - ((uint)fVar8 >> 0x17), uVar3 = (int)fVar8 >> (uVar1 & 0x1f),
       iVar2 = 2 - (uVar3 & 1), (float)(uVar3 << (ulong)(uVar1 & 0x1f)) != fVar8)) {
      iVar2 = 0;
    }
  }
  fVar7 = ABS(param_1);
  if (fVar8 == 1.0) {
    if ((int)param_2 < 0) {
      return 1.0 / param_1;
    }
    return param_1;
  }
  if (param_2 == 2.0) {
    return param_1 * param_1;
  }
  if (-1 < (int)param_1 && param_2 == 0.5) {
    return SQRT(param_1);
  }
  fVar6 = ABS(param_1);
  if (ABS(param_1) == 0.0 || ((uint)param_1 & 0x3fffffff) == 0x3f800000) {
    if ((int)param_2 < 0) {
      fVar6 = 1.0 / fVar6;
    }
    if (-1 < (int)param_1) {
      return fVar6;
    }
    if (fVar7 == 1.0 && iVar2 == 0) {
      return (fVar6 - fVar6) / (fVar6 - fVar6);
    }
    if (iVar2 == 1) {
      return -fVar6;
    }
    return fVar6;
  }
  if (iVar2 == 0 && (int)param_1 < 0) {
    return (param_1 - param_1) / (param_1 - param_1);
  }
  if ((uint)fVar8 < 0x4d000001) {
    if ((uint)fVar8 < 0x2f800000) {
      param_2 = (float)((uint)param_2 & 0x80000000 | 0x2f800000);
    }
    iVar4 = 0;
    if ((uint)fVar7 < 0x800000) {
      iVar4 = -0x18;
      fVar7 = fVar6 * 16777216.0;
    }
    uVar3 = (uint)fVar7 & 0x7fffff;
    iVar4 = ((int)fVar7 >> 0x17) + -0x7f + iVar4;
    fVar7 = (float)(uVar3 | 0x3f800000);
    if (uVar3 < 0x1cc472) {
      iVar5 = 0;
      fVar10 = 1.0;
      fVar6 = 0.0;
      fVar8 = 0.0;
    }
    else if (uVar3 < 0x5db3d7) {
      fVar6 = 0.58496094;
      fVar8 = 1.5632208e-06;
      iVar5 = 0x200000;
      fVar10 = 1.5;
    }
    else {
      fVar6 = 0.0;
      iVar4 = iVar4 + 1;
      fVar7 = (float)((int)fVar7 - 0x800000);
      iVar5 = 0;
      fVar10 = 1.0;
      fVar8 = 0.0;
    }
    fVar13 = 1.0 / (fVar7 + fVar10);
    fVar9 = (float)(((int)fVar7 >> 1 | 0x20000000U) + 0x400000 + iVar5 & 0xfffff000);
    fVar14 = (fVar7 - fVar10) * fVar13;
    fVar11 = (float)((uint)fVar14 & 0xfffff000);
    fVar12 = fVar14 * fVar14;
    fVar13 = (((fVar7 - fVar10) - fVar9 * fVar11) - (fVar7 - (fVar9 - fVar10)) * fVar11) * fVar13;
    fVar7 = (fVar11 + fVar14) * fVar13 +
            (fVar12 * (fVar12 * (fVar12 * (fVar12 * (fVar12 * 0.20697501 + 0.23066075) + 0.27272812)
                                + 0.33333334) + 0.42857143) + 0.6) * fVar12 * fVar12;
    fVar9 = (float)((uint)(fVar11 * fVar11 + 3.0 + fVar7) & 0xfffff000);
    fVar7 = (fVar7 - ((fVar9 - 3.0) - fVar11 * fVar11)) * fVar14 + fVar9 * fVar13;
    fVar10 = (float)((uint)(fVar7 + fVar9 * fVar11) & 0xfffff000);
    fVar8 = (fVar7 - (fVar10 - fVar9 * fVar11)) * 0.9617967 + fVar10 * 4.7017384e-06 + fVar8;
    fVar7 = (float)((uint)(fVar8 + fVar10 * 0.961792 + fVar6 + (float)iVar4) & 0xfffff000);
    fVar8 = fVar8 - (((fVar7 - (float)iVar4) - fVar6) - fVar10 * 0.961792);
  }
  else {
    if ((uint)fVar7 < 0x3f7ffff8) {
      if ((int)param_2 < 0) {
        return INFINITY;
      }
      return 0.0;
    }
    if (0x3f800007 < (uint)fVar7) {
      if ((int)param_2 < 1) {
        return 0.0;
      }
      return INFINITY;
    }
    fVar6 = fVar6 - 1.0;
    fVar8 = fVar6 * 7.0526075e-06 -
            (0.5 - fVar6 * (0.33333334 - fVar6 * 0.25)) * fVar6 * fVar6 * 1.442695;
    fVar7 = (float)((uint)(fVar8 + fVar6 * 1.442688) & 0xfffff000);
    fVar8 = fVar8 - (fVar7 - fVar6 * 1.442688);
  }
  fVar6 = (float)((uint)param_2 & 0xfffff000) * fVar7;
  fVar7 = param_2 * fVar8 + fVar7 * (param_2 - (float)((uint)param_2 & 0xfffff000));
  fVar8 = -1.0;
  if (iVar2 != 1 || -1 < (int)param_1) {
    fVar8 = 1.0;
  }
  fVar10 = fVar7 + fVar6;
  if (0x43000000 < (int)fVar10) {
LAB_0014671c:
    return fVar8 * 1e+30 * 1e+30;
  }
  if (fVar10 == 128.0) {
    if (128.0 - fVar6 < fVar7 + 4.2995666e-08) goto LAB_0014671c;
LAB_0014679c:
    uVar3 = (uint)fVar10 >> 0x17 & 0xff;
  }
  else {
    fVar9 = ABS(fVar10);
    if (0x43160000 < (uint)fVar9) {
LAB_00146754:
      return fVar8 * 1e-30 * 1e-30;
    }
    if (fVar10 == -150.0) {
      if (fVar7 <= -150.0 - fVar6) goto LAB_00146754;
      goto LAB_0014679c;
    }
    iVar4 = 0;
    iVar2 = 0;
    if ((uint)fVar9 < 0x3f000001) goto LAB_001463e0;
    uVar3 = (int)fVar9 >> 0x17;
  }
  uVar3 = (0x800000 >> (uVar3 - 0x7e & 0x1f)) + (int)fVar10;
  uVar1 = (uVar3 >> 0x17 & 0xff) - 0x7f;
  iVar4 = (int)(uVar3 & 0x7fffff | 0x800000) >> (0x17 - uVar1 & 0x1f);
  iVar2 = -iVar4;
  if (-1 < (int)fVar10) {
    iVar2 = iVar4;
  }
  fVar6 = fVar6 - (float)(uVar3 & (0x7fffff >> (uVar1 & 0x1f) ^ 0xffffffffU));
  iVar4 = iVar2 << 0x17;
  fVar10 = fVar7 + fVar6;
LAB_001463e0:
  fVar10 = (float)((uint)fVar10 & 0xfffff000);
  fVar7 = fVar10 * 1.4286065e-06 + (fVar7 - (fVar10 - fVar6)) * 0.6931472;
  fVar9 = fVar7 + fVar10 * 0.69314575;
  fVar6 = fVar9 * fVar9;
  fVar7 = fVar7 - (fVar9 - fVar10 * 0.69314575);
  fVar6 = fVar9 - fVar6 * (fVar6 * (fVar6 * (fVar6 * (fVar6 * 4.138137e-08 + -1.6533902e-06) +
                                            6.613756e-05) + -0.0027777778) + 0.16666667);
  fVar7 = (float)((int)(1.0 - (((fVar9 * fVar6) / (fVar6 - 2.0) - (fVar7 + fVar7 * fVar9)) - fVar9))
                 + iVar4);
  if ((int)fVar7 >> 0x17 < 1) {
    fVar7 = (float)FUN_00149f48(iVar2);
  }
  return fVar7 * fVar8;
}

