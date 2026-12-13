// 功能：功能未能确认；可见对 SUB84、ABS 的调用。
// rea decompile_all
// name: atan
// address: 0x133168
// body: available
// range: 0x133168-0x1340bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double atan(double __x)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
  if ((((uint)((ulong)__x >> 0x20) & 0x7ff00000) == 0x7ff00000) &&
     (((ulong)__x & 0xfffff00000000) != 0 || SUB84(__x,0) != 0)) {
    return __x + __x;
  }
  uVar2 = fpcr;
  if ((uVar2 & 0xc00000) != 0) {
    fpcr = (ulong)((uint)uVar2 & 0xc00000 ^ (uint)uVar2);
  }
  dVar5 = -__x;
  if (0.0 <= __x) {
    dVar5 = __x;
  }
  if (1.0 <= dVar5) {
    if (dVar5 < 16.0) {
      dVar7 = 1.0 / dVar5;
      dVar9 = (1.0 - dVar5 * dVar7) - (dVar5 * dVar7 - dVar5 * dVar7);
      iVar1 = (int)((dVar7 * 256.0 + 4503599627370496.0) - 4503599627370496.0) + -0x10;
      lVar3 = (long)iVar1;
      lVar4 = lVar3 * 0x38;
      dVar8 = (dVar7 - *(double *)(&DAT_00191a78 + lVar4)) + dVar7 * dVar9;
      dVar10 = 1.5707963267948966 - *(double *)(&DAT_00191a80 + lVar4);
      dVar8 = 6.123233995736766e-17 -
              (*(double *)(&DAT_00191a88 + lVar4) +
              (*(double *)(&DAT_00191a90 + lVar4) +
              (*(double *)(&DAT_00191a98 + lVar4) +
              (*(double *)(&DAT_00191aa0 + lVar4) + dVar8 * *(double *)(&DAT_00191aa8 + lVar4)) *
              dVar8) * dVar8) * dVar8) * dVar8;
      if (iVar1 < 0x70) {
        dVar6 = (dVar8 - 1.4160000326121623e-18) + dVar10;
        if (dVar8 + 1.4160000326121623e-18 + dVar10 != dVar6) goto LAB_001339e4;
      }
      else {
        dVar6 = (dVar8 - 1.0810001563343117e-18) + dVar10;
        if (dVar8 + 1.0810001563343117e-18 + dVar10 != dVar6) {
LAB_001339e4:
          dVar5 = ((dVar9 + 0.0) - dVar7 * 0.0) / dVar5;
          dVar8 = dVar7 + dVar5;
          dVar9 = dVar8 - *(double *)(&DAT_0018a1f8 + lVar3 * 0x80);
          dVar5 = (dVar7 - dVar8) + dVar5;
          dVar8 = dVar5 + dVar9;
          if (ABS(dVar9) <= ABS(dVar5)) {
            dVar5 = (dVar5 - dVar8) + dVar9;
          }
          else {
            dVar5 = (dVar9 - dVar8) + dVar5;
          }
          lVar4 = lVar3 * 0x80;
          dVar10 = *(double *)(&DAT_0018a240 + lVar4);
          dVar7 = dVar8 * (*(double *)(&DAT_0018a250 + lVar4) +
                          (*(double *)(&DAT_0018a258 + lVar4) +
                          (*(double *)(&DAT_0018a260 + lVar4) +
                          (*(double *)(&DAT_0018a268 + lVar4) +
                          dVar8 * *(double *)(&DAT_0018a270 + lVar4)) * dVar8) * dVar8) * dVar8);
          dVar9 = dVar10 + dVar7;
          if (ABS(dVar10) <= ABS(dVar7)) {
            dVar7 = (dVar7 - dVar9) + dVar10 + *(double *)(&DAT_0018a248 + lVar4) + 0.0;
          }
          else {
            dVar7 = (dVar10 - dVar9) + dVar7 + 0.0 + *(double *)(&DAT_0018a248 + lVar4);
          }
          dVar10 = dVar7 + dVar9;
          dVar6 = dVar8 * dVar10;
          dVar11 = *(double *)(&DAT_0018a230 + lVar3 * 0x80);
          dVar7 = dVar5 * dVar10 + ((dVar9 - dVar10) + dVar7) * dVar8 + (dVar8 * dVar10 - dVar6);
          dVar10 = dVar6 + dVar7;
          dVar9 = dVar11 + dVar10;
          dVar7 = (dVar6 - dVar10) + dVar7;
          if (ABS(dVar11) <= ABS(dVar10)) {
            dVar7 = (dVar10 - dVar9) + dVar11 + *(double *)(&DAT_0018a238 + lVar3 * 0x80) + dVar7;
          }
          else {
            dVar7 = (dVar11 - dVar9) + dVar10 + dVar7 + *(double *)(&DAT_0018a238 + lVar3 * 0x80);
          }
          dVar10 = dVar7 + dVar9;
          dVar6 = dVar8 * dVar10;
          dVar11 = *(double *)(&DAT_0018a220 + lVar3 * 0x80);
          dVar9 = dVar5 * dVar10 + ((dVar9 - dVar10) + dVar7) * dVar8 + (dVar8 * dVar10 - dVar6);
          dVar10 = dVar6 + dVar9;
          dVar7 = dVar11 + dVar10;
          dVar9 = (dVar6 - dVar10) + dVar9;
          if (ABS(dVar11) <= ABS(dVar10)) {
            dVar9 = (dVar10 - dVar7) + dVar11 + *(double *)(&DAT_0018a228 + lVar3 * 0x80) + dVar9;
          }
          else {
            dVar9 = (dVar11 - dVar7) + dVar10 + dVar9 + *(double *)(&DAT_0018a228 + lVar3 * 0x80);
          }
          dVar10 = dVar9 + dVar7;
          dVar6 = dVar8 * dVar10;
          dVar11 = *(double *)(&DAT_0018a210 + lVar3 * 0x80);
          dVar7 = dVar5 * dVar10 + ((dVar7 - dVar10) + dVar9) * dVar8 + (dVar8 * dVar10 - dVar6);
          dVar9 = dVar6 + dVar7;
          dVar10 = dVar11 + dVar9;
          dVar7 = (dVar6 - dVar9) + dVar7;
          if (ABS(dVar11) <= ABS(dVar9)) {
            dVar7 = (dVar9 - dVar10) + dVar11 + *(double *)(&DAT_0018a218 + lVar3 * 0x80) + dVar7;
          }
          else {
            dVar7 = (dVar11 - dVar10) + dVar9 + dVar7 + *(double *)(&DAT_0018a218 + lVar3 * 0x80);
          }
          dVar11 = dVar7 + dVar10;
          dVar9 = dVar8 * dVar11;
          dVar6 = *(double *)(&DAT_0018a200 + lVar3 * 0x80);
          dVar5 = dVar5 * dVar11 + ((dVar10 - dVar11) + dVar7) * dVar8 + (dVar8 * dVar11 - dVar9);
          dVar8 = dVar9 + dVar5;
          dVar7 = dVar6 + dVar8;
          dVar5 = (dVar9 - dVar8) + dVar5;
          if (ABS(dVar6) <= ABS(dVar8)) {
            dVar5 = (dVar8 - dVar7) + dVar6 + *(double *)(&DAT_0018a208 + lVar3 * 0x80) + dVar5;
          }
          else {
            dVar5 = (dVar6 - dVar7) + dVar8 + dVar5 + *(double *)(&DAT_0018a208 + lVar3 * 0x80);
          }
          dVar9 = dVar5 + dVar7;
          dVar8 = 1.5707963267948966 - dVar9;
          dVar5 = (dVar7 - dVar9) + dVar5;
          if (1.5707963267948966 <= ABS(dVar9)) {
            dVar5 = ((1.5707963267948966 - (dVar9 + dVar8)) + 6.123233995736766e-17) - dVar5;
          }
          else {
            dVar5 = (((1.5707963267948966 - dVar8) - dVar9) - dVar5) + 6.123233995736766e-17;
          }
          dVar7 = dVar5 + dVar8;
          dVar5 = (dVar8 - dVar7) + dVar5;
          dVar6 = (dVar5 - 1.5720001036888425e-26) + dVar7;
          if (dVar5 + 1.5720001036888425e-26 + dVar7 == dVar6) goto LAB_00133c50;
          goto LAB_001339b8;
        }
      }
      dVar6 = (double)((ulong)dVar6 ^ ((ulong)dVar6 ^ (ulong)__x) & 0x8000000000000000);
      goto LAB_001331f0;
    }
    if (5805361265115136.0 <= dVar5) {
      if (__x <= 0.0) {
        dVar6 = -1.5707963267948966;
      }
      else {
        dVar6 = 1.5707963267948966;
      }
      goto LAB_001331f0;
    }
    dVar8 = 1.0 / dVar5;
    dVar7 = dVar8 * dVar8;
    dVar10 = 1.5707963267948966 - dVar8;
    dVar9 = (1.0 - dVar5 * dVar8) - (dVar5 * dVar8 - dVar5 * dVar8);
    if (1.5707963267948966 <= ABS(dVar8)) {
      dVar6 = 1.5707963267948966 - (dVar8 + dVar10);
    }
    else {
      dVar6 = (1.5707963267948966 - dVar10) - dVar8;
    }
    dVar7 = ((dVar6 + 6.123233995736766e-17) - dVar9 * dVar8) -
            dVar8 * dVar7 *
            (((((dVar7 * 0.07601836584380736 + -0.09090424391727987) * dVar7 + 0.11111109821886427)
               * dVar7 + -0.14285714283953163) * dVar7 + 0.19999999999998855) * dVar7 +
            -0.3333333333333333);
    dVar6 = (dVar7 - 8.584004768223103e-20) + dVar10;
    if (dVar7 + 8.584004768223103e-20 + dVar10 == dVar6) goto LAB_00133c50;
    dVar5 = ((dVar9 + 0.0) - dVar8 * 0.0) / dVar5;
    dVar10 = dVar8 + dVar5;
    dVar7 = dVar10 * dVar10;
    dVar5 = (dVar8 - dVar10) + dVar5;
    dVar9 = (dVar10 * dVar10 - dVar7) + dVar10 * dVar5 * 2.0;
    dVar8 = dVar7 + dVar9;
    dVar9 = (dVar7 - dVar8) + dVar9;
    dVar7 = dVar8 * ((((dVar8 * -0.05263157894736842 + 0.058823529411764705) * dVar8 +
                      -0.06666666666666667) * dVar8 + 0.07692307692307693) * dVar8 +
                    -0.09090909090909091);
    dVar6 = dVar7 + 0.1111111111111111;
    if (ABS(dVar7) < 0.1111111111111111) {
      dVar7 = (0.1111111111111111 - dVar6) + dVar7 + 0.0 + 6.1679056923619804e-18;
    }
    else {
      dVar7 = (dVar7 - dVar6) + 0.1111111111111111 + 6.1679056923619804e-18 + 0.0;
    }
    dVar11 = dVar7 + dVar6;
    dVar12 = dVar8 * dVar11;
    dVar6 = dVar9 * dVar11 + ((dVar6 - dVar11) + dVar7) * dVar8 + (dVar8 * dVar11 - dVar12);
    dVar11 = dVar12 + dVar6;
    dVar7 = dVar11 + -0.14285714285714285;
    dVar6 = (dVar12 - dVar11) + dVar6;
    if (0.14285714285714285 <= ABS(dVar11)) {
      dVar6 = (dVar11 - dVar7) + -0.14285714285714285 + -7.93016446160826e-18 + dVar6;
    }
    else {
      dVar6 = (-0.14285714285714285 - dVar7) + dVar11 + dVar6 + -7.93016446160826e-18;
    }
    dVar11 = dVar6 + dVar7;
    dVar12 = dVar8 * dVar11;
    dVar6 = dVar9 * dVar11 + ((dVar7 - dVar11) + dVar6) * dVar8 + (dVar8 * dVar11 - dVar12);
    dVar11 = dVar12 + dVar6;
    dVar7 = dVar11 + 0.2;
    dVar6 = (dVar12 - dVar11) + dVar6;
    if (0.2 <= ABS(dVar11)) {
      dVar6 = (dVar11 - dVar7) + 0.2 + -1.1102230246251566e-17 + dVar6;
    }
    else {
      dVar6 = (0.2 - dVar7) + dVar11 + dVar6 + -1.1102230246251566e-17;
    }
    dVar11 = dVar6 + dVar7;
    dVar12 = dVar8 * dVar11;
    dVar7 = dVar9 * dVar11 + ((dVar7 - dVar11) + dVar6) * dVar8 + (dVar8 * dVar11 - dVar12);
    dVar6 = dVar12 + dVar7;
    dVar11 = dVar6 + -0.3333333333333333;
    dVar7 = (dVar12 - dVar6) + dVar7;
    if (0.3333333333333333 <= ABS(dVar6)) {
      dVar7 = (dVar6 - dVar11) + -0.3333333333333333 + -1.850371707708594e-17 + dVar7;
    }
    else {
      dVar7 = (-0.3333333333333333 - dVar11) + dVar6 + dVar7 + -1.850371707708594e-17;
    }
    dVar12 = dVar7 + dVar11;
    dVar6 = dVar8 * dVar12;
    dVar8 = dVar9 * dVar12 + ((dVar11 - dVar12) + dVar7) * dVar8 + (dVar8 * dVar12 - dVar6);
    dVar7 = dVar6 + dVar8;
    dVar9 = dVar10 * dVar7;
    dVar8 = dVar5 * dVar7 + ((dVar6 - dVar7) + dVar8) * dVar10 + (dVar10 * dVar7 - dVar9);
    dVar7 = dVar9 + dVar8;
    dVar6 = dVar10 + dVar7;
    dVar8 = (dVar9 - dVar7) + dVar8;
    if (ABS(dVar10) <= ABS(dVar7)) {
      dVar5 = (dVar7 - dVar6) + dVar10 + dVar5 + dVar8;
    }
    else {
      dVar5 = (dVar10 - dVar6) + dVar7 + dVar8 + dVar5;
    }
    dVar7 = dVar5 + dVar6;
    dVar8 = 1.5707963267948966 - dVar7;
    dVar5 = (dVar6 - dVar7) + dVar5;
    if (1.5707963267948966 <= ABS(dVar7)) {
      dVar5 = ((1.5707963267948966 - (dVar7 + dVar8)) + 6.123233995736766e-17) - dVar5;
    }
    else {
      dVar5 = (((1.5707963267948966 - dVar8) - dVar7) - dVar5) + 6.123233995736766e-17;
    }
    dVar7 = dVar5 + dVar8;
    dVar5 = (dVar8 - dVar7) + dVar5;
    dVar6 = (dVar5 - 3.1220002325857517e-27) + dVar7;
    if (dVar5 + 3.1220002325857517e-27 + dVar7 == dVar6) {
      dVar6 = (double)((ulong)dVar6 ^ ((ulong)dVar6 ^ (ulong)__x) & 0x8000000000000000);
      goto LAB_001331f0;
    }
  }
  else if (0.0625 <= dVar5) {
    iVar1 = (int)((dVar5 * 256.0 + 4503599627370496.0) - 4503599627370496.0) + -0x10;
    lVar3 = (long)iVar1;
    lVar4 = lVar3 * 0x38;
    dVar8 = dVar5 - *(double *)(&DAT_00191a78 + lVar4);
    dVar7 = *(double *)(&DAT_00191a80 + lVar4);
    dVar8 = dVar8 * (*(double *)(&DAT_00191a88 + lVar4) +
                    (*(double *)(&DAT_00191a90 + lVar4) +
                    (*(double *)(&DAT_00191a98 + lVar4) +
                    (*(double *)(&DAT_00191aa0 + lVar4) + dVar8 * *(double *)(&DAT_00191aa8 + lVar4)
                    ) * dVar8) * dVar8) * dVar8);
    if (iVar1 < 0x70) {
      if (iVar1 < 0x30) {
        dVar9 = 1.3010002553352426e-17;
      }
      else {
        dVar9 = 4.008001087729739e-18;
      }
    }
    else if (iVar1 < 0xb0) {
      dVar9 = 1.562000719450222e-18;
    }
    else {
      dVar9 = 1.009000701456471e-18;
    }
    dVar6 = (dVar8 - dVar7 * dVar9) + dVar7;
    if (dVar8 + dVar7 * dVar9 + dVar7 == dVar6) {
      dVar6 = (double)((ulong)dVar6 ^ ((ulong)dVar6 ^ (ulong)__x) & 0x8000000000000000);
      goto LAB_001331f0;
    }
    lVar4 = lVar3 * 0x80;
    dVar5 = dVar5 - *(double *)(&DAT_0018a1f8 + lVar4);
    dVar9 = *(double *)(&DAT_0018a240 + lVar4);
    dVar8 = dVar5 * (*(double *)(&DAT_0018a250 + lVar4) +
                    (*(double *)(&DAT_0018a258 + lVar4) +
                    (*(double *)(&DAT_0018a260 + lVar4) +
                    (*(double *)(&DAT_0018a268 + lVar4) + dVar5 * *(double *)(&DAT_0018a270 + lVar4)
                    ) * dVar5) * dVar5) * dVar5);
    dVar7 = dVar9 + dVar8;
    if (ABS(dVar9) <= ABS(dVar8)) {
      dVar8 = (dVar8 - dVar7) + dVar9 + *(double *)(&DAT_0018a248 + lVar4) + 0.0;
    }
    else {
      dVar8 = (dVar9 - dVar7) + dVar8 + 0.0 + *(double *)(&DAT_0018a248 + lVar4);
    }
    dVar9 = dVar8 + dVar7;
    dVar10 = dVar5 * dVar9;
    dVar6 = *(double *)(&DAT_0018a230 + lVar3 * 0x80);
    dVar8 = dVar9 * 0.0 + ((dVar7 - dVar9) + dVar8) * dVar5 + (dVar5 * dVar9 - dVar10);
    dVar9 = dVar10 + dVar8;
    dVar7 = dVar6 + dVar9;
    dVar8 = (dVar10 - dVar9) + dVar8;
    if (ABS(dVar6) <= ABS(dVar9)) {
      dVar8 = (dVar9 - dVar7) + dVar6 + *(double *)(&DAT_0018a238 + lVar3 * 0x80) + dVar8;
    }
    else {
      dVar8 = (dVar6 - dVar7) + dVar9 + dVar8 + *(double *)(&DAT_0018a238 + lVar3 * 0x80);
    }
    dVar9 = dVar8 + dVar7;
    dVar10 = dVar5 * dVar9;
    dVar6 = *(double *)(&DAT_0018a220 + lVar3 * 0x80);
    dVar7 = dVar9 * 0.0 + ((dVar7 - dVar9) + dVar8) * dVar5 + (dVar5 * dVar9 - dVar10);
    dVar9 = dVar10 + dVar7;
    dVar8 = dVar6 + dVar9;
    dVar7 = (dVar10 - dVar9) + dVar7;
    if (ABS(dVar6) <= ABS(dVar9)) {
      dVar7 = (dVar9 - dVar8) + dVar6 + *(double *)(&DAT_0018a228 + lVar3 * 0x80) + dVar7;
    }
    else {
      dVar7 = (dVar6 - dVar8) + dVar9 + dVar7 + *(double *)(&DAT_0018a228 + lVar3 * 0x80);
    }
    dVar10 = dVar7 + dVar8;
    dVar9 = dVar5 * dVar10;
    dVar6 = *(double *)(&DAT_0018a210 + lVar3 * 0x80);
    dVar8 = dVar10 * 0.0 + ((dVar8 - dVar10) + dVar7) * dVar5 + (dVar5 * dVar10 - dVar9);
    dVar7 = dVar9 + dVar8;
    dVar10 = dVar6 + dVar7;
    dVar8 = (dVar9 - dVar7) + dVar8;
    if (ABS(dVar6) <= ABS(dVar7)) {
      dVar8 = (dVar7 - dVar10) + dVar6 + *(double *)(&DAT_0018a218 + lVar3 * 0x80) + dVar8;
    }
    else {
      dVar8 = (dVar6 - dVar10) + dVar7 + dVar8 + *(double *)(&DAT_0018a218 + lVar3 * 0x80);
    }
    dVar9 = dVar8 + dVar10;
    dVar7 = dVar5 * dVar9;
    dVar6 = *(double *)(&DAT_0018a200 + lVar3 * 0x80);
    dVar8 = dVar9 * 0.0 + ((dVar10 - dVar9) + dVar8) * dVar5 + (dVar5 * dVar9 - dVar7);
    dVar5 = dVar7 + dVar8;
    dVar9 = dVar6 + dVar5;
    dVar8 = (dVar7 - dVar5) + dVar8;
    if (ABS(dVar6) <= ABS(dVar5)) {
      dVar8 = (dVar5 - dVar9) + dVar6 + *(double *)(&DAT_0018a208 + lVar3 * 0x80) + dVar8;
    }
    else {
      dVar8 = (dVar6 - dVar9) + dVar5 + dVar8 + *(double *)(&DAT_0018a208 + lVar3 * 0x80);
    }
    dVar5 = dVar8 + dVar9;
    dVar8 = (dVar9 - dVar5) + dVar8;
    dVar6 = (dVar8 - dVar5 * 2.0010011528754948e-26) + dVar5;
    if (dVar8 + dVar5 * 2.0010011528754948e-26 + dVar5 == dVar6) {
LAB_00133c50:
      dVar6 = (double)((ulong)dVar6 ^ ((ulong)dVar6 ^ (ulong)__x) & 0x8000000000000000);
      goto LAB_001331f0;
    }
  }
  else {
    if (dVar5 < 1.2904777690891933e-08) {
      dVar6 = __x;
      goto LAB_001331f0;
    }
    dVar8 = __x * __x;
    dVar5 = ((((dVar8 * 0.07601836584380736 + -0.09090424391727987) * dVar8 + 0.11111109821886427) *
              dVar8 + -0.14285714283953163) * dVar8 + 0.19999999999998855) * dVar8 +
            -0.3333333333333333;
    dVar6 = (__x * dVar8 * dVar5 - __x * 7.915001768305528e-19) + __x;
    if (__x * 7.915001768305528e-19 + dVar5 * __x * dVar8 + __x == dVar6) goto LAB_001331f0;
    dVar9 = __x * __x - dVar8;
    dVar5 = dVar8 * ((((dVar8 * -0.05263157894736842 + 0.058823529411764705) * dVar8 +
                      -0.06666666666666667) * dVar8 + 0.07692307692307693) * dVar8 +
                    -0.09090909090909091);
    dVar7 = dVar5 + 0.1111111111111111;
    if (ABS(dVar5) < 0.1111111111111111) {
      dVar5 = (0.1111111111111111 - dVar7) + dVar5 + 0.0 + 6.1679056923619804e-18;
    }
    else {
      dVar5 = (dVar5 - dVar7) + 0.1111111111111111 + 6.1679056923619804e-18 + 0.0;
    }
    dVar10 = dVar5 + dVar7;
    dVar6 = dVar8 * dVar10;
    dVar7 = dVar9 * dVar10 + ((dVar7 - dVar10) + dVar5) * dVar8 + (dVar8 * dVar10 - dVar6);
    dVar10 = dVar6 + dVar7;
    dVar5 = dVar10 + -0.14285714285714285;
    dVar7 = (dVar6 - dVar10) + dVar7;
    if (0.14285714285714285 <= ABS(dVar10)) {
      dVar7 = (dVar10 - dVar5) + -0.14285714285714285 + -7.93016446160826e-18 + dVar7;
    }
    else {
      dVar7 = (-0.14285714285714285 - dVar5) + dVar10 + dVar7 + -7.93016446160826e-18;
    }
    dVar10 = dVar7 + dVar5;
    dVar6 = dVar8 * dVar10;
    dVar7 = dVar9 * dVar10 + ((dVar5 - dVar10) + dVar7) * dVar8 + (dVar8 * dVar10 - dVar6);
    dVar10 = dVar6 + dVar7;
    dVar5 = dVar10 + 0.2;
    dVar7 = (dVar6 - dVar10) + dVar7;
    if (0.2 <= ABS(dVar10)) {
      dVar7 = (dVar10 - dVar5) + 0.2 + -1.1102230246251566e-17 + dVar7;
    }
    else {
      dVar7 = (0.2 - dVar5) + dVar10 + dVar7 + -1.1102230246251566e-17;
    }
    dVar10 = dVar7 + dVar5;
    dVar6 = dVar8 * dVar10;
    dVar5 = dVar9 * dVar10 + ((dVar5 - dVar10) + dVar7) * dVar8 + (dVar8 * dVar10 - dVar6);
    dVar7 = dVar6 + dVar5;
    dVar10 = dVar7 + -0.3333333333333333;
    dVar5 = (dVar6 - dVar7) + dVar5;
    if (0.3333333333333333 <= ABS(dVar7)) {
      dVar5 = (dVar7 - dVar10) + -0.3333333333333333 + -1.850371707708594e-17 + dVar5;
    }
    else {
      dVar5 = (-0.3333333333333333 - dVar10) + dVar7 + dVar5 + -1.850371707708594e-17;
    }
    dVar6 = dVar5 + dVar10;
    dVar7 = dVar8 * dVar6;
    dVar8 = dVar9 * dVar6 + ((dVar10 - dVar6) + dVar5) * dVar8 + (dVar8 * dVar6 - dVar7);
    dVar5 = dVar7 + dVar8;
    dVar9 = __x * dVar5;
    dVar5 = dVar5 * 0.0 + ((dVar7 - dVar5) + dVar8) * __x + (__x * dVar5 - dVar9);
    dVar8 = dVar9 + dVar5;
    dVar7 = __x + dVar8;
    dVar5 = (dVar9 - dVar8) + dVar5;
    if (ABS(__x) <= ABS(dVar8)) {
      dVar5 = (dVar8 - dVar7) + __x + 0.0 + dVar5;
    }
    else {
      dVar5 = (__x - dVar7) + dVar8 + dVar5 + 0.0;
    }
    dVar8 = dVar5 + dVar7;
    dVar5 = (dVar7 - dVar8) + dVar5;
    dVar6 = (dVar5 - dVar8 * 5.000000097707407e-26) + dVar8;
    if (dVar5 + dVar8 * 5.000000097707407e-26 + dVar8 == dVar6) goto LAB_001331f0;
  }
LAB_001339b8:
  dVar6 = (double)FUN_00133030(__x);
LAB_001331f0:
  if ((uVar2 & 0xc00000) != 0) {
    fpcr = uVar2;
  }
  return dVar6;
}

