// 功能：功能未能确认；可见对 ABS、SUB84 的调用。
// rea decompile_all
// name: sin
// address: 0x1355f0
// body: available
// range: 0x1355f0-0x136dd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x1aef80 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double sin(double __x)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  undefined *puVar4;
  uint uVar5;
  ulong uVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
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
  double local_20;
  double dStack_18;
  double local_10;
  double dStack_8;
  
  uVar2 = fpcr;
  if ((uVar2 & 0xc00000) != 0) {
    fpcr = (ulong)((uint)uVar2 & 0xc00000 ^ (uint)uVar2);
  }
  uVar5 = (uint)((ulong)__x >> 0x20) & 0x7fffffff;
  dVar7 = __x;
  if (uVar5 < 0x3e500000) goto joined_r0x0013575c;
  if (uVar5 < 0x3fd00000) {
    dVar13 = __x * __x;
    dVar8 = (dVar13 * (dVar13 * (dVar13 * -2.5022014848318398e-08 + 2.755729806860771e-06) +
                      -0.00019841269834414642) + 0.008333333333332329) * dVar13;
    dVar9 = dVar8 - 0.16666666666666666;
    dVar7 = __x + __x * dVar13 * dVar9;
    if (dVar7 + ((__x - dVar7) + __x * dVar13 * dVar9) * 1.07 == dVar7) goto joined_r0x0013575c;
    dVar7 = (__x + 206158430208.0) - 206158430208.0;
    dVar10 = (__x - dVar7) + 0.0;
    dVar11 = dVar7 * -0.1666717529296875 * dVar7;
    dVar9 = __x + dVar11 * dVar7;
    dVar8 = (__x - dVar9) + dVar11 * dVar7 +
            dVar10 * -0.1666717529296875 * dVar10 * dVar10 +
            (dVar7 * -0.5000152587890625 * dVar10 + (dVar8 + 5.0862630208387126e-06) * dVar13) * __x
            + 0.0;
    dVar7 = dVar9 + dVar8;
    if (dVar7 == dVar7 + ((dVar9 - dVar7) + dVar8) * 1.0007) goto joined_r0x0013575c;
    FUN_0014ef00(ABS(__x),0,&local_10);
    dVar9 = local_10;
    if (local_10 != local_10 + dStack_8 * 1.000000001) {
LAB_00135f84:
      dVar9 = (double)FUN_00152340(ABS(__x),0,0);
    }
  }
  else if (uVar5 < 0x3feb6000) {
    dVar13 = ABS(__x);
    dVar7 = dVar13 - ((dVar13 + 52776558133248.0) - 52776558133248.0);
    dVar8 = -0.0;
    if (0.0 < __x) {
      dVar8 = 0.0;
    }
    iVar1 = SUB84(dVar13 + 52776558133248.0,0) * 4;
    dVar10 = dVar7 * dVar7;
    dVar14 = *(double *)(&DAT_0019c5d0 + (long)iVar1 * 8);
    dVar17 = *(double *)(&DAT_0019c5d0 + (long)(iVar1 + 3) * 8);
    dVar16 = *(double *)(&DAT_0019c5d0 + (long)(iVar1 + 2) * 8);
    dVar15 = dVar7 * dVar10 * (dVar10 * 0.008333332142857223 + -0.16666666666666488);
    dVar10 = ((dVar10 * 0.001388888740079376 + -0.04166666666666644) * dVar10 + 0.5) * dVar10;
    dVar9 = dVar15 + dVar8 + dVar7;
    dVar11 = ((*(double *)(&DAT_0019c5d0 + (long)(iVar1 + 1) * 8) + dVar17 * dVar9) -
             dVar14 * (dVar10 + dVar8 * dVar7)) + dVar16 * dVar9;
    dVar9 = dVar14 + dVar11;
    if (dVar9 + ((dVar14 - dVar9) + dVar11) * 1.096 != dVar9) {
      dVar18 = (dVar16 + 6291456.0) - 6291456.0;
      dVar9 = (dVar7 + 6291456.0) - 6291456.0;
      dVar11 = dVar14 + dVar18 * dVar9;
      dVar7 = (dVar14 - dVar11) + dVar18 * dVar9 +
              (((*(double *)(&DAT_0019c5d0 + (long)(iVar1 + 1) * 8) + dVar17 * dVar15 +
                 dVar16 * dVar15 + ((dVar16 - dVar18) + dVar17) * dVar7 +
                dVar18 * ((dVar7 - dVar9) + dVar8)) - dVar7 * dVar14 * dVar8) - dVar14 * dVar10);
      dVar9 = dVar11 + dVar7;
      dVar7 = (dVar11 - dVar9) + dVar7;
      if (dVar9 != (double)((ulong)dVar7 & 0x8000000000000000) + dVar7 * 1.0005 + dVar9) {
        FUN_0014ef00(dVar13,0,&local_10);
        dVar9 = local_10;
        if (local_10 != local_10 + dStack_8 * 1.000000005) goto LAB_00135f84;
      }
    }
  }
  else {
    if (0x400368fc < uVar5) {
      if (0x419921fa < uVar5) {
        if (uVar5 < 0x42f00000) {
          dVar8 = __x * 0.6366197723675814 + 6755399441055744.0;
          dVar7 = dVar8 - 6755399441055744.0;
          uVar5 = SUB84(dVar8,0) & 3;
          dVar9 = (dVar7 + 8e+22) - 8e+22;
          dVar11 = dVar7 - dVar9;
          dVar13 = (((__x - dVar9 * 1.5707963407039642) - dVar9 * -1.3909067564377153e-08) -
                   dVar11 * 1.5707963407039642) - dVar11 * -1.3909067564377153e-08;
          dVar10 = dVar13 - dVar9 * -4.97899623147991e-17;
          dVar9 = (((dVar13 - dVar10) - dVar9 * -4.97899623147991e-17) -
                  dVar11 * -4.97899623147991e-17) - dVar7 * -1.9034889620193266e-25;
          dVar13 = dVar10 + dVar9;
          dVar9 = (dVar10 - dVar13) + dVar9;
          if (uVar5 == 2) {
            dVar13 = -dVar13;
            dVar9 = -dVar9;
          }
          else if ((uVar5 == 3) || (uVar5 == 1)) {
            dVar11 = ABS(dVar13);
            dVar7 = -dVar9;
            dVar10 = dVar7;
            if (0.0 <= dVar13) {
              dVar10 = dVar9;
            }
            dVar15 = dVar11 - ((dVar11 + 52776558133248.0) - 52776558133248.0);
            iVar1 = SUB84(dVar11 + 52776558133248.0,0) * 4;
            dVar17 = *(double *)(&DAT_0019c5d0 + (long)iVar1 * 8);
            dVar10 = dVar15 + dVar10;
            dVar16 = *(double *)(&DAT_0019c5d0 + (long)(iVar1 + 2) * 8);
            dVar14 = dVar10 * dVar10;
            dVar10 = dVar10 + (dVar14 * 0.008333332142857223 + -0.16666666666666488) *
                              dVar10 * dVar14;
            dVar14 = ((*(double *)(&DAT_0019c5d0 + (long)(iVar1 + 3) * 8) -
                      *(double *)(&DAT_0019c5d0 + (long)(iVar1 + 1) * 8) * dVar10) -
                     dVar16 * ((dVar14 * 0.001388888740079376 + -0.04166666666666644) * dVar14 + 0.5
                              ) * dVar14) - dVar17 * dVar10;
            dVar10 = dVar16 + dVar14;
            dVar14 = (dVar16 - dVar10) + dVar14;
            if (dVar10 != (double)((ulong)dVar14 & 0x8000000000000000 ^ 0x3af357c299a88ea7) +
                          dVar14 * 1.025 + dVar10) {
              dVar14 = dVar15 * dVar15;
              dVar10 = dVar7;
              if (0.0 < dVar13) {
                dVar10 = dVar9;
              }
              dVar20 = (dVar17 + 6291456.0) - 6291456.0;
              dVar19 = (dVar15 + 6291456.0) - 6291456.0;
              dVar18 = dVar16 - dVar20 * dVar19;
              dVar14 = ((dVar16 - dVar18) - dVar20 * dVar19) +
                       ((((*(double *)(&DAT_0019c5d0 + (long)(iVar1 + 3) * 8) -
                          (((dVar14 * 0.001388888740079376 + -0.04166666666666644) * dVar14 + 0.5) *
                           dVar14 + dVar10 * dVar15) * dVar16) -
                         dVar20 * ((dVar15 - dVar19) + dVar10)) -
                        ((dVar17 - dVar20) + *(double *)(&DAT_0019c5d0 + (long)(iVar1 + 1) * 8)) *
                        dVar15) -
                       dVar15 * dVar14 * (dVar14 * 0.008333332142857223 + -0.16666666666666488) *
                       dVar17);
              dVar10 = dVar18 + dVar14;
              dVar14 = (dVar18 - dVar10) + dVar14;
              if (dVar10 == (double)((ulong)dVar14 & 0x8000000000000000 ^ 0x3af546efa9063685) +
                            dVar14 * 1.0005 + dVar10) {
                dVar7 = -dVar10;
                if (((ulong)dVar8 & 2) == 0) {
                  dVar7 = dVar10;
                }
                goto joined_r0x0013575c;
              }
              if (0.0 < dVar13) {
                dVar7 = dVar9;
              }
              FUN_0014f7e0(dVar11,dVar7,&local_10);
              dVar7 = local_10;
              if (local_10 !=
                  (double)((ulong)dStack_8 & 0x8000000000000000 ^ 0x3af546efa9063685) +
                  dStack_8 * 1.000000005 + local_10) goto LAB_00136c40;
              goto LAB_00136c9c;
            }
            goto LAB_00136288;
          }
          dVar10 = dVar13 * dVar13;
          if (0.01588 <= dVar10) {
            dVar10 = ABS(dVar13);
            dVar7 = -dVar9;
            if (0.0 < dVar13) {
              dVar7 = dVar9;
            }
            dVar14 = dVar10 - ((dVar10 + 52776558133248.0) - 52776558133248.0);
            iVar1 = SUB84(dVar10 + 52776558133248.0,0) * 4;
            dVar18 = *(double *)(&DAT_0019c5d0 + (long)iVar1 * 8);
            dVar16 = dVar14 * dVar14;
            dVar20 = *(double *)(&DAT_0019c5d0 + (long)(iVar1 + 3) * 8);
            dVar17 = *(double *)(&DAT_0019c5d0 + (long)(iVar1 + 2) * 8);
            dVar19 = dVar14 * dVar16 * (dVar16 * 0.008333332142857223 + -0.16666666666666488);
            dVar16 = ((dVar16 * 0.001388888740079376 + -0.04166666666666644) * dVar16 + 0.5) *
                     dVar16;
            dVar11 = dVar19 + dVar7 + dVar14;
            dVar15 = ((*(double *)(&DAT_0019c5d0 + (long)(iVar1 + 1) * 8) + dVar20 * dVar11) -
                     dVar18 * (dVar16 + dVar7 * dVar14)) + dVar17 * dVar11;
            dVar11 = dVar18 + dVar15;
            dVar15 = (dVar18 - dVar11) + dVar15;
            if (dVar11 == (double)((ulong)dVar15 & 0x8000000000000000 ^ 0x3af357c299a88ea7) +
                          dVar15 * 1.035 + dVar11) {
              dVar7 = (double)((ulong)dVar11 ^ ((ulong)dVar11 ^ (ulong)dVar13) & 0x8000000000000000)
              ;
              goto joined_r0x0013575c;
            }
            dVar11 = (dVar17 + 6291456.0) - 6291456.0;
            dVar12 = (dVar14 + 6291456.0) - 6291456.0;
            dVar15 = dVar18 + dVar11 * dVar12;
            dVar7 = (dVar18 - dVar15) + dVar11 * dVar12 +
                    (((*(double *)(&DAT_0019c5d0 + (long)(iVar1 + 1) * 8) + dVar20 * dVar19 +
                       dVar17 * dVar19 + ((dVar17 - dVar11) + dVar20) * dVar14 +
                      dVar11 * ((dVar14 - dVar12) + dVar7)) - dVar14 * dVar18 * dVar7) -
                    dVar18 * dVar16);
            dVar11 = dVar15 + dVar7;
            dVar7 = (dVar15 - dVar11) + dVar7;
            if (dVar11 == (double)((ulong)dVar7 & 0x8000000000000000 ^ 0x3af546efa9063685) +
                          dVar7 * 1.0005 + dVar11) {
              dVar7 = -dVar11;
              if (0.0 < dVar13) {
                dVar7 = dVar11;
              }
              goto joined_r0x0013575c;
            }
            dVar7 = -dVar9;
            if (0.0 < dVar13) {
              dVar7 = dVar9;
            }
            FUN_0014ef00(dVar10,dVar7,&local_10);
            if (local_10 ==
                (double)((ulong)dStack_8 & 0x8000000000000000 ^ 0x3af546efa9063685) +
                dStack_8 * 1.000000005 + local_10) {
              dVar7 = (double)((ulong)local_10 ^
                              ((ulong)local_10 ^ (ulong)dVar13) & 0x8000000000000000);
              goto joined_r0x0013575c;
            }
          }
          else {
            dVar11 = (((dVar10 * -2.5022014848318398e-08 + 2.755729806860771e-06) * dVar10 +
                      -0.00019841269834414642) * dVar10 + 0.008333333333332329) * dVar10;
            dVar14 = dVar9 + (dVar13 * (dVar11 - 0.16666666666666666) - dVar9 * 0.5) * dVar10;
            dVar7 = dVar13 + dVar14;
            dVar14 = (dVar13 - dVar7) + dVar14;
            if (dVar7 == (double)((ulong)dVar14 & 0x8000000000000000 ^ 0x3af357c299a88ea7) +
                         dVar14 * 1.02 + dVar7) goto joined_r0x0013575c;
            dVar7 = (dVar13 + 206158430208.0) - 206158430208.0;
            dVar15 = (dVar13 - dVar7) + dVar9;
            dVar16 = dVar7 * -0.1666717529296875 * dVar7;
            dVar14 = dVar13 + dVar16 * dVar7;
            dVar10 = (dVar13 - dVar14) + dVar16 * dVar7 +
                     dVar15 * -0.1666717529296875 * dVar15 * dVar15 +
                     (dVar7 * -0.5000152587890625 * dVar15 +
                     (dVar11 + 5.0862630208387126e-06) * dVar10) * dVar13 + dVar9;
            dVar7 = dVar14 + dVar10;
            dVar10 = (dVar14 - dVar7) + dVar10;
            if (dVar7 == (double)((ulong)dVar10 & 0x8000000000000000 ^ 0x3af546efa9063685) +
                         dVar10 * 1.0005 + dVar7) goto joined_r0x0013575c;
            dVar7 = -dVar9;
            if (0.0 < dVar13) {
              dVar7 = dVar9;
            }
            FUN_0014ef00(ABS(dVar13),dVar7,&local_10);
            if (local_10 ==
                (double)((ulong)dStack_8 & 0x8000000000000000 ^ 0x3af546efa9063685) +
                dStack_8 * 1.000000001 + local_10) {
              dVar7 = (double)((ulong)local_10 ^
                              ((ulong)local_10 ^ (ulong)dVar13) & 0x8000000000000000);
              goto joined_r0x0013575c;
            }
          }
          goto LAB_00136abc;
        }
        if (0x7fefffff < uVar5) {
          if ((uVar5 == 0x7ff00000) && (SUB84(__x,0) == 0)) {
            puVar4 = PTR_001aef80;
            lVar3 = tpidr_el0;
            *(undefined4 *)(puVar4 + lVar3) = 0x21;
          }
          dVar7 = __x / __x;
          goto joined_r0x0013575c;
        }
        uVar6 = FUN_0014e8b8(&local_20,&dStack_18);
        dVar8 = (double)(uVar6 & 0xffffffff);
        uVar5 = (uint)uVar6 & 3;
        if (uVar5 == 2) {
          local_20 = -local_20;
          dStack_18 = -dStack_18;
LAB_001363d8:
          dVar9 = local_20;
          dVar7 = local_20 * local_20;
          if (0.01588 <= dVar7) {
            dVar13 = ABS(local_20);
            dVar7 = -dStack_18;
            if (0.0 < local_20) {
              dVar7 = dStack_18;
            }
            dVar11 = dVar13 - ((dVar13 + 52776558133248.0) - 52776558133248.0);
            iVar1 = SUB84(dVar13 + 52776558133248.0,0) * 4;
            dVar18 = *(double *)(&DAT_0019c5d0 + (long)iVar1 * 8);
            dVar10 = dVar11 * dVar11;
            dVar19 = *(double *)(&DAT_0019c5d0 + (long)(iVar1 + 2) * 8);
            dVar14 = (dVar11 + 6291456.0) - 6291456.0;
            dVar17 = (dVar19 + 6291456.0) - 6291456.0;
            dVar16 = dVar18 + dVar17 * dVar14;
            dVar15 = dVar11 * dVar10 * (dVar10 * 0.008333332142857223 + -0.16666666666666488);
            dVar10 = (dVar18 - dVar16) + dVar17 * dVar14 +
                     (((*(double *)(&DAT_0019c5d0 + (long)(iVar1 + 1) * 8) +
                        *(double *)(&DAT_0019c5d0 + (long)(iVar1 + 3) * 8) * dVar15 +
                        dVar19 * dVar15 +
                        ((dVar19 - dVar17) + *(double *)(&DAT_0019c5d0 + (long)(iVar1 + 3) * 8)) *
                        dVar11 + dVar17 * ((dVar11 - dVar14) + dVar7)) - dVar11 * dVar18 * dVar7) -
                     dVar18 * ((dVar10 * 0.001388888740079376 + -0.04166666666666644) * dVar10 + 0.5
                              ) * dVar10);
            dVar7 = dVar16 + dVar10;
            dVar10 = (dVar16 - dVar7) + dVar10;
            if (dVar7 == (double)((ulong)dVar10 & 0x8000000000000000 ^ 0x3af546efa9063685) +
                         dVar10 * 1.0005 + dVar7) {
              if (0.0 < local_20) goto joined_r0x0013575c;
LAB_00136ca0:
              dVar7 = -dVar7;
              goto joined_r0x0013575c;
            }
            dVar7 = dStack_18;
            if (local_20 <= 0.0) {
              dVar7 = -dStack_18;
            }
            FUN_0014ef00(dVar13,dVar7,&local_10);
            if (local_10 ==
                (double)((ulong)dStack_8 & 0x8000000000000000 ^ 0x3af546efa9063685) +
                dStack_8 * 1.000000005 + local_10) goto LAB_00136508;
          }
          else {
            dVar13 = (local_20 + 206158430208.0) - 206158430208.0;
            dVar11 = (local_20 - dVar13) + dStack_18;
            dVar14 = dVar13 * -0.1666717529296875 * dVar13;
            dVar10 = local_20 + dVar14 * dVar13;
            dVar13 = (local_20 - dVar10) + dVar14 * dVar13 +
                     dVar11 * -0.1666717529296875 * dVar11 * dVar11 +
                     local_20 *
                     (dVar13 * -0.5000152587890625 * dVar11 +
                     ((((dVar7 * -2.5022014848318398e-08 + 2.755729806860771e-06) * dVar7 +
                       -0.00019841269834414642) * dVar7 + 0.008333333333332329) * dVar7 +
                     5.0862630208387126e-06) * dVar7) + dStack_18;
            dVar7 = dVar10 + dVar13;
            dVar13 = (dVar10 - dVar7) + dVar13;
            if (dVar7 == (double)((ulong)dVar13 & 0x8000000000000000 ^ 0x3af546efa9063685) +
                         dVar13 * 1.0005 + dVar7) goto joined_r0x0013575c;
            dVar7 = dStack_18;
            if (local_20 <= 0.0) {
              dVar7 = -dStack_18;
            }
            FUN_0014ef00(ABS(local_20),dVar7,&local_10);
            if (local_10 ==
                (double)((ulong)dStack_8 & 0x8000000000000000 ^ 0x3af546efa9063685) +
                dStack_8 * 1.000000001 + local_10) {
LAB_00136508:
              dVar7 = (double)((ulong)local_10 ^
                              ((ulong)local_10 ^ (ulong)dVar9) & 0x8000000000000000);
              goto joined_r0x0013575c;
            }
          }
LAB_00136abc:
          if (((ulong)dVar8 & 1) != 0) {
LAB_00136acc:
            dVar7 = (double)FUN_00152500();
            goto joined_r0x0013575c;
          }
        }
        else {
          if ((uVar5 != 3) && (uVar5 != 1)) goto LAB_001363d8;
          dVar9 = ABS(local_20);
          dVar7 = -dStack_18;
          if (0.0 < local_20) {
            dVar7 = dStack_18;
          }
          dVar13 = dVar9 - ((dVar9 + 52776558133248.0) - 52776558133248.0);
          iVar1 = SUB84(dVar9 + 52776558133248.0,0) * 4;
          dVar16 = *(double *)(&DAT_0019c5d0 + (long)iVar1 * 8);
          dVar15 = dVar13 * dVar13;
          dVar17 = *(double *)(&DAT_0019c5d0 + (long)(iVar1 + 2) * 8);
          dVar10 = (dVar13 + 6291456.0) - 6291456.0;
          dVar11 = (dVar16 + 6291456.0) - 6291456.0;
          dVar14 = dVar17 - dVar11 * dVar10;
          dVar13 = ((dVar17 - dVar14) - dVar11 * dVar10) +
                   ((((*(double *)(&DAT_0019c5d0 + (long)(iVar1 + 3) * 8) -
                      dVar17 * (((dVar15 * 0.001388888740079376 + -0.04166666666666644) * dVar15 +
                                0.5) * dVar15 + dVar7 * dVar13)) -
                     dVar11 * ((dVar13 - dVar10) + dVar7)) -
                    ((dVar16 - dVar11) + *(double *)(&DAT_0019c5d0 + (long)(iVar1 + 1) * 8)) *
                    dVar13) -
                   dVar16 * dVar13 * dVar15 * (dVar15 * 0.008333332142857223 + -0.16666666666666488)
                   );
          dVar7 = dVar14 + dVar13;
          dVar13 = (dVar14 - dVar7) + dVar13;
          if (dVar7 == (double)((ulong)dVar13 & 0x8000000000000000 ^ 0x3af546efa9063685) +
                       dVar13 * 1.0005 + dVar7) {
LAB_00136c9c:
            if ((SUB84(dVar8,0) >> 1 & 1) == 0) goto joined_r0x0013575c;
            goto LAB_00136ca0;
          }
          dVar7 = dStack_18;
          if (local_20 <= 0.0) {
            dVar7 = -dStack_18;
          }
          FUN_0014f7e0(dVar9,dVar7,&local_10);
          dVar7 = local_10;
          if (local_10 ==
              (double)((ulong)dStack_8 & 0x8000000000000000 ^ 0x3af546efa9063685) +
              dStack_8 * 1.000000005 + local_10) goto LAB_00136c9c;
LAB_00136c40:
          if (((ulong)dVar8 & 1) == 0) goto LAB_00136acc;
        }
        dVar7 = (double)FUN_00152340(__x,0,1);
        goto joined_r0x0013575c;
      }
      dVar8 = __x * 0.6366197723675814 + 6755399441055744.0;
      dVar13 = __x * 1.2e-30;
      dVar10 = dVar8 - 6755399441055744.0;
      uVar5 = SUB84(dVar8,0) & 3;
      dVar11 = (__x - dVar10 * 1.5707963407039642) - dVar10 * -1.3909067564377153e-08;
      dVar14 = dVar11 - dVar10 * -4.9789962505147994e-17;
      dVar9 = (dVar11 - dVar14) - dVar10 * -4.9789962505147994e-17;
      if (uVar5 == 2) {
        dVar14 = -dVar14;
        dVar9 = -dVar9;
LAB_00135b50:
        dVar15 = dVar14 * dVar14;
        if (dVar15 < 0.01588) {
          dVar16 = (((dVar15 * -2.5022014848318398e-08 + 2.755729806860771e-06) * dVar15 +
                    -0.00019841269834414642) * dVar15 + 0.008333333333332329) * dVar15;
          dVar17 = dVar9 + (dVar14 * (dVar16 - 0.16666666666666666) - dVar9 * 0.5) * dVar15;
          dVar7 = dVar14 + dVar17;
          dVar17 = (dVar14 - dVar7) + dVar17;
          if (dVar7 != (double)((ulong)dVar13 ^ ((ulong)dVar13 ^ (ulong)dVar17) & 0x8000000000000000
                               ) + dVar17 * 1.02 + dVar7) {
            dVar7 = (dVar14 + 206158430208.0) - 206158430208.0;
            dVar13 = (dVar14 - dVar7) + dVar9;
            dVar18 = dVar7 * -0.1666717529296875 * dVar7;
            dVar17 = dVar14 + dVar18 * dVar7;
            dVar13 = (dVar14 - dVar17) + dVar18 * dVar7 +
                     dVar13 * -0.1666717529296875 * dVar13 * dVar13 +
                     (dVar7 * -0.5000152587890625 * dVar13 +
                     (dVar16 + 5.0862630208387126e-06) * dVar15) * dVar14 + dVar9;
            dVar7 = dVar17 + dVar13;
            dVar13 = (dVar17 - dVar7) + dVar13;
            if (dVar7 != (double)((ulong)(__x * 3.1e-30) ^
                                 ((ulong)(__x * 3.1e-30) ^ (ulong)dVar13) & 0x8000000000000000) +
                         dVar13 * 1.0005 + dVar7) {
              dVar7 = -dVar9;
              if (0.0 < dVar14) {
                dVar7 = dVar9;
              }
              FUN_0014ef00(ABS(dVar14),dVar7,&local_10);
              if (local_10 ==
                  (double)((ulong)(__x * 1.1e-30) ^
                          ((ulong)(__x * 1.1e-30) ^ (ulong)dStack_8) & 0x8000000000000000) +
                  dStack_8 * 1.000000001 + local_10) {
                dVar7 = (double)((ulong)local_10 ^
                                ((ulong)local_10 ^ (ulong)dVar14) & 0x8000000000000000);
              }
              else {
                dVar7 = dVar11 - dVar10 * -4.97899623147991e-17;
                dVar9 = dVar7 - dVar10 * -1.9034889620193266e-25;
                dVar7 = ((dVar7 - dVar9) - dVar10 * -1.9034889620193266e-25) +
                        ((dVar11 - dVar7) - dVar10 * -4.97899623147991e-17);
                if ((SUB84(dVar8,0) >> 1 & 1) != 0) {
                  dVar9 = -dVar9;
                  dVar7 = -dVar7;
                }
                dVar8 = -dVar7;
                if (0.0 < dVar9) {
                  dVar8 = dVar7;
                }
                FUN_0014ef00(ABS(dVar9),dVar8,&local_10);
                if (local_10 ==
                    (double)((ulong)(__x * 1.1e-40) ^
                            ((ulong)(__x * 1.1e-40) ^ (ulong)dStack_8) & 0x8000000000000000) +
                    dStack_8 * 1.000000001 + local_10) {
                  dVar7 = (double)((ulong)local_10 ^
                                  ((ulong)local_10 ^ (ulong)dVar9) & 0x8000000000000000);
                }
                else {
                  dVar7 = (double)FUN_00152340(__x,0,1);
                }
              }
            }
          }
          goto joined_r0x0013575c;
        }
        dVar8 = ABS(dVar14);
        dVar7 = -dVar9;
        if (0.0 < dVar14) {
          dVar7 = dVar9;
        }
        dVar10 = dVar8 - ((dVar8 + 52776558133248.0) - 52776558133248.0);
        iVar1 = SUB84(dVar8 + 52776558133248.0,0) * 4;
        dVar18 = *(double *)(&DAT_0019c5d0 + (long)iVar1 * 8);
        dVar11 = dVar10 * dVar10;
        dVar20 = *(double *)(&DAT_0019c5d0 + (long)(iVar1 + 3) * 8);
        dVar19 = *(double *)(&DAT_0019c5d0 + (long)(iVar1 + 2) * 8);
        dVar16 = dVar10 * dVar11 * (dVar11 * 0.008333332142857223 + -0.16666666666666488);
        dVar11 = ((dVar11 * 0.001388888740079376 + -0.04166666666666644) * dVar11 + 0.5) * dVar11;
        dVar15 = dVar16 + dVar7 + dVar10;
        dVar15 = ((*(double *)(&DAT_0019c5d0 + (long)(iVar1 + 1) * 8) + dVar20 * dVar15) -
                 dVar18 * (dVar11 + dVar7 * dVar10)) + dVar19 * dVar15;
        dVar17 = dVar18 + dVar15;
        dVar15 = (dVar18 - dVar17) + dVar15;
        if (dVar17 == (double)((ulong)dVar13 ^ ((ulong)dVar13 ^ (ulong)dVar15) & 0x8000000000000000)
                      + dVar15 * 1.035 + dVar17) {
          dVar7 = (double)((ulong)dVar17 ^ ((ulong)dVar17 ^ (ulong)dVar14) & 0x8000000000000000);
          goto joined_r0x0013575c;
        }
        dVar17 = (dVar19 + 6291456.0) - 6291456.0;
        dVar15 = (dVar10 + 6291456.0) - 6291456.0;
        dVar13 = dVar18 + dVar17 * dVar15;
        dVar7 = (dVar18 - dVar13) + dVar17 * dVar15 +
                (((*(double *)(&DAT_0019c5d0 + (long)(iVar1 + 1) * 8) + dVar20 * dVar16 +
                   dVar19 * dVar16 + ((dVar19 - dVar17) + dVar20) * dVar10 +
                  dVar17 * ((dVar10 - dVar15) + dVar7)) - dVar10 * dVar18 * dVar7) - dVar18 * dVar11
                );
        dVar10 = dVar13 + dVar7;
        dVar7 = (dVar13 - dVar10) + dVar7;
        if (dVar10 == (double)((ulong)(__x * 3.1e-30) ^
                              ((ulong)(__x * 3.1e-30) ^ (ulong)dVar7) & 0x8000000000000000) +
                      dVar7 * 1.0005 + dVar10) {
          dVar7 = (double)((ulong)dVar10 ^ ((ulong)dVar10 ^ (ulong)dVar14) & 0x8000000000000000);
          goto joined_r0x0013575c;
        }
        dVar7 = -dVar9;
        if (0.0 < dVar14) {
          dVar7 = dVar9;
        }
        FUN_0014ef00(dVar8,dVar7,&local_10);
        if (local_10 ==
            (double)((ulong)(__x * 1.1e-30) ^
                    ((ulong)(__x * 1.1e-30) ^ (ulong)dStack_8) & 0x8000000000000000) +
            dStack_8 * 1.000000005 + local_10) {
          dVar7 = (double)((ulong)local_10 ^ ((ulong)local_10 ^ (ulong)dVar14) & 0x8000000000000000)
          ;
          goto joined_r0x0013575c;
        }
      }
      else {
        if ((uVar5 != 3) && (uVar5 != 1)) goto LAB_00135b50;
        dVar11 = ABS(dVar14);
        dVar7 = -dVar9;
        dVar10 = dVar7;
        if (0.0 <= dVar14) {
          dVar10 = dVar9;
        }
        dVar16 = dVar11 - ((dVar11 + 52776558133248.0) - 52776558133248.0);
        iVar1 = SUB84(dVar11 + 52776558133248.0,0) * 4;
        dVar18 = *(double *)(&DAT_0019c5d0 + (long)iVar1 * 8);
        dVar10 = dVar16 + dVar10;
        dVar17 = *(double *)(&DAT_0019c5d0 + (long)(iVar1 + 2) * 8);
        dVar15 = dVar10 * dVar10;
        dVar10 = dVar10 + (dVar15 * 0.008333332142857223 + -0.16666666666666488) * dVar10 * dVar15;
        dVar15 = ((*(double *)(&DAT_0019c5d0 + (long)(iVar1 + 3) * 8) -
                  *(double *)(&DAT_0019c5d0 + (long)(iVar1 + 1) * 8) * dVar10) -
                 dVar17 * ((dVar15 * 0.001388888740079376 + -0.04166666666666644) * dVar15 + 0.5) *
                          dVar15) - dVar18 * dVar10;
        dVar10 = dVar17 + dVar15;
        dVar15 = (dVar17 - dVar10) + dVar15;
        if (dVar10 == (double)((ulong)dVar13 ^ ((ulong)dVar13 ^ (ulong)dVar15) & 0x8000000000000000)
                      + dVar15 * 1.025 + dVar10) {
LAB_00136288:
          dVar7 = -dVar10;
          if (((ulong)dVar8 & 2) == 0) {
            dVar7 = dVar10;
          }
          goto joined_r0x0013575c;
        }
        dVar10 = dVar16 * dVar16;
        dVar13 = dVar7;
        if (0.0 < dVar14) {
          dVar13 = dVar9;
        }
        dVar20 = (dVar18 + 6291456.0) - 6291456.0;
        dVar19 = (dVar16 + 6291456.0) - 6291456.0;
        dVar15 = dVar17 - dVar20 * dVar19;
        dVar13 = ((dVar17 - dVar15) - dVar20 * dVar19) +
                 ((((*(double *)(&DAT_0019c5d0 + (long)(iVar1 + 3) * 8) -
                    (((dVar10 * 0.001388888740079376 + -0.04166666666666644) * dVar10 + 0.5) *
                     dVar10 + dVar13 * dVar16) * dVar17) - dVar20 * ((dVar16 - dVar19) + dVar13)) -
                  ((dVar18 - dVar20) + *(double *)(&DAT_0019c5d0 + (long)(iVar1 + 1) * 8)) * dVar16)
                 - dVar16 * dVar10 * (dVar10 * 0.008333332142857223 + -0.16666666666666488) * dVar18
                 );
        dVar10 = dVar15 + dVar13;
        dVar13 = (dVar15 - dVar10) + dVar13;
        if (dVar10 == (double)((ulong)(__x * 3.1e-30) ^
                              ((ulong)(__x * 3.1e-30) ^ (ulong)dVar13) & 0x8000000000000000) +
                      dVar13 * 1.0005 + dVar10) goto LAB_00136288;
        if (0.0 < dVar14) {
          dVar7 = dVar9;
        }
        FUN_0014f7e0(dVar11,dVar7,&local_10);
        dVar10 = local_10;
        if (local_10 ==
            (double)((ulong)(__x * 1.1e-30) ^
                    ((ulong)(__x * 1.1e-30) ^ (ulong)dStack_8) & 0x8000000000000000) +
            dStack_8 * 1.000000005 + local_10) goto LAB_00136288;
        if (((ulong)dVar8 & 1) == 0) {
          dVar7 = (double)FUN_00152500(__x,0,1);
          goto joined_r0x0013575c;
        }
      }
      dVar7 = (double)FUN_00152340(__x,0,1);
      goto joined_r0x0013575c;
    }
    dVar7 = ABS(__x);
    dVar8 = 1.5707963267948966 - dVar7;
    if (dVar8 < 0.0) {
      dVar9 = -6.123233995736766e-17;
    }
    else {
      dVar9 = 6.123233995736766e-17;
    }
    dVar13 = ABS(dVar8) + 52776558133248.0;
    dVar10 = ABS(dVar8) - (dVar13 - 52776558133248.0);
    iVar1 = SUB84(dVar13,0) * 4;
    dVar14 = *(double *)(&DAT_0019c5d0 + (long)iVar1 * 8);
    dVar9 = dVar10 + dVar9;
    dVar11 = *(double *)(&DAT_0019c5d0 + (long)(iVar1 + 2) * 8);
    dVar13 = dVar9 * dVar9;
    dVar9 = dVar9 + (dVar13 * 0.008333332142857223 + -0.16666666666666488) * dVar9 * dVar13;
    dVar13 = ((*(double *)(&DAT_0019c5d0 + (long)(iVar1 + 3) * 8) -
              *(double *)(&DAT_0019c5d0 + (long)(iVar1 + 1) * 8) * dVar9) -
             dVar11 * ((dVar13 * 0.001388888740079376 + -0.04166666666666644) * dVar13 + 0.5) *
                      dVar13) - dVar14 * dVar9;
    dVar9 = dVar11 + dVar13;
    if (dVar9 + ((dVar11 - dVar9) + dVar13) * 1.02 != dVar9) {
      if (dVar8 <= 0.0) {
        dVar8 = -6.123233995736766e-17;
      }
      else {
        dVar8 = 6.123233995736766e-17;
      }
      dVar16 = dVar10 * dVar10;
      dVar9 = (dVar10 + 6291456.0) - 6291456.0;
      dVar15 = (dVar14 + 6291456.0) - 6291456.0;
      dVar13 = dVar11 - dVar15 * dVar9;
      dVar8 = ((dVar11 - dVar13) - dVar15 * dVar9) +
              ((((*(double *)(&DAT_0019c5d0 + (long)(iVar1 + 3) * 8) -
                 (((dVar16 * 0.001388888740079376 + -0.04166666666666644) * dVar16 + 0.5) * dVar16 +
                 dVar8 * dVar10) * dVar11) - dVar15 * ((dVar10 - dVar9) + dVar8)) -
               ((dVar14 - dVar15) + *(double *)(&DAT_0019c5d0 + (long)(iVar1 + 1) * 8)) * dVar10) -
              dVar10 * dVar16 * (dVar16 * 0.008333332142857223 + -0.16666666666666488) * dVar14);
      dVar9 = dVar13 + dVar8;
      dVar8 = (dVar13 - dVar9) + dVar8;
      if (dVar9 != (double)((ulong)dVar8 & 0x8000000000000000) + dVar8 * 1.0005 + dVar9) {
        dVar8 = (dVar7 - 1.5707963267948966) - 6.123233995736766e-17;
        FUN_0014f7e0(dVar8,((dVar7 - 1.5707963267948966) - dVar8) - 6.123233995736766e-17,&local_10)
        ;
        dVar9 = local_10;
        if (local_10 != local_10 + dStack_8 * 1.000000005) {
          dVar9 = (double)FUN_00152340(dVar7,0,0);
        }
      }
    }
  }
  dVar7 = (double)((ulong)dVar9 ^ ((ulong)dVar9 ^ (ulong)__x) & 0x8000000000000000);
joined_r0x0013575c:
  if ((uVar2 & 0xc00000) == 0) {
    return dVar7;
  }
  fpcr = uVar2;
  return dVar7;
}

