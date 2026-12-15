// 功能：功能未能确认；可见对 ABS、SUB84 的调用。
// rea decompile_all
// name: sincos
// address: 0x13b768
// body: available
// range: 0x13b768-0x13e39f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x1aef80 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void sincos(double __x,double *__sinx,double *__cosx)

{
  double *pdVar1;
  ulong uVar2;
  long lVar3;
  undefined *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  double dVar8;
  double dVar9;
  ulong uVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double local_20;
  double dStack_18;
  double local_10;
  double dStack_8;
  
  uVar2 = fpcr;
  if ((uVar2 & 0xc00000) != 0) {
    fpcr = (ulong)((uint)uVar2 & 0xc00000 ^ (uint)uVar2);
  }
  uVar6 = (uint)((ulong)__x >> 0x20) & 0x7fffffff;
  if (uVar6 < 0x400368fd) {
    dVar8 = ABS(__x);
    if (uVar6 < 0x3e500000) {
      *__sinx = __x;
      if (uVar6 < 0x3e400000) {
        *__cosx = 1.0;
        goto LAB_0013bab4;
      }
    }
    else {
      if (uVar6 < 0x3fd00000) {
        dVar19 = __x * __x;
        dVar16 = (((dVar19 * -2.5022014848318398e-08 + 2.755729806860771e-06) * dVar19 +
                  -0.00019841269834414642) * dVar19 + 0.008333333333332329) * dVar19;
        dVar17 = dVar16 - 0.16666666666666666;
        dVar18 = __x + __x * dVar19 * dVar17;
        if (dVar18 != dVar18 + ((__x - dVar18) + __x * dVar19 * dVar17) * 1.07) {
          dVar17 = (__x + 206158430208.0) - 206158430208.0;
          dVar18 = (__x - dVar17) + 0.0;
          dVar13 = dVar17 * -0.1666717529296875 * dVar17;
          dVar20 = __x + dVar13 * dVar17;
          dVar16 = (__x - dVar20) + dVar13 * dVar17 +
                   dVar18 * -0.1666717529296875 * dVar18 * dVar18 +
                   (dVar17 * -0.5000152587890625 * dVar18 +
                   (dVar16 + 5.0862630208387126e-06) * dVar19) * __x + 0.0;
          dVar18 = dVar20 + dVar16;
          if (dVar18 != dVar18 + ((dVar20 - dVar18) + dVar16) * 1.0007) {
            FUN_0014ef00(dVar8,0,&local_10);
            if (local_10 == local_10 + dStack_8 * 1.000000001) {
              dVar18 = (double)((ulong)local_10 ^
                               ((ulong)local_10 ^ (ulong)__x) & 0x8000000000000000);
            }
            else {
              uVar10 = FUN_00152340(dVar8,0,0);
              dVar18 = (double)(uVar10 ^ (uVar10 ^ (ulong)__x) & 0x8000000000000000);
            }
          }
        }
      }
      else {
        if (uVar6 < 0x3feb6000) {
          dVar16 = dVar8 - ((dVar8 + 52776558133248.0) - 52776558133248.0);
          iVar5 = SUB84(dVar8 + 52776558133248.0,0) * 4;
          dVar17 = -0.0;
          if (0.0 < __x) {
            dVar17 = 0.0;
          }
          dVar19 = dVar16 * dVar16;
          dVar11 = *(double *)(&DAT_0019c5d0 + (long)iVar5 * 8);
          dVar9 = *(double *)(&DAT_0019c5d0 + (long)(iVar5 + 3) * 8);
          dVar12 = *(double *)(&DAT_0019c5d0 + (long)(iVar5 + 2) * 8);
          dVar13 = dVar16 * dVar19 * (dVar19 * 0.008333332142857223 + -0.16666666666666488);
          dVar19 = ((dVar19 * 0.001388888740079376 + -0.04166666666666644) * dVar19 + 0.5) * dVar19;
          dVar18 = dVar13 + dVar17 + dVar16;
          dVar20 = ((*(double *)(&DAT_0019c5d0 + (long)(iVar5 + 1) * 8) + dVar9 * dVar18) -
                   dVar11 * (dVar19 + dVar17 * dVar16)) + dVar12 * dVar18;
          dVar18 = dVar11 + dVar20;
          if (dVar18 != dVar18 + ((dVar11 - dVar18) + dVar20) * 1.096) {
            dVar14 = (dVar12 + 6291456.0) - 6291456.0;
            dVar18 = (dVar16 + 6291456.0) - 6291456.0;
            dVar20 = dVar11 + dVar14 * dVar18;
            dVar16 = (dVar11 - dVar20) + dVar14 * dVar18 +
                     (((*(double *)(&DAT_0019c5d0 + (long)(iVar5 + 1) * 8) + dVar9 * dVar13 +
                        dVar12 * dVar13 + ((dVar12 - dVar14) + dVar9) * dVar16 +
                       dVar14 * ((dVar16 - dVar18) + dVar17)) - dVar16 * dVar11 * dVar17) -
                     dVar11 * dVar19);
            dVar18 = dVar20 + dVar16;
            dVar16 = (dVar20 - dVar18) + dVar16;
            if ((dVar18 != (double)((ulong)dVar16 & 0x8000000000000000) + dVar16 * 1.0005 + dVar18)
               && (FUN_0014ef00(dVar8,0,&local_10), dVar18 = local_10,
                  local_10 != local_10 + dStack_8 * 1.000000005)) {
              dVar18 = (double)FUN_00152340(dVar8,0,0);
            }
          }
        }
        else {
          dVar16 = 1.5707963267948966 - dVar8;
          if (dVar16 < 0.0) {
            dVar17 = -6.123233995736766e-17;
          }
          else {
            dVar17 = 6.123233995736766e-17;
          }
          dVar18 = ABS(dVar16) + 52776558133248.0;
          dVar19 = ABS(dVar16) - (dVar18 - 52776558133248.0);
          iVar5 = SUB84(dVar18,0) * 4;
          dVar13 = *(double *)(&DAT_0019c5d0 + (long)iVar5 * 8);
          dVar17 = dVar19 + dVar17;
          dVar20 = *(double *)(&DAT_0019c5d0 + (long)(iVar5 + 2) * 8);
          dVar18 = dVar17 * dVar17;
          dVar17 = dVar17 + (dVar18 * 0.008333332142857223 + -0.16666666666666488) * dVar17 * dVar18
          ;
          dVar17 = ((*(double *)(&DAT_0019c5d0 + (long)(iVar5 + 3) * 8) -
                    *(double *)(&DAT_0019c5d0 + (long)(iVar5 + 1) * 8) * dVar17) -
                   dVar20 * ((dVar18 * 0.001388888740079376 + -0.04166666666666644) * dVar18 + 0.5)
                            * dVar18) - dVar13 * dVar17;
          dVar18 = dVar20 + dVar17;
          if (dVar18 != dVar18 + ((dVar20 - dVar18) + dVar17) * 1.02) {
            if (dVar16 <= 0.0) {
              dVar16 = -6.123233995736766e-17;
            }
            else {
              dVar16 = 6.123233995736766e-17;
            }
            dVar9 = dVar19 * dVar19;
            dVar18 = (dVar19 + 6291456.0) - 6291456.0;
            dVar11 = (dVar13 + 6291456.0) - 6291456.0;
            dVar17 = dVar20 - dVar11 * dVar18;
            dVar16 = ((dVar20 - dVar17) - dVar11 * dVar18) +
                     ((((*(double *)(&DAT_0019c5d0 + (long)(iVar5 + 3) * 8) -
                        (((dVar9 * 0.001388888740079376 + -0.04166666666666644) * dVar9 + 0.5) *
                         dVar9 + dVar16 * dVar19) * dVar20) - dVar11 * ((dVar19 - dVar18) + dVar16))
                      - ((dVar13 - dVar11) + *(double *)(&DAT_0019c5d0 + (long)(iVar5 + 1) * 8)) *
                        dVar19) -
                     dVar19 * dVar9 * (dVar9 * 0.008333332142857223 + -0.16666666666666488) * dVar13
                     );
            dVar18 = dVar17 + dVar16;
            dVar16 = (dVar17 - dVar18) + dVar16;
            if ((dVar18 != (double)((ulong)dVar16 & 0x8000000000000000) + dVar16 * 1.0005 + dVar18)
               && (dVar16 = (dVar8 - 1.5707963267948966) - 6.123233995736766e-17,
                  FUN_0014f7e0(dVar16,((dVar8 - 1.5707963267948966) - dVar16) -
                                      6.123233995736766e-17,&local_10), dVar18 = local_10,
                  local_10 != local_10 + dStack_8 * 1.000000005)) {
              dVar18 = (double)FUN_00152340(dVar8,0,0);
            }
          }
        }
        dVar18 = (double)((ulong)dVar18 ^ ((ulong)dVar18 ^ (ulong)__x) & 0x8000000000000000);
      }
      *__sinx = dVar18;
      if (0x3feb5fff < uVar6) {
        dVar17 = (1.5707963267948966 - dVar8) + 6.123233995736766e-17;
        dVar16 = dVar17 * dVar17;
        dVar8 = ((1.5707963267948966 - dVar8) - dVar17) + 6.123233995736766e-17;
        if (0.01588 <= dVar16) {
          dVar18 = ABS(dVar17);
          dVar16 = -dVar8;
          if (0.0 < dVar17) {
            dVar16 = dVar8;
          }
          dVar19 = dVar18 - ((dVar18 + 52776558133248.0) - 52776558133248.0);
          iVar5 = SUB84(dVar18 + 52776558133248.0,0) * 4;
          dVar13 = dVar19 * dVar19;
          dVar11 = *(double *)(&DAT_0019c5d0 + (long)iVar5 * 8);
          dVar14 = *(double *)(&DAT_0019c5d0 + (long)(iVar5 + 3) * 8);
          dVar12 = *(double *)(&DAT_0019c5d0 + (long)(iVar5 + 2) * 8);
          dVar15 = dVar19 * dVar13 * (dVar13 * 0.008333332142857223 + -0.16666666666666488);
          dVar13 = ((dVar13 * 0.001388888740079376 + -0.04166666666666644) * dVar13 + 0.5) * dVar13;
          dVar20 = dVar15 + dVar16 + dVar19;
          dVar20 = ((*(double *)(&DAT_0019c5d0 + (long)(iVar5 + 1) * 8) + dVar14 * dVar20) -
                   dVar11 * (dVar13 + dVar16 * dVar19)) + dVar12 * dVar20;
          dVar9 = dVar11 + dVar20;
          dVar20 = (dVar11 - dVar9) + dVar20;
          if (dVar9 == (double)((ulong)dVar20 & 0x8000000000000000 ^ 0x398039d665896880) +
                       dVar20 * 1.035 + dVar9) {
            *__cosx = (double)((ulong)dVar9 ^ ((ulong)dVar9 ^ (ulong)dVar17) & 0x8000000000000000);
          }
          else {
            dVar23 = (dVar12 + 6291456.0) - 6291456.0;
            dVar9 = (dVar19 + 6291456.0) - 6291456.0;
            dVar20 = dVar11 + dVar23 * dVar9;
            dVar16 = (dVar11 - dVar20) + dVar23 * dVar9 +
                     (((*(double *)(&DAT_0019c5d0 + (long)(iVar5 + 1) * 8) + dVar14 * dVar15 +
                        dVar12 * dVar15 + ((dVar12 - dVar23) + dVar14) * dVar19 +
                       dVar23 * ((dVar19 - dVar9) + dVar16)) - dVar19 * dVar11 * dVar16) -
                     dVar11 * dVar13);
            dVar19 = dVar20 + dVar16;
            dVar16 = (dVar20 - dVar19) + dVar16;
            if (dVar19 == (double)((ulong)(__x * 3.1e-30) ^
                                  ((ulong)(__x * 3.1e-30) ^ (ulong)dVar16) & 0x8000000000000000) +
                          dVar16 * 1.0005 + dVar19) {
              *__cosx = (double)((ulong)dVar19 ^
                                ((ulong)dVar19 ^ (ulong)dVar17) & 0x8000000000000000);
            }
            else {
              dVar16 = -dVar8;
              if (0.0 < dVar17) {
                dVar16 = dVar8;
              }
              FUN_0014ef00(dVar18,dVar16,&local_10);
              if (local_10 ==
                  (double)((ulong)(__x * 1.1e-30) ^
                          ((ulong)(__x * 1.1e-30) ^ (ulong)dStack_8) & 0x8000000000000000) +
                  dStack_8 * 1.000000005 + local_10) {
                *__cosx = (double)((ulong)local_10 ^
                                  ((ulong)local_10 ^ (ulong)dVar17) & 0x8000000000000000);
              }
              else {
                dVar8 = (double)FUN_00152500(__x,0,1);
                *__cosx = dVar8;
              }
            }
          }
        }
        else {
          dVar19 = (((dVar16 * -2.5022014848318398e-08 + 2.755729806860771e-06) * dVar16 +
                    -0.00019841269834414642) * dVar16 + 0.008333333333332329) * dVar16;
          dVar20 = dVar8 + (dVar17 * (dVar19 - 0.16666666666666666) - dVar8 * 0.5) * dVar16;
          dVar18 = dVar17 + dVar20;
          dVar20 = (dVar17 - dVar18) + dVar20;
          if (dVar18 == (double)((ulong)dVar20 & 0x8000000000000000 ^ 0x398039d665896880) +
                        dVar20 * 1.02 + dVar18) {
            *__cosx = dVar18;
          }
          else {
            dVar18 = (dVar17 + 206158430208.0) - 206158430208.0;
            dVar13 = (dVar17 - dVar18) + dVar8;
            dVar11 = dVar18 * -0.1666717529296875 * dVar18;
            dVar20 = dVar17 + dVar11 * dVar18;
            dVar18 = (dVar17 - dVar20) + dVar11 * dVar18 +
                     dVar13 * -0.1666717529296875 * dVar13 * dVar13 +
                     (dVar18 * -0.5000152587890625 * dVar13 +
                     (dVar19 + 5.0862630208387126e-06) * dVar16) * dVar17 + dVar8;
            dVar16 = dVar20 + dVar18;
            dVar18 = (dVar20 - dVar16) + dVar18;
            if (dVar16 == (double)((ulong)(__x * 3.1e-30) ^
                                  ((ulong)(__x * 3.1e-30) ^ (ulong)dVar18) & 0x8000000000000000) +
                          dVar18 * 1.0005 + dVar16) {
              *__cosx = dVar16;
            }
            else {
              dVar16 = -dVar8;
              if (0.0 < dVar17) {
                dVar16 = dVar8;
              }
              FUN_0014ef00(ABS(dVar17),dVar16,&local_10);
              if (local_10 ==
                  (double)((ulong)(__x * 1.1e-30) ^
                          ((ulong)(__x * 1.1e-30) ^ (ulong)dStack_8) & 0x8000000000000000) +
                  dStack_8 * 1.000000001 + local_10) {
                *__cosx = (double)((ulong)local_10 ^
                                  ((ulong)local_10 ^ (ulong)dVar17) & 0x8000000000000000);
              }
              else {
                dVar16 = __x * 0.6366197723675814 + 6755399441055744.0;
                dVar8 = dVar16 - 6755399441055744.0;
                dVar17 = (__x - dVar8 * 1.5707963407039642) - dVar8 * -1.3909067564377153e-08;
                dVar18 = dVar17 - dVar8 * -4.97899623147991e-17;
                dVar19 = dVar18 - dVar8 * -1.9034889620193266e-25;
                dVar8 = ((dVar18 - dVar19) - dVar8 * -1.9034889620193266e-25) +
                        ((dVar17 - dVar18) - dVar8 * -4.97899623147991e-17);
                if ((SUB84(dVar16,0) + 1U >> 1 & 1) != 0) {
                  dVar19 = -dVar19;
                  dVar8 = -dVar8;
                }
                dVar16 = -dVar8;
                if (0.0 < dVar19) {
                  dVar16 = dVar8;
                }
                FUN_0014ef00(ABS(dVar19),dVar16,&local_10);
                if (local_10 ==
                    (double)((ulong)(__x * 1.1e-40) ^
                            ((ulong)(__x * 1.1e-40) ^ (ulong)dStack_8) & 0x8000000000000000) +
                    dStack_8 * 1.000000001 + local_10) {
                  *__cosx = (double)((ulong)local_10 ^
                                    ((ulong)local_10 ^ (ulong)dVar19) & 0x8000000000000000);
                }
                else {
                  dVar8 = (double)FUN_00152500(__x,0,1);
                  *__cosx = dVar8;
                }
              }
            }
          }
        }
        goto LAB_0013bab4;
      }
    }
    dVar16 = -0.0;
    if (0.0 <= __x) {
      dVar16 = 0.0;
    }
    dVar18 = dVar8 - ((dVar8 + 52776558133248.0) - 52776558133248.0);
    iVar5 = SUB84(dVar8 + 52776558133248.0,0) * 4;
    dVar16 = dVar18 + dVar16;
    dVar20 = *(double *)(&DAT_0019c5d0 + (long)iVar5 * 8);
    dVar17 = dVar16 * dVar16;
    dVar19 = *(double *)(&DAT_0019c5d0 + (long)(iVar5 + 2) * 8);
    dVar16 = dVar16 + (dVar17 * 0.008333332142857223 + -0.16666666666666488) * dVar16 * dVar17;
    dVar17 = ((*(double *)(&DAT_0019c5d0 + (long)(iVar5 + 3) * 8) -
              *(double *)(&DAT_0019c5d0 + (long)(iVar5 + 1) * 8) * dVar16) -
             dVar19 * ((dVar17 * 0.001388888740079376 + -0.04166666666666644) * dVar17 + 0.5) *
                      dVar17) - dVar20 * dVar16;
    dVar16 = dVar19 + dVar17;
    if (dVar16 != dVar16 + ((dVar19 - dVar16) + dVar17) * 1.02) {
      dVar17 = dVar18 * dVar18;
      dVar16 = -0.0;
      if (0.0 < __x) {
        dVar16 = 0.0;
      }
      dVar9 = (dVar20 + 6291456.0) - 6291456.0;
      dVar11 = (dVar18 + 6291456.0) - 6291456.0;
      dVar13 = dVar19 - dVar9 * dVar11;
      dVar17 = ((dVar19 - dVar13) - dVar9 * dVar11) +
               ((((*(double *)(&DAT_0019c5d0 + (long)(iVar5 + 3) * 8) -
                  (((dVar17 * 0.001388888740079376 + -0.04166666666666644) * dVar17 + 0.5) * dVar17
                  + dVar16 * dVar18) * dVar19) - dVar9 * ((dVar18 - dVar11) + dVar16)) -
                ((dVar20 - dVar9) + *(double *)(&DAT_0019c5d0 + (long)(iVar5 + 1) * 8)) * dVar18) -
               dVar18 * dVar17 * (dVar17 * 0.008333332142857223 + -0.16666666666666488) * dVar20);
      dVar16 = dVar13 + dVar17;
      dVar17 = (dVar13 - dVar16) + dVar17;
      if ((dVar16 != (double)((ulong)dVar17 & 0x8000000000000000) + dVar17 * 1.0005 + dVar16) &&
         (FUN_0014f7e0(dVar8,0,&local_10), dVar16 = local_10,
         local_10 != local_10 + dStack_8 * 1.000000005)) {
        dVar8 = (double)FUN_00152500(__x,0,0);
        *__cosx = dVar8;
        goto LAB_0013bab4;
      }
    }
    *__cosx = dVar16;
    goto LAB_0013bab4;
  }
  if (0x419921fa < uVar6) {
    if (0x42efffff < uVar6) {
      if (0x7fefffff < uVar6) {
        if (1.79769313486232e+308 < ABS(__x)) {
          puVar4 = PTR_001aef80;
          lVar3 = tpidr_el0;
          *(undefined4 *)(puVar4 + lVar3) = 0x21;
        }
        *__cosx = __x / __x;
        *__sinx = __x / __x;
        if ((uVar2 & 0xc00000) == 0) {
          return;
        }
        fpcr = uVar2;
        return;
      }
      uVar6 = FUN_0014e8b8(__x,&local_20,&dStack_18);
      if ((uVar6 & 3) - 1 < 2) {
        local_20 = -local_20;
        dStack_18 = -dStack_18;
      }
      dVar8 = local_20;
      dVar17 = local_20 * local_20;
      dVar16 = ABS(local_20);
      pdVar1 = __sinx;
      if ((uVar6 & 1) == 0) {
        pdVar1 = __cosx;
        __cosx = __sinx;
      }
      if (0.01588 <= dVar17) {
        dVar18 = dVar16 - ((dVar16 + 52776558133248.0) - 52776558133248.0);
        iVar5 = SUB84(dVar16 + 52776558133248.0,0) * 4;
        dVar17 = -dStack_18;
        if (0.0 < local_20) {
          dVar17 = dStack_18;
        }
        dVar12 = *(double *)(&DAT_0019c5d0 + (long)iVar5 * 8);
        dVar19 = dVar18 * dVar18;
        dVar11 = *(double *)(&DAT_0019c5d0 + (long)(iVar5 + 2) * 8);
        dVar15 = *(double *)(&DAT_0019c5d0 + (long)(iVar5 + 3) * 8);
        dVar23 = *(double *)(&DAT_0019c5d0 + (long)(iVar5 + 1) * 8);
        dVar14 = (dVar18 + 6291456.0) - 6291456.0;
        dVar13 = (dVar11 + 6291456.0) - 6291456.0;
        dVar22 = dVar18 - dVar14;
        dVar9 = dVar18 * dVar19 * (dVar19 * 0.008333332142857223 + -0.16666666666666488);
        dVar20 = dVar12 + dVar13 * dVar14;
        dVar19 = ((dVar19 * 0.001388888740079376 + -0.04166666666666644) * dVar19 + 0.5) * dVar19;
        dVar17 = (dVar12 - dVar20) + dVar13 * dVar14 +
                 (((dVar23 + dVar15 * dVar9 + dVar11 * dVar9 + ((dVar11 - dVar13) + dVar15) * dVar18
                   + dVar13 * (dVar22 + dVar17)) - dVar18 * dVar12 * dVar17) - dVar12 * dVar19);
        dVar13 = dVar20 + dVar17;
        dVar17 = (dVar20 - dVar13) + dVar17;
        if (dVar13 == (double)((ulong)dVar17 & 0x8000000000000000 ^ 0x3af546efa9063685) +
                      dVar17 * 1.0005 + dVar13) {
          dVar8 = -dVar13;
          if (0.0 < local_20) {
            dVar8 = dVar13;
          }
          *__cosx = dVar8;
        }
        else {
          dVar17 = -dStack_18;
          if (0.0 < local_20) {
            dVar17 = dStack_18;
          }
          FUN_0014ef00(dVar16,dVar17,&local_10);
          if (local_10 ==
              (double)((ulong)dStack_8 & 0x8000000000000000 ^ 0x3af546efa9063685) +
              dStack_8 * 1.000000005 + local_10) {
            *__cosx = (double)((ulong)local_10 ^
                              ((ulong)local_10 ^ (ulong)dVar8) & 0x8000000000000000);
            dVar16 = ABS(local_20);
            dVar18 = dVar16 - ((dVar16 + 52776558133248.0) - 52776558133248.0);
            iVar5 = SUB84(dVar16 + 52776558133248.0,0) * 4;
            dVar12 = *(double *)(&DAT_0019c5d0 + (long)iVar5 * 8);
            dVar19 = dVar18 * dVar18;
            dVar23 = *(double *)(&DAT_0019c5d0 + (long)(iVar5 + 1) * 8);
            dVar11 = *(double *)(&DAT_0019c5d0 + (long)(iVar5 + 2) * 8);
            dVar15 = *(double *)(&DAT_0019c5d0 + (long)(iVar5 + 3) * 8);
            dVar14 = (dVar18 + 6291456.0) - 6291456.0;
            dVar22 = dVar18 - dVar14;
            dVar9 = dVar18 * dVar19 * (dVar19 * 0.008333332142857223 + -0.16666666666666488);
            dVar19 = ((dVar19 * 0.001388888740079376 + -0.04166666666666644) * dVar19 + 0.5) *
                     dVar19;
          }
          else {
            if ((uVar6 & 1) == 0) {
              dVar8 = (double)FUN_00152340(__x,0,1);
              dVar16 = ABS(local_20);
              iVar5 = SUB84(dVar16 + 52776558133248.0,0) << 2;
              dVar18 = dVar16 - ((dVar16 + 52776558133248.0) - 52776558133248.0);
            }
            else {
              dVar8 = (double)FUN_00152500();
              dVar16 = ABS(local_20);
              iVar5 = SUB84(dVar16 + 52776558133248.0,0) * 4;
              dVar18 = dVar16 - ((dVar16 + 52776558133248.0) - 52776558133248.0);
            }
            dVar12 = *(double *)(&DAT_0019c5d0 + (long)iVar5 * 8);
            dVar19 = dVar18 * dVar18;
            dVar23 = *(double *)(&DAT_0019c5d0 + (long)(iVar5 + 1) * 8);
            dVar14 = (dVar18 + 6291456.0) - 6291456.0;
            dVar11 = *(double *)(&DAT_0019c5d0 + (long)(iVar5 + 2) * 8);
            dVar15 = *(double *)(&DAT_0019c5d0 + (long)(iVar5 + 3) * 8);
            *__cosx = dVar8;
            dVar22 = dVar18 - dVar14;
            dVar9 = dVar18 * dVar19 * (dVar19 * 0.008333332142857223 + -0.16666666666666488);
            dVar19 = ((dVar19 * 0.001388888740079376 + -0.04166666666666644) * dVar19 + 0.5) *
                     dVar19;
          }
        }
      }
      else {
        dVar18 = (local_20 + 206158430208.0) - 206158430208.0;
        dVar20 = (local_20 - dVar18) + dStack_18;
        dVar13 = dVar18 * -0.1666717529296875 * dVar18;
        dVar19 = local_20 + dVar13 * dVar18;
        dVar18 = (local_20 - dVar19) + dVar13 * dVar18 +
                 dVar20 * -0.1666717529296875 * dVar20 * dVar20 +
                 local_20 *
                 (dVar18 * -0.5000152587890625 * dVar20 +
                 ((((dVar17 * -2.5022014848318398e-08 + 2.755729806860771e-06) * dVar17 +
                   -0.00019841269834414642) * dVar17 + 0.008333333333332329) * dVar17 +
                 5.0862630208387126e-06) * dVar17) + dStack_18;
        dVar17 = dVar19 + dVar18;
        dVar18 = (dVar19 - dVar17) + dVar18;
        if (dVar17 != (double)((ulong)dVar18 & 0x8000000000000000 ^ 0x3af546efa9063685) +
                      dVar18 * 1.0005 + dVar17) {
          dVar17 = -dStack_18;
          if (0.0 < local_20) {
            dVar17 = dStack_18;
          }
          FUN_0014ef00(dVar16,dVar17,&local_10);
          if (local_10 ==
              (double)((ulong)dStack_8 & 0x8000000000000000 ^ 0x3af546efa9063685) +
              dStack_8 * 1.000000001 + local_10) {
            dVar17 = (double)((ulong)local_10 ^
                             ((ulong)local_10 ^ (ulong)dVar8) & 0x8000000000000000);
            dVar16 = ABS(local_20);
          }
          else if ((uVar6 & 1) == 0) {
            dVar17 = (double)FUN_00152340(__x,0,1);
            dVar16 = ABS(local_20);
          }
          else {
            dVar17 = (double)FUN_00152500();
            dVar16 = ABS(local_20);
          }
        }
        *__cosx = dVar17;
        dVar18 = dVar16 - ((dVar16 + 52776558133248.0) - 52776558133248.0);
        iVar5 = SUB84(dVar16 + 52776558133248.0,0) * 4;
        dVar12 = *(double *)(&DAT_0019c5d0 + (long)iVar5 * 8);
        dVar19 = dVar18 * dVar18;
        dVar23 = *(double *)(&DAT_0019c5d0 + (long)(iVar5 + 1) * 8);
        dVar11 = *(double *)(&DAT_0019c5d0 + (long)(iVar5 + 2) * 8);
        dVar15 = *(double *)(&DAT_0019c5d0 + (long)(iVar5 + 3) * 8);
        dVar14 = (dVar18 + 6291456.0) - 6291456.0;
        dVar22 = dVar18 - dVar14;
        dVar9 = dVar18 * dVar19 * (dVar19 * 0.008333332142857223 + -0.16666666666666488);
        dVar19 = ((dVar19 * 0.001388888740079376 + -0.04166666666666644) * dVar19 + 0.5) * dVar19;
      }
      dVar8 = -dStack_18;
      if (0.0 < local_20) {
        dVar8 = dStack_18;
      }
      dVar20 = (dVar12 + 6291456.0) - 6291456.0;
      dVar17 = dVar11 - dVar14 * dVar20;
      dVar18 = ((dVar11 - dVar17) - dVar14 * dVar20) +
               ((((dVar15 - dVar11 * (dVar19 + dVar18 * dVar8)) - dVar20 * (dVar8 + dVar22)) -
                dVar18 * ((dVar12 - dVar20) + dVar23)) - dVar12 * dVar9);
      dVar8 = dVar17 + dVar18;
      dVar18 = (dVar17 - dVar8) + dVar18;
      if (dVar8 == (double)((ulong)dVar18 & 0x8000000000000000 ^ 0x3af546efa9063685) +
                   dVar18 * 1.0005 + dVar8) {
LAB_0013da08:
        dVar16 = -dVar8;
        if ((uVar6 & 2) == 0) {
          dVar16 = dVar8;
        }
      }
      else {
        dVar8 = -dStack_18;
        if (0.0 < local_20) {
          dVar8 = dStack_18;
        }
        FUN_0014f7e0(dVar16,dVar8,&local_10);
        dVar8 = local_10;
        if (local_10 ==
            (double)((ulong)dStack_8 & 0x8000000000000000 ^ 0x3af546efa9063685) +
            dStack_8 * 1.000000005 + local_10) goto LAB_0013da08;
        if ((uVar6 & 1) == 0) {
          dVar16 = (double)FUN_00152500(__x,0,1);
        }
        else {
          dVar16 = (double)FUN_00152340();
        }
      }
      *pdVar1 = dVar16;
      goto LAB_0013bab4;
    }
    dVar19 = __x * 0.6366197723675814 + 6755399441055744.0;
    dVar8 = dVar19 - 6755399441055744.0;
    uVar6 = SUB84(dVar19,0) & 3;
    dVar16 = (dVar8 + 8e+22) - 8e+22;
    dVar18 = dVar8 - dVar16;
    dVar17 = (((__x - dVar16 * 1.5707963407039642) - dVar16 * -1.3909067564377153e-08) -
             dVar18 * 1.5707963407039642) - dVar18 * -1.3909067564377153e-08;
    dVar20 = dVar17 - dVar16 * -4.97899623147991e-17;
    dVar8 = (((dVar17 - dVar20) - dVar16 * -4.97899623147991e-17) - dVar18 * -4.97899623147991e-17)
            - dVar8 * -1.9034889620193266e-25;
    dVar16 = dVar20 + dVar8;
    dVar8 = (dVar20 - dVar16) + dVar8;
    if (uVar6 == 2) {
      dVar18 = -dVar16;
      dVar17 = -dVar8;
LAB_0013bc3c:
      dVar20 = dVar18 * dVar18;
      if (dVar20 < 0.01588) {
        dVar11 = (((dVar20 * -2.5022014848318398e-08 + 2.755729806860771e-06) * dVar20 +
                  -0.00019841269834414642) * dVar20 + 0.008333333333332329) * dVar20;
        dVar9 = dVar17 + (dVar18 * (dVar11 - 0.16666666666666666) - dVar17 * 0.5) * dVar20;
        dVar13 = dVar18 + dVar9;
        dVar9 = (dVar18 - dVar13) + dVar9;
        if (dVar13 != (double)((ulong)dVar9 & 0x8000000000000000 ^ 0x3af357c299a88ea7) +
                      dVar9 * 1.02 + dVar13) {
          dVar13 = (dVar18 + 206158430208.0) - 206158430208.0;
          dVar12 = (dVar18 - dVar13) + dVar17;
          dVar14 = dVar13 * -0.1666717529296875 * dVar13;
          dVar9 = dVar18 + dVar14 * dVar13;
          dVar20 = (dVar18 - dVar9) + dVar14 * dVar13 +
                   dVar12 * -0.1666717529296875 * dVar12 * dVar12 +
                   (dVar13 * -0.5000152587890625 * dVar12 +
                   (dVar11 + 5.0862630208387126e-06) * dVar20) * dVar18 + dVar17;
          dVar13 = dVar9 + dVar20;
          dVar20 = (dVar9 - dVar13) + dVar20;
          if (dVar13 == (double)((ulong)dVar20 & 0x8000000000000000 ^ 0x3af546efa9063685) +
                        dVar20 * 1.0005 + dVar13) {
          }
          else {
            dVar20 = -dVar17;
            if (0.0 < dVar18) {
              dVar20 = dVar17;
            }
            FUN_0014ef00(ABS(dVar18),dVar20,&local_10);
            if (local_10 !=
                (double)((ulong)dStack_8 & 0x8000000000000000 ^ 0x3af546efa9063685) +
                dStack_8 * 1.000000001 + local_10) goto LAB_0013e028;
            dVar13 = (double)((ulong)local_10 ^
                             ((ulong)local_10 ^ (ulong)dVar18) & 0x8000000000000000);
          }
        }
      }
      else {
        dVar13 = ABS(dVar18);
        dVar20 = -dVar17;
        if (0.0 < dVar18) {
          dVar20 = dVar17;
        }
        dVar14 = dVar13 - ((dVar13 + 52776558133248.0) - 52776558133248.0);
        iVar5 = SUB84(dVar13 + 52776558133248.0,0) * 4;
        dVar23 = *(double *)(&DAT_0019c5d0 + (long)iVar5 * 8);
        dVar12 = dVar14 * dVar14;
        dVar22 = *(double *)(&DAT_0019c5d0 + (long)(iVar5 + 3) * 8);
        dVar11 = *(double *)(&DAT_0019c5d0 + (long)(iVar5 + 2) * 8);
        dVar21 = dVar14 * dVar12 * (dVar12 * 0.008333332142857223 + -0.16666666666666488);
        dVar12 = ((dVar12 * 0.001388888740079376 + -0.04166666666666644) * dVar12 + 0.5) * dVar12;
        dVar9 = dVar21 + dVar20 + dVar14;
        dVar9 = ((*(double *)(&DAT_0019c5d0 + (long)(iVar5 + 1) * 8) + dVar22 * dVar9) -
                dVar23 * (dVar12 + dVar20 * dVar14)) + dVar11 * dVar9;
        dVar15 = dVar23 + dVar9;
        dVar9 = (dVar23 - dVar15) + dVar9;
        if (dVar15 == (double)((ulong)dVar9 & 0x8000000000000000 ^ 0x3af357c299a88ea7) +
                      dVar9 * 1.035 + dVar15) {
          dVar13 = (double)((ulong)dVar15 ^ ((ulong)dVar15 ^ (ulong)dVar18) & 0x8000000000000000);
        }
        else {
          dVar24 = (dVar11 + 6291456.0) - 6291456.0;
          dVar15 = (dVar14 + 6291456.0) - 6291456.0;
          dVar9 = dVar23 + dVar24 * dVar15;
          dVar11 = (dVar23 - dVar9) + dVar24 * dVar15 +
                   (((*(double *)(&DAT_0019c5d0 + (long)(iVar5 + 1) * 8) + dVar22 * dVar21 +
                      dVar11 * dVar21 + ((dVar11 - dVar24) + dVar22) * dVar14 +
                     dVar24 * ((dVar14 - dVar15) + dVar20)) - dVar14 * dVar23 * dVar20) -
                   dVar23 * dVar12);
          dVar20 = dVar9 + dVar11;
          dVar11 = (dVar9 - dVar20) + dVar11;
          if (dVar20 == (double)((ulong)dVar11 & 0x8000000000000000 ^ 0x3af546efa9063685) +
                        dVar11 * 1.0005 + dVar20) {
            dVar13 = -dVar20;
            if (0.0 < dVar18) {
              dVar13 = dVar20;
            }
          }
          else {
            dVar20 = -dVar17;
            if (0.0 < dVar18) {
              dVar20 = dVar17;
            }
            FUN_0014ef00(dVar13,dVar20,&local_10);
            if (local_10 ==
                (double)((ulong)dStack_8 & 0x8000000000000000 ^ 0x3af546efa9063685) +
                dStack_8 * 1.000000005 + local_10) {
              dVar13 = (double)((ulong)local_10 ^
                               ((ulong)local_10 ^ (ulong)dVar18) & 0x8000000000000000);
            }
            else {
LAB_0013e028:
              if (((ulong)dVar19 & 1) != 0) goto LAB_0013e038;
LAB_0013dba8:
              dVar13 = (double)FUN_00152340(__x,0,1);
            }
          }
        }
      }
    }
    else {
      if ((uVar6 != 3) && (dVar17 = dVar8, dVar18 = dVar16, uVar6 != 1)) goto LAB_0013bc3c;
      dVar20 = ABS(dVar16);
      dVar17 = -dVar8;
      dVar18 = dVar17;
      if (0.0 <= dVar16) {
        dVar18 = dVar8;
      }
      dVar11 = dVar20 - ((dVar20 + 52776558133248.0) - 52776558133248.0);
      iVar5 = SUB84(dVar20 + 52776558133248.0,0) * 4;
      dVar12 = *(double *)(&DAT_0019c5d0 + (long)iVar5 * 8);
      dVar18 = dVar11 + dVar18;
      dVar9 = *(double *)(&DAT_0019c5d0 + (long)(iVar5 + 2) * 8);
      dVar13 = dVar18 * dVar18;
      dVar18 = dVar18 + (dVar13 * 0.008333332142857223 + -0.16666666666666488) * dVar18 * dVar13;
      dVar13 = ((*(double *)(&DAT_0019c5d0 + (long)(iVar5 + 3) * 8) -
                *(double *)(&DAT_0019c5d0 + (long)(iVar5 + 1) * 8) * dVar18) -
               dVar9 * ((dVar13 * 0.001388888740079376 + -0.04166666666666644) * dVar13 + 0.5) *
                       dVar13) - dVar12 * dVar18;
      dVar18 = dVar9 + dVar13;
      dVar13 = (dVar9 - dVar18) + dVar13;
      if (dVar18 == (double)((ulong)dVar13 & 0x8000000000000000 ^ 0x3af357c299a88ea7) +
                    dVar13 * 1.025 + dVar18) {
        dVar13 = -dVar18;
        if (((ulong)dVar19 & 2) == 0) {
          dVar13 = dVar18;
        }
      }
      else {
        dVar13 = dVar11 * dVar11;
        dVar18 = dVar17;
        if (0.0 < dVar16) {
          dVar18 = dVar8;
        }
        dVar15 = (dVar11 + 6291456.0) - 6291456.0;
        dVar23 = (dVar12 + 6291456.0) - 6291456.0;
        dVar14 = dVar9 - dVar23 * dVar15;
        dVar13 = ((dVar9 - dVar14) - dVar23 * dVar15) +
                 ((((*(double *)(&DAT_0019c5d0 + (long)(iVar5 + 3) * 8) -
                    (((dVar13 * 0.001388888740079376 + -0.04166666666666644) * dVar13 + 0.5) *
                     dVar13 + dVar18 * dVar11) * dVar9) - dVar23 * ((dVar11 - dVar15) + dVar18)) -
                  ((dVar12 - dVar23) + *(double *)(&DAT_0019c5d0 + (long)(iVar5 + 1) * 8)) * dVar11)
                 - dVar11 * dVar13 * (dVar13 * 0.008333332142857223 + -0.16666666666666488) * dVar12
                 );
        dVar18 = dVar14 + dVar13;
        dVar13 = (dVar14 - dVar18) + dVar13;
        if (dVar18 == (double)((ulong)dVar13 & 0x8000000000000000 ^ 0x3af546efa9063685) +
                      dVar13 * 1.0005 + dVar18) {
LAB_0013dd58:
          dVar13 = -dVar18;
          if (((ulong)dVar19 & 2) == 0) {
            dVar13 = dVar18;
          }
          goto LAB_0013bd38;
        }
        if (0.0 < dVar16) {
          dVar17 = dVar8;
        }
        FUN_0014f7e0(dVar20,dVar17,&local_10);
        dVar18 = local_10;
        if (local_10 ==
            (double)((ulong)dStack_8 & 0x8000000000000000 ^ 0x3af546efa9063685) +
            dStack_8 * 1.000000005 + local_10) goto LAB_0013dd58;
        if (((ulong)dVar19 & 1) != 0) goto LAB_0013dba8;
LAB_0013e038:
        dVar13 = (double)FUN_00152500();
      }
    }
LAB_0013bd38:
    *__sinx = dVar13;
    uVar6 = uVar6 + 1 & 3;
    if (uVar6 == 2) {
      dVar16 = -dVar16;
      dVar8 = -dVar8;
LAB_0013bd5c:
      dVar17 = dVar16 * dVar16;
      if (0.01588 <= dVar17) {
        dVar18 = ABS(dVar16);
        dVar17 = -dVar8;
        if (0.0 < dVar16) {
          dVar17 = dVar8;
        }
        dVar9 = dVar18 - ((dVar18 + 52776558133248.0) - 52776558133248.0);
        iVar5 = SUB84(dVar18 + 52776558133248.0,0) * 4;
        dVar15 = *(double *)(&DAT_0019c5d0 + (long)iVar5 * 8);
        dVar11 = dVar9 * dVar9;
        dVar23 = *(double *)(&DAT_0019c5d0 + (long)(iVar5 + 3) * 8);
        dVar20 = *(double *)(&DAT_0019c5d0 + (long)(iVar5 + 2) * 8);
        dVar12 = dVar9 * dVar11 * (dVar11 * 0.008333332142857223 + -0.16666666666666488);
        dVar11 = ((dVar11 * 0.001388888740079376 + -0.04166666666666644) * dVar11 + 0.5) * dVar11;
        dVar13 = dVar12 + dVar17 + dVar9;
        dVar13 = ((*(double *)(&DAT_0019c5d0 + (long)(iVar5 + 1) * 8) + dVar23 * dVar13) -
                 dVar15 * (dVar11 + dVar17 * dVar9)) + dVar20 * dVar13;
        dVar14 = dVar15 + dVar13;
        dVar13 = (dVar15 - dVar14) + dVar13;
        if (dVar14 == (double)((ulong)dVar13 & 0x8000000000000000 ^ 0x3af357c299a88ea7) +
                      dVar13 * 1.035 + dVar14) {
          dVar18 = (double)((ulong)dVar14 ^ ((ulong)dVar14 ^ (ulong)dVar16) & 0x8000000000000000);
        }
        else {
          dVar14 = (dVar20 + 6291456.0) - 6291456.0;
          dVar22 = (dVar9 + 6291456.0) - 6291456.0;
          dVar13 = dVar15 + dVar14 * dVar22;
          dVar20 = (dVar15 - dVar13) + dVar14 * dVar22 +
                   (((*(double *)(&DAT_0019c5d0 + (long)(iVar5 + 1) * 8) + dVar23 * dVar12 +
                      dVar20 * dVar12 + ((dVar20 - dVar14) + dVar23) * dVar9 +
                     dVar14 * ((dVar9 - dVar22) + dVar17)) - dVar9 * dVar15 * dVar17) -
                   dVar15 * dVar11);
          dVar17 = dVar13 + dVar20;
          dVar20 = (dVar13 - dVar17) + dVar20;
          if (dVar17 == (double)((ulong)dVar20 & 0x8000000000000000 ^ 0x3af546efa9063685) +
                        dVar20 * 1.0005 + dVar17) {
            dVar18 = -dVar17;
            if (0.0 < dVar16) {
              dVar18 = dVar17;
            }
          }
          else {
            dVar17 = -dVar8;
            if (0.0 < dVar16) {
              dVar17 = dVar8;
            }
            FUN_0014ef00(dVar18,dVar17,&local_10);
            if (local_10 !=
                (double)((ulong)dStack_8 & 0x8000000000000000 ^ 0x3af546efa9063685) +
                dStack_8 * 1.000000005 + local_10) goto LAB_0013dea0;
LAB_0013bedc:
            dVar18 = (double)((ulong)local_10 ^
                             ((ulong)local_10 ^ (ulong)dVar16) & 0x8000000000000000);
          }
        }
      }
      else {
        dVar20 = (((dVar17 * -2.5022014848318398e-08 + 2.755729806860771e-06) * dVar17 +
                  -0.00019841269834414642) * dVar17 + 0.008333333333332329) * dVar17;
        dVar13 = dVar8 + (dVar16 * (dVar20 - 0.16666666666666666) - dVar8 * 0.5) * dVar17;
        dVar18 = dVar16 + dVar13;
        dVar13 = (dVar16 - dVar18) + dVar13;
        if (dVar18 != (double)((ulong)dVar13 & 0x8000000000000000 ^ 0x3af357c299a88ea7) +
                      dVar13 * 1.02 + dVar18) {
          dVar18 = (dVar16 + 206158430208.0) - 206158430208.0;
          dVar11 = (dVar16 - dVar18) + dVar8;
          dVar9 = dVar18 * -0.1666717529296875 * dVar18;
          dVar13 = dVar16 + dVar9 * dVar18;
          dVar17 = (dVar16 - dVar13) + dVar9 * dVar18 +
                   dVar11 * -0.1666717529296875 * dVar11 * dVar11 +
                   (dVar18 * -0.5000152587890625 * dVar11 +
                   (dVar20 + 5.0862630208387126e-06) * dVar17) * dVar16 + dVar8;
          dVar18 = dVar13 + dVar17;
          dVar17 = (dVar13 - dVar18) + dVar17;
          if (dVar18 != (double)((ulong)dVar17 & 0x8000000000000000 ^ 0x3af546efa9063685) +
                        dVar17 * 1.0005 + dVar18) {
            dVar17 = -dVar8;
            if (0.0 < dVar16) {
              dVar17 = dVar8;
            }
            FUN_0014ef00(ABS(dVar16),dVar17,&local_10);
            if (local_10 ==
                (double)((ulong)dStack_8 & 0x8000000000000000 ^ 0x3af546efa9063685) +
                dStack_8 * 1.000000001 + local_10) goto LAB_0013bedc;
LAB_0013dea0:
            if (((ulong)dVar19 & 1) != 0) goto LAB_0013deb0;
LAB_0013dd48:
            dVar18 = (double)FUN_00152340(__x,0,1);
          }
        }
      }
    }
    else {
      if ((uVar6 != 3) && (uVar6 != 1)) goto LAB_0013bd5c;
      dVar20 = ABS(dVar16);
      dVar17 = -dVar8;
      dVar18 = dVar17;
      if (0.0 <= dVar16) {
        dVar18 = dVar8;
      }
      dVar11 = dVar20 - ((dVar20 + 52776558133248.0) - 52776558133248.0);
      iVar5 = SUB84(dVar20 + 52776558133248.0,0) * 4;
      dVar12 = *(double *)(&DAT_0019c5d0 + (long)iVar5 * 8);
      dVar18 = dVar11 + dVar18;
      dVar9 = *(double *)(&DAT_0019c5d0 + (long)(iVar5 + 2) * 8);
      dVar13 = dVar18 * dVar18;
      dVar18 = dVar18 + (dVar13 * 0.008333332142857223 + -0.16666666666666488) * dVar18 * dVar13;
      dVar18 = ((*(double *)(&DAT_0019c5d0 + (long)(iVar5 + 3) * 8) -
                *(double *)(&DAT_0019c5d0 + (long)(iVar5 + 1) * 8) * dVar18) -
               dVar9 * ((dVar13 * 0.001388888740079376 + -0.04166666666666644) * dVar13 + 0.5) *
                       dVar13) - dVar12 * dVar18;
      dVar13 = dVar9 + dVar18;
      dVar18 = (dVar9 - dVar13) + dVar18;
      if (dVar13 == (double)((ulong)dVar18 & 0x8000000000000000 ^ 0x3af357c299a88ea7) +
                    dVar18 * 1.025 + dVar13) {
        dVar18 = -dVar13;
        if (((ulong)dVar19 & 2) == 0) {
          dVar18 = dVar13;
        }
      }
      else {
        dVar13 = dVar11 * dVar11;
        dVar18 = dVar17;
        if (0.0 < dVar16) {
          dVar18 = dVar8;
        }
        dVar15 = (dVar11 + 6291456.0) - 6291456.0;
        dVar23 = (dVar12 + 6291456.0) - 6291456.0;
        dVar14 = dVar9 - dVar23 * dVar15;
        dVar18 = ((dVar9 - dVar14) - dVar23 * dVar15) +
                 ((((*(double *)(&DAT_0019c5d0 + (long)(iVar5 + 3) * 8) -
                    (((dVar13 * 0.001388888740079376 + -0.04166666666666644) * dVar13 + 0.5) *
                     dVar13 + dVar18 * dVar11) * dVar9) - dVar23 * ((dVar11 - dVar15) + dVar18)) -
                  ((dVar12 - dVar23) + *(double *)(&DAT_0019c5d0 + (long)(iVar5 + 1) * 8)) * dVar11)
                 - dVar11 * dVar13 * (dVar13 * 0.008333332142857223 + -0.16666666666666488) * dVar12
                 );
        dVar13 = dVar14 + dVar18;
        dVar18 = (dVar14 - dVar13) + dVar18;
        if (dVar13 == (double)((ulong)dVar18 & 0x8000000000000000 ^ 0x3af546efa9063685) +
                      dVar18 * 1.0005 + dVar13) {
LAB_0013dd6c:
          dVar18 = -dVar13;
          if (((ulong)dVar19 & 2) == 0) {
            dVar18 = dVar13;
          }
          goto LAB_0013bee8;
        }
        if (0.0 < dVar16) {
          dVar17 = dVar8;
        }
        FUN_0014f7e0(dVar20,dVar17,&local_10);
        dVar13 = local_10;
        if (local_10 ==
            (double)((ulong)dStack_8 & 0x8000000000000000 ^ 0x3af546efa9063685) +
            dStack_8 * 1.000000005 + local_10) goto LAB_0013dd6c;
        if (((ulong)dVar19 & 1) != 0) goto LAB_0013dd48;
LAB_0013deb0:
        dVar18 = (double)FUN_00152500();
      }
    }
LAB_0013bee8:
    *__cosx = dVar18;
    goto LAB_0013bab4;
  }
  dVar8 = __x * 0.6366197723675814 + 6755399441055744.0;
  dVar16 = dVar8 - 6755399441055744.0;
  dVar19 = __x * 1.2e-30;
  uVar7 = SUB84(dVar8,0);
  uVar6 = uVar7 & 3;
  dVar20 = (__x - dVar16 * 1.5707963407039642) - dVar16 * -1.3909067564377153e-08;
  dVar18 = dVar20 - dVar16 * -4.9789962505147994e-17;
  dVar17 = (dVar20 - dVar18) - dVar16 * -4.9789962505147994e-17;
  if (uVar6 == 2) {
    dVar11 = -dVar18;
    dVar13 = -dVar17;
LAB_0013b84c:
    dVar9 = dVar11 * dVar11;
    if (0.01588 <= dVar9) {
      dVar12 = ABS(dVar11);
      dVar9 = -dVar13;
      if (0.0 < dVar11) {
        dVar9 = dVar13;
      }
      dVar22 = dVar12 - ((dVar12 + 52776558133248.0) - 52776558133248.0);
      iVar5 = SUB84(dVar12 + 52776558133248.0,0) * 4;
      dVar21 = *(double *)(&DAT_0019c5d0 + (long)iVar5 * 8);
      dVar23 = dVar22 * dVar22;
      dVar26 = *(double *)(&DAT_0019c5d0 + (long)(iVar5 + 3) * 8);
      dVar14 = *(double *)(&DAT_0019c5d0 + (long)(iVar5 + 2) * 8);
      dVar27 = dVar22 * dVar23 * (dVar23 * 0.008333332142857223 + -0.16666666666666488);
      dVar23 = ((dVar23 * 0.001388888740079376 + -0.04166666666666644) * dVar23 + 0.5) * dVar23;
      dVar15 = dVar27 + dVar9 + dVar22;
      dVar15 = ((*(double *)(&DAT_0019c5d0 + (long)(iVar5 + 1) * 8) + dVar26 * dVar15) -
               dVar21 * (dVar23 + dVar9 * dVar22)) + dVar14 * dVar15;
      dVar24 = dVar21 + dVar15;
      dVar15 = (dVar21 - dVar24) + dVar15;
      if (dVar24 == (double)((ulong)dVar19 ^ ((ulong)dVar19 ^ (ulong)dVar15) & 0x8000000000000000) +
                    dVar15 * 1.035 + dVar24) {
        dVar12 = (double)((ulong)dVar24 ^ ((ulong)dVar24 ^ (ulong)dVar11) & 0x8000000000000000);
      }
      else {
        dVar25 = (dVar14 + 6291456.0) - 6291456.0;
        dVar24 = (dVar22 + 6291456.0) - 6291456.0;
        dVar15 = dVar21 + dVar25 * dVar24;
        dVar14 = (dVar21 - dVar15) + dVar25 * dVar24 +
                 (((*(double *)(&DAT_0019c5d0 + (long)(iVar5 + 1) * 8) + dVar26 * dVar27 +
                    dVar14 * dVar27 + ((dVar14 - dVar25) + dVar26) * dVar22 +
                   dVar25 * ((dVar22 - dVar24) + dVar9)) - dVar22 * dVar21 * dVar9) -
                 dVar21 * dVar23);
        dVar9 = dVar15 + dVar14;
        dVar14 = (dVar15 - dVar9) + dVar14;
        if (dVar9 != (double)((ulong)(__x * 3.1e-30) ^
                             ((ulong)(__x * 3.1e-30) ^ (ulong)dVar14) & 0x8000000000000000) +
                     dVar14 * 1.0005 + dVar9) {
          dVar9 = -dVar13;
          if (0.0 < dVar11) {
            dVar9 = dVar13;
          }
          FUN_0014ef00(dVar12,dVar9,&local_10);
          dVar9 = local_10;
          if (local_10 !=
              (double)((ulong)(__x * 1.1e-30) ^
                      ((ulong)(__x * 1.1e-30) ^ (ulong)dStack_8) & 0x8000000000000000) +
              dStack_8 * 1.000000005 + local_10) {
            dVar12 = (double)FUN_00152340(__x,0,1);
            goto LAB_0013b8e8;
          }
        }
        dVar12 = (double)((ulong)dVar9 ^ ((ulong)dVar9 ^ (ulong)dVar11) & 0x8000000000000000);
      }
    }
    else {
      dVar14 = (((dVar9 * -2.5022014848318398e-08 + 2.755729806860771e-06) * dVar9 +
                -0.00019841269834414642) * dVar9 + 0.008333333333332329) * dVar9;
      dVar15 = dVar13 + (dVar11 * (dVar14 - 0.16666666666666666) - dVar13 * 0.5) * dVar9;
      dVar12 = dVar11 + dVar15;
      dVar15 = (dVar11 - dVar12) + dVar15;
      if (dVar12 != (double)((ulong)dVar19 ^ ((ulong)dVar19 ^ (ulong)dVar15) & 0x8000000000000000) +
                    dVar15 * 1.02 + dVar12) {
        dVar12 = (dVar11 + 206158430208.0) - 206158430208.0;
        dVar23 = (dVar11 - dVar12) + dVar13;
        dVar22 = dVar12 * -0.1666717529296875 * dVar12;
        dVar15 = dVar11 + dVar22 * dVar12;
        dVar9 = (dVar11 - dVar15) + dVar22 * dVar12 +
                dVar23 * -0.1666717529296875 * dVar23 * dVar23 +
                (dVar12 * -0.5000152587890625 * dVar23 + (dVar14 + 5.0862630208387126e-06) * dVar9)
                * dVar11 + dVar13;
        dVar12 = dVar15 + dVar9;
        dVar9 = (dVar15 - dVar12) + dVar9;
        if (dVar12 != (double)((ulong)(__x * 3.1e-30) ^
                              ((ulong)(__x * 3.1e-30) ^ (ulong)dVar9) & 0x8000000000000000) +
                      dVar9 * 1.0005 + dVar12) {
          dVar9 = -dVar13;
          if (0.0 < dVar11) {
            dVar9 = dVar13;
          }
          FUN_0014ef00(ABS(dVar11),dVar9,&local_10);
          if (local_10 ==
              (double)((ulong)(__x * 1.1e-30) ^
                      ((ulong)(__x * 1.1e-30) ^ (ulong)dStack_8) & 0x8000000000000000) +
              dStack_8 * 1.000000001 + local_10) {
            dVar12 = (double)((ulong)local_10 ^
                             ((ulong)local_10 ^ (ulong)dVar11) & 0x8000000000000000);
          }
          else {
            dVar13 = dVar20 - dVar16 * -4.97899623147991e-17;
            dVar11 = dVar13 - dVar16 * -1.9034889620193266e-25;
            dVar13 = ((dVar13 - dVar11) - dVar16 * -1.9034889620193266e-25) +
                     ((dVar20 - dVar13) - dVar16 * -4.97899623147991e-17);
            if ((uVar7 >> 1 & 1) != 0) {
              dVar11 = -dVar11;
              dVar13 = -dVar13;
            }
            dVar9 = -dVar13;
            if (0.0 < dVar11) {
              dVar9 = dVar13;
            }
            FUN_0014ef00(ABS(dVar11),dVar9,&local_10);
            if (local_10 ==
                (double)((ulong)(__x * 1.1e-40) ^
                        ((ulong)(__x * 1.1e-40) ^ (ulong)dStack_8) & 0x8000000000000000) +
                dStack_8 * 1.000000001 + local_10) {
              dVar12 = (double)((ulong)local_10 ^
                               ((ulong)local_10 ^ (ulong)dVar11) & 0x8000000000000000);
            }
            else {
              dVar12 = (double)FUN_00152340(__x,0,1);
            }
          }
        }
      }
    }
  }
  else {
    if ((uVar6 != 3) && (dVar13 = dVar17, dVar11 = dVar18, uVar6 != 1)) goto LAB_0013b84c;
    dVar9 = ABS(dVar18);
    dVar13 = -dVar17;
    dVar11 = dVar13;
    if (0.0 <= dVar18) {
      dVar11 = dVar17;
    }
    dVar14 = dVar9 - ((dVar9 + 52776558133248.0) - 52776558133248.0);
    iVar5 = SUB84(dVar9 + 52776558133248.0,0) * 4;
    dVar23 = *(double *)(&DAT_0019c5d0 + (long)iVar5 * 8);
    dVar11 = dVar14 + dVar11;
    dVar15 = *(double *)(&DAT_0019c5d0 + (long)(iVar5 + 2) * 8);
    dVar12 = dVar11 * dVar11;
    dVar11 = dVar11 + (dVar12 * 0.008333332142857223 + -0.16666666666666488) * dVar11 * dVar12;
    dVar12 = ((*(double *)(&DAT_0019c5d0 + (long)(iVar5 + 3) * 8) -
              *(double *)(&DAT_0019c5d0 + (long)(iVar5 + 1) * 8) * dVar11) -
             dVar15 * ((dVar12 * 0.001388888740079376 + -0.04166666666666644) * dVar12 + 0.5) *
                      dVar12) - dVar23 * dVar11;
    dVar11 = dVar15 + dVar12;
    dVar12 = (dVar15 - dVar11) + dVar12;
    if (dVar11 == (double)((ulong)dVar19 ^ ((ulong)dVar19 ^ (ulong)dVar12) & 0x8000000000000000) +
                  dVar12 * 1.025 + dVar11) {
LAB_0013c404:
      dVar12 = -dVar11;
      if (((ulong)dVar8 & 2) == 0) {
        dVar12 = dVar11;
      }
    }
    else {
      dVar12 = dVar14 * dVar14;
      dVar11 = dVar13;
      if (0.0 < dVar18) {
        dVar11 = dVar17;
      }
      dVar24 = (dVar14 + 6291456.0) - 6291456.0;
      dVar21 = (dVar23 + 6291456.0) - 6291456.0;
      dVar22 = dVar15 - dVar21 * dVar24;
      dVar12 = ((dVar15 - dVar22) - dVar21 * dVar24) +
               ((((*(double *)(&DAT_0019c5d0 + (long)(iVar5 + 3) * 8) -
                  (((dVar12 * 0.001388888740079376 + -0.04166666666666644) * dVar12 + 0.5) * dVar12
                  + dVar11 * dVar14) * dVar15) - dVar21 * ((dVar14 - dVar24) + dVar11)) -
                ((dVar23 - dVar21) + *(double *)(&DAT_0019c5d0 + (long)(iVar5 + 1) * 8)) * dVar14) -
               dVar14 * dVar12 * (dVar12 * 0.008333332142857223 + -0.16666666666666488) * dVar23);
      dVar11 = dVar22 + dVar12;
      dVar12 = (dVar22 - dVar11) + dVar12;
      if (dVar11 == (double)((ulong)(__x * 3.1e-30) ^
                            ((ulong)(__x * 3.1e-30) ^ (ulong)dVar12) & 0x8000000000000000) +
                    dVar12 * 1.0005 + dVar11) goto LAB_0013c404;
      if (0.0 < dVar18) {
        dVar13 = dVar17;
      }
      FUN_0014f7e0(dVar9,dVar13,&local_10);
      dVar11 = local_10;
      if (local_10 ==
          (double)((ulong)(__x * 1.1e-30) ^
                  ((ulong)(__x * 1.1e-30) ^ (ulong)dStack_8) & 0x8000000000000000) +
          dStack_8 * 1.000000005 + local_10) goto LAB_0013c404;
      if (((ulong)dVar8 & 1) == 0) {
        dVar12 = (double)FUN_00152500(__x,0,1);
      }
      else {
        dVar12 = (double)FUN_00152340();
      }
    }
  }
LAB_0013b8e8:
  *__sinx = dVar12;
  uVar6 = uVar6 + 1 & 3;
  if (uVar6 == 2) {
    dVar18 = -dVar18;
    dVar17 = -dVar17;
LAB_0013b90c:
    dVar8 = dVar18 * dVar18;
    if (0.01588 <= dVar8) {
      dVar16 = ABS(dVar18);
      dVar8 = -dVar17;
      if (0.0 < dVar18) {
        dVar8 = dVar17;
      }
      dVar11 = dVar16 - ((dVar16 + 52776558133248.0) - 52776558133248.0);
      iVar5 = SUB84(dVar16 + 52776558133248.0,0) * 4;
      dVar12 = *(double *)(&DAT_0019c5d0 + (long)iVar5 * 8);
      dVar13 = dVar11 * dVar11;
      dVar14 = *(double *)(&DAT_0019c5d0 + (long)(iVar5 + 3) * 8);
      dVar15 = *(double *)(&DAT_0019c5d0 + (long)(iVar5 + 2) * 8);
      dVar23 = dVar11 * dVar13 * (dVar13 * 0.008333332142857223 + -0.16666666666666488);
      dVar13 = ((dVar13 * 0.001388888740079376 + -0.04166666666666644) * dVar13 + 0.5) * dVar13;
      dVar20 = dVar23 + dVar8 + dVar11;
      dVar9 = ((*(double *)(&DAT_0019c5d0 + (long)(iVar5 + 1) * 8) + dVar14 * dVar20) -
              dVar12 * (dVar13 + dVar8 * dVar11)) + dVar15 * dVar20;
      dVar20 = dVar12 + dVar9;
      dVar9 = (dVar12 - dVar20) + dVar9;
      if (dVar20 != (double)((ulong)dVar19 ^ ((ulong)dVar19 ^ (ulong)dVar9) & 0x8000000000000000) +
                    dVar9 * 1.035 + dVar20) {
        dVar9 = (dVar15 + 6291456.0) - 6291456.0;
        dVar20 = (dVar11 + 6291456.0) - 6291456.0;
        dVar19 = dVar12 + dVar9 * dVar20;
        dVar8 = (dVar12 - dVar19) + dVar9 * dVar20 +
                (((*(double *)(&DAT_0019c5d0 + (long)(iVar5 + 1) * 8) + dVar14 * dVar23 +
                   dVar15 * dVar23 + ((dVar15 - dVar9) + dVar14) * dVar11 +
                  dVar9 * ((dVar11 - dVar20) + dVar8)) - dVar11 * dVar12 * dVar8) - dVar12 * dVar13)
        ;
        dVar20 = dVar19 + dVar8;
        dVar8 = (dVar19 - dVar20) + dVar8;
        if (dVar20 != (double)((ulong)(__x * 3.1e-30) ^
                              ((ulong)(__x * 3.1e-30) ^ (ulong)dVar8) & 0x8000000000000000) +
                      dVar8 * 1.0005 + dVar20) {
          dVar8 = -dVar17;
          if (0.0 < dVar18) {
            dVar8 = dVar17;
          }
          FUN_0014ef00(dVar16,dVar8,&local_10);
          dVar20 = local_10;
          if (local_10 !=
              (double)((ulong)(__x * 1.1e-30) ^
                      ((ulong)(__x * 1.1e-30) ^ (ulong)dStack_8) & 0x8000000000000000) +
              dStack_8 * 1.000000005 + local_10) {
            dVar13 = (double)FUN_00152500(__x,0,1);
            goto LAB_0013baa0;
          }
        }
      }
      dVar13 = (double)((ulong)dVar20 ^ ((ulong)dVar20 ^ (ulong)dVar18) & 0x8000000000000000);
    }
    else {
      dVar11 = (((dVar8 * -2.5022014848318398e-08 + 2.755729806860771e-06) * dVar8 +
                -0.00019841269834414642) * dVar8 + 0.008333333333332329) * dVar8;
      dVar9 = dVar17 + (dVar18 * (dVar11 - 0.16666666666666666) - dVar17 * 0.5) * dVar8;
      dVar13 = dVar18 + dVar9;
      dVar9 = (dVar18 - dVar13) + dVar9;
      if (dVar13 != (double)((ulong)dVar19 ^ ((ulong)dVar19 ^ (ulong)dVar9) & 0x8000000000000000) +
                    dVar9 * 1.02 + dVar13) {
        dVar13 = (dVar18 + 206158430208.0) - 206158430208.0;
        dVar9 = (dVar18 - dVar13) + dVar17;
        dVar12 = dVar13 * -0.1666717529296875 * dVar13;
        dVar19 = dVar18 + dVar12 * dVar13;
        dVar8 = (dVar18 - dVar19) + dVar12 * dVar13 +
                dVar9 * -0.1666717529296875 * dVar9 * dVar9 +
                (dVar13 * -0.5000152587890625 * dVar9 + (dVar11 + 5.0862630208387126e-06) * dVar8) *
                dVar18 + dVar17;
        dVar13 = dVar19 + dVar8;
        dVar8 = (dVar19 - dVar13) + dVar8;
        if (dVar13 != (double)((ulong)(__x * 3.1e-30) ^
                              ((ulong)(__x * 3.1e-30) ^ (ulong)dVar8) & 0x8000000000000000) +
                      dVar8 * 1.0005 + dVar13) {
          dVar8 = -dVar17;
          if (0.0 < dVar18) {
            dVar8 = dVar17;
          }
          FUN_0014ef00(ABS(dVar18),dVar8,&local_10);
          if (local_10 ==
              (double)((ulong)(__x * 1.1e-30) ^
                      ((ulong)(__x * 1.1e-30) ^ (ulong)dStack_8) & 0x8000000000000000) +
              dStack_8 * 1.000000001 + local_10) {
            dVar13 = (double)((ulong)local_10 ^
                             ((ulong)local_10 ^ (ulong)dVar18) & 0x8000000000000000);
          }
          else {
            dVar8 = dVar20 - dVar16 * -4.97899623147991e-17;
            dVar17 = dVar8 - dVar16 * -1.9034889620193266e-25;
            dVar8 = ((dVar8 - dVar17) - dVar16 * -1.9034889620193266e-25) +
                    ((dVar20 - dVar8) - dVar16 * -4.97899623147991e-17);
            if ((uVar7 + 1 >> 1 & 1) != 0) {
              dVar17 = -dVar17;
              dVar8 = -dVar8;
            }
            dVar16 = -dVar8;
            if (0.0 < dVar17) {
              dVar16 = dVar8;
            }
            FUN_0014ef00(ABS(dVar17),dVar16,&local_10);
            if (local_10 ==
                (double)((ulong)(__x * 1.1e-40) ^
                        ((ulong)(__x * 1.1e-40) ^ (ulong)dStack_8) & 0x8000000000000000) +
                dStack_8 * 1.000000001 + local_10) {
              dVar13 = (double)((ulong)local_10 ^
                               ((ulong)local_10 ^ (ulong)dVar17) & 0x8000000000000000);
            }
            else {
              dVar13 = (double)FUN_00152500(__x,0,1);
            }
          }
        }
      }
    }
  }
  else {
    if ((uVar6 != 3) && (uVar6 != 1)) goto LAB_0013b90c;
    dVar13 = ABS(dVar18);
    dVar16 = -dVar17;
    dVar20 = dVar16;
    if (0.0 <= dVar18) {
      dVar20 = dVar17;
    }
    dVar9 = dVar13 - ((dVar13 + 52776558133248.0) - 52776558133248.0);
    iVar5 = SUB84(dVar13 + 52776558133248.0,0) * 4;
    dVar14 = *(double *)(&DAT_0019c5d0 + (long)iVar5 * 8);
    dVar20 = dVar9 + dVar20;
    dVar12 = *(double *)(&DAT_0019c5d0 + (long)(iVar5 + 2) * 8);
    dVar11 = dVar20 * dVar20;
    dVar20 = dVar20 + (dVar11 * 0.008333332142857223 + -0.16666666666666488) * dVar20 * dVar11;
    dVar11 = ((*(double *)(&DAT_0019c5d0 + (long)(iVar5 + 3) * 8) -
              *(double *)(&DAT_0019c5d0 + (long)(iVar5 + 1) * 8) * dVar20) -
             dVar12 * ((dVar11 * 0.001388888740079376 + -0.04166666666666644) * dVar11 + 0.5) *
                      dVar11) - dVar14 * dVar20;
    dVar20 = dVar12 + dVar11;
    dVar11 = (dVar12 - dVar20) + dVar11;
    if (dVar20 == (double)((ulong)dVar19 ^ ((ulong)dVar19 ^ (ulong)dVar11) & 0x8000000000000000) +
                  dVar11 * 1.025 + dVar20) {
LAB_0013cb44:
      dVar13 = -dVar20;
      if (((ulong)dVar8 & 2) == 0) {
        dVar13 = dVar20;
      }
    }
    else {
      dVar20 = dVar9 * dVar9;
      dVar19 = dVar16;
      if (0.0 < dVar18) {
        dVar19 = dVar17;
      }
      dVar23 = (dVar14 + 6291456.0) - 6291456.0;
      dVar11 = (dVar9 + 6291456.0) - 6291456.0;
      dVar15 = dVar12 - dVar23 * dVar11;
      dVar19 = ((dVar12 - dVar15) - dVar23 * dVar11) +
               ((((*(double *)(&DAT_0019c5d0 + (long)(iVar5 + 3) * 8) -
                  (((dVar20 * 0.001388888740079376 + -0.04166666666666644) * dVar20 + 0.5) * dVar20
                  + dVar19 * dVar9) * dVar12) - dVar23 * ((dVar9 - dVar11) + dVar19)) -
                ((dVar14 - dVar23) + *(double *)(&DAT_0019c5d0 + (long)(iVar5 + 1) * 8)) * dVar9) -
               dVar9 * dVar20 * (dVar20 * 0.008333332142857223 + -0.16666666666666488) * dVar14);
      dVar20 = dVar15 + dVar19;
      dVar19 = (dVar15 - dVar20) + dVar19;
      if (dVar20 == (double)((ulong)(__x * 3.1e-30) ^
                            ((ulong)(__x * 3.1e-30) ^ (ulong)dVar19) & 0x8000000000000000) +
                    dVar19 * 1.0005 + dVar20) goto LAB_0013cb44;
      if (0.0 < dVar18) {
        dVar16 = dVar17;
      }
      FUN_0014f7e0(dVar13,dVar16,&local_10);
      dVar20 = local_10;
      if (local_10 ==
          (double)((ulong)(__x * 1.1e-30) ^
                  ((ulong)(__x * 1.1e-30) ^ (ulong)dStack_8) & 0x8000000000000000) +
          dStack_8 * 1.000000005 + local_10) goto LAB_0013cb44;
      if (((ulong)dVar8 & 1) == 0) {
        dVar13 = (double)FUN_00152500(__x,0,1);
      }
      else {
        dVar13 = (double)FUN_00152340();
      }
    }
  }
LAB_0013baa0:
  *__cosx = dVar13;
LAB_0013bab4:
  if ((uVar2 & 0xc00000) == 0) {
    return;
  }
  fpcr = uVar2;
  return;
}

