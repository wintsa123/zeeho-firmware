// 功能：功能未能确认；可见对 ABS、SUB84 的调用。
// rea decompile_all
// name: __asin_finite
// address: 0x129fa0
// body: available
// range: 0x129fa0-0x12ac67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] __asin_finite(double param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double local_10;
  double local_8;
  
  uVar3 = (uint)((ulong)param_1 >> 0x20);
  uVar1 = uVar3 & 0x7fffffff;
  dVar11 = param_1;
  if (uVar1 < 0x3e500000) goto LAB_00129fe8;
  if (uVar1 < 0x3fc00000) {
    dVar8 = param_1 * param_1;
    dVar7 = dVar8 * (dVar8 * (dVar8 * (dVar8 * (dVar8 * 0.018138290340456505 + 0.022355121102652562)
                                      + 0.03038212685821193) + 0.044642856142105974) +
                    0.07500000000261227) + 0.1666666666666641;
    dVar11 = param_1 + param_1 * dVar8 * dVar7;
    if (dVar11 + ((param_1 - dVar11) + param_1 * dVar8 * dVar7) * 1.025 == dVar11)
    goto LAB_00129fe8;
    dVar11 = (param_1 + 103079215104.0) - 103079215104.0;
    dVar12 = param_1 - dVar11;
    dVar10 = dVar11 * dVar11 * dVar11;
    dVar7 = param_1 + dVar10 * 0.1666717529296875;
    dVar8 = (param_1 - dVar7) + dVar10 * 0.1666717529296875 +
            (dVar11 * 0.5 * param_1 + dVar12 * dVar12 * 0.16666666666666669) * dVar12 +
            param_1 * (dVar8 * (dVar8 * (dVar8 * (dVar8 * (dVar8 * 0.01471036289362821 +
                                                          0.01733363024645183) +
                                                 0.022372413472984867) + 0.030381942574778616) +
                               0.04464285715031197) + 0.07499999999998541) * dVar8 * dVar8 +
            dVar10 * -5.08626302082246e-06;
    dVar11 = dVar7 + dVar8;
    if (dVar11 + ((dVar7 - dVar11) + dVar8) * 1.00014 == dVar11) goto LAB_0012a14c;
    FUN_0014ec30(param_1,0,&local_10);
    dVar11 = local_10;
    if (local_10 == local_10 + local_8 * 1.00000001) goto LAB_0012a14c;
    dVar11 = ABS(local_10);
    dVar7 = ABS(local_10 + local_8 * 1.1);
    if (uVar3 == 0 || (long)param_1 < 0) goto LAB_0012a890;
  }
  else {
    if (uVar1 < 0x3fe00000) {
      if (uVar1 < 0x3fd00000) {
        iVar2 = (uVar1 >> 0xf & 0x1f) * 0xb;
      }
      else {
        iVar2 = (uVar1 >> 0xe & 0x3f) * 0xb + 0x160;
      }
      dVar7 = param_1;
      if (uVar3 == 0 || (long)param_1 < 0) {
        dVar7 = -param_1;
      }
      dVar7 = dVar7 - *(double *)(&DAT_00168f00 + (long)iVar2 * 8);
      dVar9 = *(double *)(&DAT_00168f00 + (long)(iVar2 + 8) * 8);
      dVar8 = *(double *)(&DAT_00168f00 + (long)(iVar2 + 7) * 8) +
              (*(double *)(&DAT_00168f00 + (long)(iVar2 + 2) * 8) +
              dVar7 * (*(double *)(&DAT_00168f00 + (long)(iVar2 + 3) * 8) +
                      dVar7 * (*(double *)(&DAT_00168f00 + (long)(iVar2 + 4) * 8) +
                              dVar7 * (*(double *)(&DAT_00168f00 + (long)(iVar2 + 5) * 8) +
                                      dVar7 * *(double *)(&DAT_00168f00 + (long)(iVar2 + 6) * 8)))))
              * dVar7 * dVar7;
      dVar10 = dVar8 + dVar7 * *(double *)(&DAT_00168f00 + (long)(iVar2 + 1) * 8);
      dVar11 = dVar9 + dVar10;
      if (dVar11 + ((dVar9 - dVar11) + dVar10) * 1.05 == dVar11) goto LAB_0012a264;
      dVar12 = dVar9 + dVar7 * *(double *)(&DAT_00168f00 + (long)(iVar2 + 9) * 8);
      dVar7 = dVar8 + dVar7 * *(double *)(&DAT_00168f00 + (long)(iVar2 + 10) * 8) +
              (dVar9 - dVar12) + dVar7 * *(double *)(&DAT_00168f00 + (long)(iVar2 + 9) * 8);
LAB_0012a24c:
      dVar11 = dVar12 + dVar7;
      dVar7 = (dVar12 - dVar11) + dVar7;
      if (dVar11 + dVar7 * 1.0005 == dVar11) {
LAB_0012a264:
        dVar7 = -dVar11;
        if (uVar3 != 0 && -1 < (long)param_1) {
          dVar7 = dVar11;
        }
        auVar6._8_8_ = 0;
        auVar6._0_8_ = dVar7;
        return auVar6;
      }
      dVar7 = dVar11 + dVar7 * 1.1;
      FUN_0014ef00(dVar11,(dVar7 - dVar11) * 0.5,&local_10);
    }
    else {
      if (uVar1 < 0x3fe80000) {
        iVar2 = ((int)uVar1 >> 0xb & 0x1fcU) * 3;
        dVar7 = param_1;
        if (uVar3 == 0 || (long)param_1 < 0) {
          dVar7 = -param_1;
        }
        dVar7 = dVar7 - *(double *)(&DAT_00168f00 + (long)(iVar2 + 0x420) * 8);
        dVar10 = *(double *)(&DAT_00168f00 + (long)(iVar2 + 0x429) * 8);
        dVar8 = *(double *)(&DAT_00168f00 + (long)(iVar2 + 0x428) * 8) +
                (*(double *)(&DAT_00168f00 + (long)(iVar2 + 0x422) * 8) +
                dVar7 * (*(double *)(&DAT_00168f00 + (long)(iVar2 + 0x423) * 8) +
                        dVar7 * (*(double *)(&DAT_00168f00 + (long)(iVar2 + 0x424) * 8) +
                                dVar7 * (*(double *)(&DAT_00168f00 + (long)(iVar2 + 0x425) * 8) +
                                        dVar7 * (*(double *)
                                                  (&DAT_00168f00 + (long)(iVar2 + 0x426) * 8) +
                                                dVar7 * *(double *)
                                                         (&DAT_00168f00 + (long)(iVar2 + 0x427) * 8)
                                                ))))) * dVar7 * dVar7;
        dVar12 = dVar8 + dVar7 * *(double *)(&DAT_00168f00 + (long)(iVar2 + 0x421) * 8);
        dVar11 = dVar10 + dVar12;
        if (dVar11 + ((dVar10 - dVar11) + dVar12) * 1.01 == dVar11) goto LAB_0012a264;
        dVar12 = dVar10 + dVar7 * *(double *)(&DAT_00168f00 + (long)(iVar2 + 0x42a) * 8);
        dVar7 = dVar8 + dVar7 * *(double *)(&DAT_00168f00 + (long)(iVar2 + 0x42b) * 8) +
                (dVar10 - dVar12) + dVar7 * *(double *)(&DAT_00168f00 + (long)(iVar2 + 0x42a) * 8);
        goto LAB_0012a24c;
      }
      if (uVar1 < 0x3fed8000) {
        iVar2 = (uVar1 >> 0xd & 0x7f) * 0xd;
        dVar7 = param_1;
        if (uVar3 == 0 || (long)param_1 < 0) {
          dVar7 = -param_1;
        }
        dVar7 = dVar7 - *(double *)(&DAT_00168f00 + (long)(iVar2 + 0x3e0) * 8);
        dVar12 = *(double *)(&DAT_00168f00 + (long)(iVar2 + 0x3ea) * 8);
        dVar8 = *(double *)(&DAT_00168f00 + (long)(iVar2 + 0x3e9) * 8) +
                (*(double *)(&DAT_00168f00 + (long)(iVar2 + 0x3e2) * 8) +
                dVar7 * (*(double *)(&DAT_00168f00 + (long)(iVar2 + 0x3e3) * 8) +
                        dVar7 * (*(double *)(&DAT_00168f00 + (long)(iVar2 + 0x3e4) * 8) +
                                dVar7 * (*(double *)(&DAT_00168f00 + (long)(iVar2 + 0x3e5) * 8) +
                                        dVar7 * (*(double *)
                                                  (&DAT_00168f00 + (long)(iVar2 + 0x3e6) * 8) +
                                                dVar7 * (*(double *)
                                                          (&DAT_00168f00 + (long)(iVar2 + 999) * 8)
                                                        + dVar7 * *(double *)
                                                                   (&DAT_00168f00 +
                                                                   (long)(iVar2 + 1000) * 8))))))) *
                dVar7 * dVar7;
        dVar10 = dVar8 + dVar7 * *(double *)(&DAT_00168f00 + (long)(iVar2 + 0x3e1) * 8);
        dVar11 = dVar12 + dVar10;
        if (dVar11 + ((dVar12 - dVar11) + dVar10) * 1.01 == dVar11) goto LAB_0012a264;
        dVar10 = dVar12 + dVar7 * *(double *)(&DAT_00168f00 + (long)(iVar2 + 0x3eb) * 8);
        dVar7 = dVar8 + dVar7 * *(double *)(&DAT_00168f00 + (long)(iVar2 + 0x3ec) * 8) +
                (dVar12 - dVar10) + dVar7 * *(double *)(&DAT_00168f00 + (long)(iVar2 + 0x3eb) * 8);
        dVar11 = dVar10 + dVar7;
        dVar7 = (dVar10 - dVar11) + dVar7;
        if (dVar11 + dVar7 * 1.0008 == dVar11) goto LAB_0012a264;
        dVar7 = dVar11 + dVar7 * 1.1;
        dVar8 = 1.5707963267948966 - dVar11;
        dVar10 = (1.5707963267948966 - dVar8) - dVar11;
        dVar12 = 6.123233995736766e-17 - (dVar7 - dVar11) * 0.5;
      }
      else {
        if (0x3fee7fff < uVar1) {
          if (uVar1 < 0x3fef0000) {
            iVar2 = (uVar1 >> 0xd & 0x7f) * 0xf;
            if (uVar3 == 0 || (long)param_1 < 0) {
              dVar11 = -param_1;
            }
            dVar11 = dVar11 - *(double *)(&DAT_00168f00 + (long)(iVar2 + 0x300) * 8);
            dVar12 = *(double *)(&DAT_00168f00 + (long)(iVar2 + 0x30c) * 8);
            dVar7 = *(double *)(&DAT_00168f00 + (long)(iVar2 + 0x30b) * 8) +
                    (*(double *)(&DAT_00168f00 + (long)(iVar2 + 0x302) * 8) +
                    dVar11 * (*(double *)(&DAT_00168f00 + (long)(iVar2 + 0x303) * 8) +
                             dVar11 * (*(double *)(&DAT_00168f00 + (long)(iVar2 + 0x304) * 8) +
                                      dVar11 * (*(double *)
                                                 (&DAT_00168f00 + (long)(iVar2 + 0x305) * 8) +
                                               dVar11 * (*(double *)
                                                          (&DAT_00168f00 + (long)(iVar2 + 0x306) * 8
                                                          ) + dVar11 * (*(double *)
                                                                         (&DAT_00168f00 +
                                                                         (long)(iVar2 + 0x307) * 8)
                                                                       + dVar11 * (*(double *)
                                                                                    (&DAT_00168f00 +
                                                                                    (long)(iVar2 + 
                                                  0x308) * 8) +
                                                  dVar11 * (*(double *)
                                                             (&DAT_00168f00 +
                                                             (long)(iVar2 + 0x309) * 8) +
                                                           dVar11 * *(double *)
                                                                     (&DAT_00168f00 +
                                                                     (long)(iVar2 + 0x30a) * 8))))))
                                      ))) * dVar11 * dVar11;
            dVar8 = dVar7 + dVar11 * *(double *)(&DAT_00168f00 + (long)(iVar2 + 0x301) * 8);
            dVar10 = dVar12 + dVar8;
            if (dVar10 + ((dVar12 - dVar10) + dVar8) * 1.01 != dVar10) {
              dVar8 = dVar12 + dVar11 * *(double *)(&DAT_00168f00 + (long)(iVar2 + 0x30d) * 8);
              dVar11 = dVar7 + dVar11 * *(double *)(&DAT_00168f00 + (long)(iVar2 + 0x30e) * 8) +
                       (dVar12 - dVar8) +
                       dVar11 * *(double *)(&DAT_00168f00 + (long)(iVar2 + 0x30d) * 8);
              dVar10 = dVar8 + dVar11;
              dVar11 = (dVar8 - dVar10) + dVar11;
              if (dVar10 + dVar11 * 1.0007 != dVar10) {
                dVar7 = dVar10 + dVar11 * 1.1;
                dVar8 = (1.5707963267948966 - dVar10) - (dVar7 - dVar10) * 0.5;
                dVar11 = dVar8 + 6.123233995736766e-17;
                FUN_0014f370(dVar11,(dVar8 - dVar11) + 6.123233995736766e-17,&local_10);
                local_8 = (local_10 - ABS(param_1)) + local_8;
                dVar11 = dVar10;
                if (1e-27 < local_8) {
                  if (uVar3 == 0 || (long)param_1 < 0) {
                    if (dVar10 <= dVar7) {
                      dVar7 = dVar10;
                    }
                    dVar11 = -dVar7;
                  }
                  else if (dVar7 < dVar10) {
                    dVar11 = dVar7;
                  }
                  goto LAB_00129fe8;
                }
                if (local_8 < -1e-27) {
                  if (uVar3 == 0 || (long)param_1 < 0) {
                    if (dVar7 <= dVar10) {
                      dVar7 = dVar10;
                    }
                    dVar11 = -dVar7;
                  }
                  else if (dVar10 < dVar7) {
                    dVar11 = dVar7;
                  }
                  goto LAB_00129fe8;
                }
                if (uVar3 != 0 && -1 < (long)param_1) goto LAB_0012abec;
                goto LAB_0012ac0c;
              }
            }
          }
          else {
            if (0x3fefffff < uVar1) {
              if (uVar1 == 0x3ff00000) {
                if (SUB84(param_1,0) == 0) {
                  dVar11 = 1.5707963267948966;
                  if (uVar3 == 0 || (long)param_1 < 0) {
                    dVar11 = -1.5707963267948966;
                  }
                  goto LAB_00129fe8;
                }
              }
              else if ((0x7ff00000 < uVar1) || ((uVar1 == 0x7ff00000 && (SUB84(param_1,0) != 0)))) {
                dVar11 = param_1 + param_1;
                goto LAB_00129fe8;
              }
              dVar11 = -NAN;
              goto LAB_00129fe8;
            }
            if (uVar3 == 0 || (long)param_1 < 0) {
              dVar11 = param_1 + 1.0;
            }
            else {
              dVar11 = 1.0 - param_1;
            }
            dVar11 = dVar11 * 0.5;
            dVar7 = *(double *)(&DAT_00168a20 + ((ulong)((long)dVar11 >> 0x20) >> 0xe & 0x7f) * 8) *
                    *(double *)(&DAT_00168e20 + (long)(0x1ff - (int)((long)dVar11 >> 0x35)) * 8);
            dVar8 = 1.0 - dVar11 * dVar7 * dVar7;
            dVar7 = (dVar8 * (dVar8 * (dVar8 * 0.31252362655451865 + 0.3750175008673452) +
                             0.4999999994959554) + 0.9999999998599908) * dVar7;
            dVar8 = dVar11 * dVar7;
            dVar12 = (dVar8 + 16777216.0) - 16777216.0;
            dVar9 = 1.5707963267948966 - dVar12 * 2.0;
            dVar8 = (dVar11 - dVar12 * dVar12) / (dVar12 + dVar8 * (1.5 - dVar8 * dVar7 * 0.5));
            dVar7 = dVar12 + dVar8;
            dVar11 = (6.123233995736766e-17 - dVar8 * 2.0) -
                     (dVar11 * (dVar11 * (dVar11 * (dVar11 * (dVar11 * 0.018138290340456505 +
                                                             0.022355121102652562) +
                                                   0.03038212685821193) + 0.044642856142105974) +
                               0.07500000000261227) + 0.1666666666666641) * dVar11 * (dVar7 + dVar7)
            ;
            dVar10 = dVar11 + dVar9;
            if (dVar10 + ((dVar9 - dVar10) + dVar11) * 1.003 != dVar10) {
              FUN_0014ec30(dVar7,(dVar12 - dVar7) + dVar8,&local_10);
              dVar11 = 1.5707963267948966 - local_10 * 2.0;
              dVar7 = ((1.5707963267948966 - dVar11) - local_10 * 2.0) +
                      (6.123233995736766e-17 - local_8 * 2.0);
              dVar10 = dVar11 + dVar7;
              dVar7 = (dVar11 - dVar10) + dVar7;
              if (dVar10 + dVar7 * 1.0000001 == dVar10) {
                dVar11 = dVar10;
                if (uVar3 == 0 || (long)param_1 < 0) {
                  dVar11 = -dVar10;
                }
                goto LAB_00129fe8;
              }
              dVar7 = dVar10 + dVar7 * 1.1;
              if (uVar3 != 0 && -1 < (long)param_1) {
LAB_0012abec:
                dVar11 = (double)FUN_00151dc8(ABS(param_1),dVar10,dVar7);
                goto LAB_00129fe8;
              }
LAB_0012ac0c:
              dVar11 = (double)FUN_00151dc8(ABS(param_1),dVar10,dVar7);
              dVar11 = -dVar11;
              goto LAB_00129fe8;
            }
          }
          dVar11 = -dVar10;
          if (uVar3 != 0 && -1 < (long)param_1) {
            dVar11 = dVar10;
          }
          goto LAB_00129fe8;
        }
        iVar2 = (uVar1 >> 0xd & 0x7f) * 0xe;
        dVar7 = param_1;
        if (uVar3 == 0 || (long)param_1 < 0) {
          dVar7 = -param_1;
        }
        dVar7 = dVar7 - *(double *)(&DAT_00168f00 + (long)(iVar2 + 0x374) * 8);
        dVar12 = *(double *)(&DAT_00168f00 + (long)(iVar2 + 0x37f) * 8);
        dVar8 = *(double *)(&DAT_00168f00 + (long)(iVar2 + 0x37e) * 8) +
                (*(double *)(&DAT_00168f00 + (long)(iVar2 + 0x376) * 8) +
                dVar7 * (*(double *)(&DAT_00168f00 + (long)(iVar2 + 0x377) * 8) +
                        dVar7 * (*(double *)(&DAT_00168f00 + (long)(iVar2 + 0x378) * 8) +
                                dVar7 * (*(double *)(&DAT_00168f00 + (long)(iVar2 + 0x379) * 8) +
                                        dVar7 * (*(double *)
                                                  (&DAT_00168f00 + (long)(iVar2 + 0x37a) * 8) +
                                                dVar7 * (*(double *)
                                                          (&DAT_00168f00 + (long)(iVar2 + 0x37b) * 8
                                                          ) + dVar7 * (*(double *)
                                                                        (&DAT_00168f00 +
                                                                        (long)(iVar2 + 0x37c) * 8) +
                                                                      dVar7 * *(double *)
                                                                               (&DAT_00168f00 +
                                                                               (long)(iVar2 + 0x37d)
                                                                               * 8)))))))) *
                dVar7 * dVar7;
        dVar10 = dVar8 + dVar7 * *(double *)(&DAT_00168f00 + (long)(iVar2 + 0x375) * 8);
        dVar11 = dVar12 + dVar10;
        if (dVar11 + ((dVar12 - dVar11) + dVar10) * 1.01 == dVar11) goto LAB_0012a264;
        dVar10 = dVar12 + dVar7 * *(double *)(&DAT_00168f00 + (long)(iVar2 + 0x380) * 8);
        dVar7 = dVar8 + dVar7 * *(double *)(&DAT_00168f00 + (long)(iVar2 + 0x381) * 8) +
                (dVar12 - dVar10) + dVar7 * *(double *)(&DAT_00168f00 + (long)(iVar2 + 0x380) * 8);
        dVar11 = dVar10 + dVar7;
        dVar7 = (dVar10 - dVar11) + dVar7;
        if (dVar11 + dVar7 * 1.0007 == dVar11) goto LAB_0012a264;
        dVar10 = 6.123233995736766e-17;
        dVar7 = dVar11 + dVar7 * 1.1;
        dVar12 = (1.5707963267948966 - dVar11) - (dVar7 - dVar11) * 0.5;
        dVar8 = dVar12 + 6.123233995736766e-17;
        dVar12 = dVar12 - dVar8;
      }
      FUN_0014f370(dVar8,dVar10 + dVar12,&local_10);
    }
    local_8 = (local_10 - ABS(param_1)) + local_8;
    if (1e-27 < local_8) {
      if (uVar3 == 0 || (long)param_1 < 0) {
        if (dVar11 <= dVar7) {
          dVar7 = dVar11;
        }
        dVar11 = -dVar7;
      }
      else if (dVar7 < dVar11) {
        dVar11 = dVar7;
      }
LAB_00129fe8:
      auVar4._8_8_ = 0;
      auVar4._0_8_ = dVar11;
      return auVar4;
    }
    if (local_8 < -1e-27) {
      if (uVar3 == 0 || (long)param_1 < 0) {
        if (dVar7 <= dVar11) {
          dVar7 = dVar11;
        }
        dVar11 = -dVar7;
      }
      else if (dVar11 < dVar7) {
        dVar11 = dVar7;
      }
      goto LAB_00129fe8;
    }
    if (uVar3 == 0 || (long)param_1 < 0) {
LAB_0012a890:
      dVar11 = (double)FUN_00151dc8(ABS(param_1),dVar11,dVar7);
      dVar11 = -dVar11;
      goto LAB_0012a14c;
    }
  }
  dVar11 = (double)FUN_00151dc8(ABS(param_1),dVar11,dVar7);
LAB_0012a14c:
  auVar5._8_8_ = 0;
  auVar5._0_8_ = dVar11;
  return auVar5;
}

