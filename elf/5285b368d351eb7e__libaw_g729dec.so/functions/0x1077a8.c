// 功能：功能未能确认；可见对 AudioG729norm_l、AudioG729g_round 的调用。
// rea decompile_all
// name: G_pitch
// address: 0x1077a8
// body: available
// range: 0x1077a8-0x1077f3 inclusive
// range: 0x1077f8-0x107a53 inclusive
// range: 0x107a58-0x107b93 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8d61cbebe2f5e840f20f85e8fbfb8d8a8d85e231744e28aa9473e07e1e59cb6a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong G_pitch(short *param_1,short *param_2,short *param_3,short param_4)

{
  short *psVar1;
  short *psVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  uint uVar8;
  ulong uVar9;
  int iVar10;
  uint uVar11;
  long lVar12;
  int iVar13;
  uint uVar14;
  
  iVar3 = (int)param_4;
  if (iVar3 < 1) {
    if (iVar3 != 0) {
      uVar14 = 1;
      sVar4 = AudioG729norm_l(1);
      uVar8 = (uint)sVar4;
      if ((int)uVar8 < 0) goto LAB_00107a6c;
      goto LAB_00107884;
    }
    iVar13 = 1;
    sVar4 = AudioG729norm_l(1);
joined_r0x00107b50:
    uVar14 = (uint)sVar4;
    if ((int)uVar14 < 0) {
      iVar10 = iVar13 >> (-uVar14 & 0x1f);
    }
    else {
      iVar10 = iVar13 << (ulong)(uVar14 & 0x1f);
      if (iVar10 >> (uVar14 & 0x1f) != iVar13) {
        iVar10 = 0x7fffffff;
      }
    }
    sVar5 = AudioG729g_round(iVar10);
  }
  else {
    iVar13 = (int)*param_2 * (int)*param_2 * 2 + 1;
    if (-1 < iVar13) {
      iVar10 = 0;
      do {
        iVar10 = (int)(short)((short)iVar10 + 1);
        if (iVar3 == iVar10) {
          sVar4 = AudioG729norm_l(iVar13);
          goto joined_r0x00107b50;
        }
        iVar13 = iVar13 + (int)param_2[iVar10] * (int)param_2[iVar10] * 2;
      } while (-1 < iVar13);
    }
    lVar12 = 0;
    iVar13 = 0;
    do {
      psVar1 = param_2 + lVar12;
      lVar12 = lVar12 + 1;
      iVar13 = iVar13 + ((int)*psVar1 >> 2) * ((int)*psVar1 >> 2);
    } while ((short)lVar12 < iVar3);
    uVar14 = iVar13 * 2 + 1;
    sVar4 = AudioG729norm_l(uVar14);
    uVar8 = (uint)sVar4;
    if ((int)uVar8 < 0) {
      if ((int)uVar14 < 0) {
        uVar11 = ~((int)~uVar14 >> (-uVar8 & 0x1f));
      }
      else {
LAB_00107a6c:
        sVar4 = (short)uVar8;
        uVar11 = (int)uVar14 >> (-uVar8 & 0x1f);
      }
    }
    else {
LAB_00107884:
      sVar4 = (short)uVar8;
      uVar11 = uVar14 << (ulong)(uVar8 & 0x1f);
      if (uVar14 != (int)uVar11 >> (uVar8 & 0x1f)) {
        uVar11 = 0x7fffffff - ((int)uVar14 >> 0x1f);
      }
    }
    sVar4 = sVar4 + -4;
    sVar5 = AudioG729g_round(uVar11);
  }
  if (iVar3 < 1) {
    if (iVar3 == 0) {
      sVar6 = AudioG729norm_l(0);
      uVar14 = (uint)sVar6;
      if ((int)uVar14 < 0) {
        uVar8 = 0;
LAB_00107b1c:
        sVar6 = (short)uVar14;
        uVar11 = (int)uVar8 >> (-uVar14 & 0x1f);
      }
      else {
        uVar11 = 0;
      }
LAB_00107944:
      sVar7 = AudioG729g_round(uVar11);
      goto LAB_001079b8;
    }
    sVar6 = AudioG729norm_l(0);
    uVar14 = 0;
  }
  else {
    uVar14 = (int)*param_1 * (int)*param_2;
    if (uVar14 != 0x40000000) {
      lVar12 = 0;
      uVar11 = 0;
      do {
        sVar6 = (short)lVar12 + 1;
        uVar8 = uVar11 + uVar14 * 2;
        lVar12 = (long)sVar6;
        if ((0 < (int)(uVar11 ^ uVar14)) && ((int)(uVar8 ^ uVar11) < 0)) break;
        if (iVar3 == sVar6) {
          sVar6 = AudioG729norm_l(uVar8);
          uVar14 = (uint)sVar6;
          if ((int)uVar14 < 0) {
            if (-1 < (int)uVar8) goto LAB_00107b1c;
            uVar11 = ~((int)~uVar8 >> (-uVar14 & 0x1f));
          }
          else {
            uVar11 = uVar8 << (ulong)(uVar14 & 0x1f);
            if (uVar8 != (int)uVar11 >> (uVar14 & 0x1f)) {
              uVar11 = 0x7fffffff - ((int)uVar8 >> 0x1f);
            }
          }
          goto LAB_00107944;
        }
        uVar14 = (int)param_1[lVar12] * (int)param_2[lVar12];
        uVar11 = uVar8;
      } while (uVar14 != 0x40000000);
    }
    lVar12 = 0;
    iVar13 = 0;
    do {
      psVar1 = param_2 + lVar12;
      psVar2 = param_1 + lVar12;
      lVar12 = lVar12 + 1;
      iVar13 = iVar13 + ((int)*psVar1 >> 2) * (int)*psVar2;
    } while ((short)lVar12 < iVar3);
    uVar8 = iVar13 * 2;
    sVar6 = AudioG729norm_l(uVar8);
    uVar11 = (uint)sVar6;
    if ((int)uVar11 < 0) {
      if ((int)uVar8 < 0) {
        uVar14 = ~((int)~uVar8 >> (-uVar11 & 0x1f));
      }
      else {
        uVar14 = (int)uVar8 >> (-uVar11 & 0x1f);
      }
    }
    else {
      uVar14 = uVar8 << (ulong)(uVar11 & 0x1f);
      if (uVar8 != (int)uVar14 >> (uVar11 & 0x1f)) {
        uVar14 = 0x7fffffff - ((int)uVar8 >> 0x1f);
      }
    }
  }
  sVar6 = sVar6 + -2;
  sVar7 = AudioG729g_round(uVar14);
LAB_001079b8:
  *param_3 = sVar5;
  param_3[1] = 0xf - sVar4;
  param_3[2] = sVar7;
  param_3[3] = 0xf - sVar6;
  if (sVar7 < 1) {
    param_3[3] = -0xf;
    return 0;
  }
  uVar9 = AudioG729div_s((uint)(int)sVar7 >> 1,(int)sVar5);
  uVar14 = (uint)(short)uVar9;
  uVar8 = (uint)(short)(sVar6 - sVar4);
  if ((int)uVar8 < 0) {
    uVar8 = (uint)(short)-(sVar6 - sVar4);
    if ((int)uVar8 < 0) {
      return -(uVar9 >> 0xf & 1);
    }
    uVar11 = (uint)(short)(uVar14 << (ulong)(uVar8 & 0x1f));
    if (uVar14 != (int)uVar11 >> (uVar8 & 0x1f)) {
      uVar8 = 0xffff8000;
      if (-1 < (int)uVar14) {
        uVar8 = 0x4ccd;
      }
      return (ulong)uVar8;
    }
  }
  else if ((int)uVar14 < 0) {
    uVar11 = ~((int)~uVar14 >> (uVar8 & 0x1f));
  }
  else {
    uVar11 = (int)uVar14 >> (uVar8 & 0x1f);
  }
  if (0x4ccd < (int)uVar11) {
    uVar11 = 0x4ccd;
  }
  return (ulong)uVar11;
}

