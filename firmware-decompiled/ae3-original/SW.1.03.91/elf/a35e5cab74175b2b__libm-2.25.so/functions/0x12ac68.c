// 功能：功能未能确认；可见对 SUB84 的调用。
// rea decompile_all
// name: __acos_finite
// address: 0x12ac68
// body: available
// range: 0x12ac68-0x12ba17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] __acos_finite(double param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double local_10;
  double dStack_8;
  
  uVar3 = (uint)((ulong)param_1 >> 0x20);
  uVar1 = uVar3 & 0x7fffffff;
  if (uVar1 < 0x3c880000) {
    return ZEXT816(0x3ff921fb54442d18);
  }
  if (uVar1 < 0x3fc00000) {
    dVar7 = param_1 * param_1;
    dVar8 = 1.5707963267948966 - param_1;
    dVar5 = (((1.5707963267948966 - dVar8) - param_1) + 6.123233995736766e-17) -
            param_1 * dVar7 *
            (dVar7 * (dVar7 * (dVar7 * (dVar7 * (dVar7 * 0.018138290340456505 + 0.022355121102652562
                                                ) + 0.03038212685821193) + 0.044642856142105974) +
                     0.07500000000261227) + 0.1666666666666641);
    dVar10 = dVar8 + dVar5;
    if (dVar10 + ((dVar8 - dVar10) + dVar5) * 1.004 != dVar10) {
      dVar10 = (param_1 + 103079215104.0) - 103079215104.0;
      dVar5 = param_1 - dVar10;
      dVar9 = dVar10 * dVar10 * dVar10;
      dVar11 = param_1 + dVar9 * 0.1666717529296875;
      dVar8 = 1.5707963267948966 - dVar11;
      dVar5 = (((1.5707963267948966 - dVar8) - dVar11) + 6.123233995736766e-17) -
              ((param_1 - dVar11) + dVar9 * 0.1666717529296875 +
              (dVar10 * 0.5 * param_1 + dVar5 * dVar5 * 0.16666666666666669) * dVar5 +
              param_1 * (dVar7 * (dVar7 * (dVar7 * (dVar7 * (dVar7 * 0.01471036289362821 +
                                                            0.01733363024645183) +
                                                   0.022372413472984867) + 0.030381942574778616) +
                                 0.04464285715031197) + 0.07499999999998541) * dVar7 * dVar7 +
              dVar9 * -5.08626302082246e-06);
      dVar10 = dVar8 + dVar5;
      if (dVar10 + ((dVar8 - dVar10) + dVar5) * 1.00004 != dVar10) {
        FUN_0014ec30(param_1,0,&local_10);
        dVar5 = 1.5707963267948966 - local_10;
        dVar7 = ((1.5707963267948966 - dVar5) - local_10) + (6.123233995736766e-17 - dStack_8);
        dVar10 = dVar5 + dVar7;
        dVar7 = (dVar5 - dVar10) + dVar7;
        if (dVar10 + dVar7 * 1.00000001 != dVar10) {
          dVar10 = (double)FUN_00151f08(param_1,dVar10,dVar10 + dVar7 * 1.1);
        }
      }
    }
    goto LAB_0012ae60;
  }
  if (uVar1 < 0x3fe00000) {
    if (uVar1 < 0x3fd00000) {
      iVar2 = (uVar1 >> 0xf & 0x1f) * 0xb;
    }
    else {
      iVar2 = (uVar1 >> 0xe & 0x3f) * 0xb + 0x160;
    }
    dVar5 = param_1;
    if (uVar3 == 0 || (long)param_1 < 0) {
      dVar5 = -param_1;
    }
    dVar5 = dVar5 - *(double *)(&DAT_00168f00 + (long)iVar2 * 8);
    dVar9 = *(double *)(&DAT_00168f00 + (long)(iVar2 + 8) * 8);
    dVar7 = *(double *)(&DAT_00168f00 + (long)(iVar2 + 7) * 8) +
            (*(double *)(&DAT_00168f00 + (long)(iVar2 + 2) * 8) +
            dVar5 * (*(double *)(&DAT_00168f00 + (long)(iVar2 + 3) * 8) +
                    dVar5 * (*(double *)(&DAT_00168f00 + (long)(iVar2 + 4) * 8) +
                            dVar5 * (*(double *)(&DAT_00168f00 + (long)(iVar2 + 5) * 8) +
                                    dVar5 * *(double *)(&DAT_00168f00 + (long)(iVar2 + 6) * 8))))) *
            dVar5 * dVar5;
    dVar8 = dVar7 + dVar5 * *(double *)(&DAT_00168f00 + (long)(iVar2 + 1) * 8);
    if (uVar3 == 0 || (long)param_1 < 0) {
      dVar11 = dVar9 + 1.5707963267948966;
      dVar8 = dVar8 + 6.123233995736766e-17;
    }
    else {
      dVar11 = 1.5707963267948966 - dVar9;
      dVar8 = 6.123233995736766e-17 - dVar8;
    }
    dVar10 = dVar8 + dVar11;
    if (dVar10 + ((dVar11 - dVar10) + dVar8) * 1.02 == dVar10) goto LAB_0012ae60;
    dVar8 = dVar9 + dVar5 * *(double *)(&DAT_00168f00 + (long)(iVar2 + 9) * 8);
    dVar10 = dVar7 + dVar5 * *(double *)(&DAT_00168f00 + (long)(iVar2 + 10) * 8) +
             (dVar9 - dVar8) + dVar5 * *(double *)(&DAT_00168f00 + (long)(iVar2 + 9) * 8);
    if (uVar3 == 0 || (long)param_1 < 0) {
      dVar7 = dVar8 + 1.5707963267948966;
      dVar5 = (1.5707963267948966 - dVar7) + dVar8 + dVar10 + 6.123233995736766e-17;
    }
    else {
      dVar7 = 1.5707963267948966 - dVar8;
      dVar5 = (((1.5707963267948966 - dVar7) - dVar8) - dVar10) + 6.123233995736766e-17;
    }
    dVar10 = dVar7 + dVar5;
    dVar5 = (dVar7 - dVar10) + dVar5;
    if (dVar10 + dVar5 * 1.0002 == dVar10) goto LAB_0012ae60;
LAB_0012afb4:
    dVar7 = 0.5;
    dVar5 = dVar10 + dVar5 * 1.1;
    dVar8 = dVar5 - dVar10;
  }
  else {
    if (0x3fe7ffff < uVar1) {
      if (uVar1 < 0x3fed8000) {
        iVar2 = (uVar1 >> 0xd & 0x7f) * 0xd;
        if (uVar3 == 0 || (long)param_1 < 0) {
          dVar5 = -param_1;
          dVar7 = 1.01;
        }
        else {
          dVar7 = 1.04;
          dVar5 = param_1;
        }
        dVar5 = dVar5 - *(double *)(&DAT_00168f00 + (long)(iVar2 + 0x3e0) * 8);
        dVar11 = *(double *)(&DAT_00168f00 + (long)(iVar2 + 0x3ea) * 8);
        dVar8 = *(double *)(&DAT_00168f00 + (long)(iVar2 + 0x3e9) * 8) +
                (*(double *)(&DAT_00168f00 + (long)(iVar2 + 0x3e2) * 8) +
                dVar5 * (*(double *)(&DAT_00168f00 + (long)(iVar2 + 0x3e3) * 8) +
                        dVar5 * (*(double *)(&DAT_00168f00 + (long)(iVar2 + 0x3e4) * 8) +
                                dVar5 * (*(double *)(&DAT_00168f00 + (long)(iVar2 + 0x3e5) * 8) +
                                        dVar5 * (*(double *)
                                                  (&DAT_00168f00 + (long)(iVar2 + 0x3e6) * 8) +
                                                dVar5 * (*(double *)
                                                          (&DAT_00168f00 + (long)(iVar2 + 999) * 8)
                                                        + dVar5 * *(double *)
                                                                   (&DAT_00168f00 +
                                                                   (long)(iVar2 + 1000) * 8))))))) *
                dVar5 * dVar5;
        dVar9 = dVar8 + dVar5 * *(double *)(&DAT_00168f00 + (long)(iVar2 + 0x3e1) * 8);
        if (uVar3 == 0 || (long)param_1 < 0) {
          dVar6 = dVar11 + 1.5707963267948966;
          dVar9 = dVar9 + 6.123233995736766e-17;
        }
        else {
          dVar6 = 1.5707963267948966 - dVar11;
          dVar9 = 6.123233995736766e-17 - dVar9;
        }
        dVar10 = dVar9 + dVar6;
        if (dVar10 + dVar7 * ((dVar6 - dVar10) + dVar9) == dVar10) goto LAB_0012ae60;
        dVar7 = dVar11 + dVar5 * *(double *)(&DAT_00168f00 + (long)(iVar2 + 0x3eb) * 8);
        dVar10 = dVar8 + dVar5 * *(double *)(&DAT_00168f00 + (long)(iVar2 + 0x3ec) * 8) +
                 (dVar11 - dVar7) + dVar5 * *(double *)(&DAT_00168f00 + (long)(iVar2 + 0x3eb) * 8);
        if (uVar3 == 0 || (long)param_1 < 0) {
          dVar8 = dVar7 + 1.5707963267948966;
          dVar9 = 1.0008;
          dVar5 = (1.5707963267948966 - dVar8) + dVar7 + dVar10 + 6.123233995736766e-17;
        }
        else {
          dVar8 = 1.5707963267948966 - dVar7;
          dVar9 = 1.0032;
          dVar5 = (((1.5707963267948966 - dVar8) - dVar7) - dVar10) + 6.123233995736766e-17;
        }
      }
      else {
        if (0x3fee7fff < uVar1) {
          if (uVar1 < 0x3fef0000) {
            iVar2 = (uVar1 >> 0xd & 0x7f) * 0xf;
            if (uVar3 == 0 || (long)param_1 < 0) {
              dVar5 = -param_1;
              dVar7 = 1.005;
            }
            else {
              dVar7 = 1.04;
              dVar5 = param_1;
            }
            dVar5 = dVar5 - *(double *)(&DAT_00168f00 + (long)(iVar2 + 0x300) * 8);
            dVar11 = *(double *)(&DAT_00168f00 + (long)(iVar2 + 0x30c) * 8);
            dVar9 = *(double *)(&DAT_00168f00 + (long)(iVar2 + 0x30b) * 8) +
                    (*(double *)(&DAT_00168f00 + (long)(iVar2 + 0x302) * 8) +
                    dVar5 * (*(double *)(&DAT_00168f00 + (long)(iVar2 + 0x303) * 8) +
                            dVar5 * (*(double *)(&DAT_00168f00 + (long)(iVar2 + 0x304) * 8) +
                                    dVar5 * (*(double *)(&DAT_00168f00 + (long)(iVar2 + 0x305) * 8)
                                            + dVar5 * (*(double *)
                                                        (&DAT_00168f00 + (long)(iVar2 + 0x306) * 8)
                                                      + dVar5 * (*(double *)
                                                                  (&DAT_00168f00 +
                                                                  (long)(iVar2 + 0x307) * 8) +
                                                                dVar5 * (*(double *)
                                                                          (&DAT_00168f00 +
                                                                          (long)(iVar2 + 0x308) * 8)
                                                                        + dVar5 * (*(double *)
                                                                                    (&DAT_00168f00 +
                                                                                    (long)(iVar2 + 
                                                  0x309) * 8) +
                                                  dVar5 * *(double *)
                                                           (&DAT_00168f00 +
                                                           (long)(iVar2 + 0x30a) * 8))))))))) *
                    dVar5 * dVar5;
            dVar8 = dVar9 + dVar5 * *(double *)(&DAT_00168f00 + (long)(iVar2 + 0x301) * 8);
            if (uVar3 == 0 || (long)param_1 < 0) {
              dVar6 = dVar11 + 1.5707963267948966;
              dVar8 = dVar8 + 6.123233995736766e-17;
            }
            else {
              dVar6 = 1.5707963267948966 - dVar11;
              dVar8 = 6.123233995736766e-17 - dVar8;
            }
            dVar10 = dVar8 + dVar6;
            if (dVar10 + dVar7 * ((dVar6 - dVar10) + dVar8) == dVar10) goto LAB_0012ae60;
            dVar7 = dVar11 + dVar5 * *(double *)(&DAT_00168f00 + (long)(iVar2 + 0x30d) * 8);
            dVar10 = dVar9 + dVar5 * *(double *)(&DAT_00168f00 + (long)(iVar2 + 0x30e) * 8) +
                     (dVar11 - dVar7) +
                     dVar5 * *(double *)(&DAT_00168f00 + (long)(iVar2 + 0x30d) * 8);
            if (uVar3 == 0 || (long)param_1 < 0) {
              dVar8 = dVar7 + 1.5707963267948966;
              dVar9 = 1.0005;
              dVar5 = (1.5707963267948966 - dVar8) + dVar7 + dVar10 + 6.123233995736766e-17;
            }
            else {
              dVar8 = 1.5707963267948966 - dVar7;
              dVar9 = 1.003;
              dVar5 = (((1.5707963267948966 - dVar8) - dVar7) - dVar10) + 6.123233995736766e-17;
            }
            dVar10 = dVar8 + dVar5;
            dVar5 = (dVar8 - dVar10) + dVar5;
            if (dVar10 + dVar5 * dVar9 == dVar10) goto LAB_0012ae60;
            goto LAB_0012afb4;
          }
          if (0x3fefffff < uVar1) {
            if (uVar1 == 0x3ff00000) {
              if (SUB84(param_1,0) == 0) {
                if (uVar3 == 0 || (long)param_1 < 0) {
                  dVar10 = 3.141592653589793;
                }
                else {
                  dVar10 = 0.0;
                }
                goto LAB_0012ae60;
              }
            }
            else if ((0x7ff00000 < uVar1) || ((uVar1 == 0x7ff00000 && (SUB84(param_1,0) != 0)))) {
              dVar10 = param_1 + param_1;
              goto LAB_0012ae60;
            }
            dVar10 = -NAN;
            goto LAB_0012ae60;
          }
          if (uVar3 == 0 || (long)param_1 < 0) {
            dVar10 = param_1 + 1.0;
          }
          else {
            dVar10 = 1.0 - param_1;
          }
          dVar10 = dVar10 * 0.5;
          dVar5 = *(double *)(&DAT_00168a20 + ((ulong)((long)dVar10 >> 0x20) >> 0xe & 0x7f) * 8) *
                  *(double *)(&DAT_00168e20 + (long)(0x1ff - (int)((long)dVar10 >> 0x35)) * 8);
          dVar7 = 1.0 - dVar10 * dVar5 * dVar5;
          dVar5 = (dVar7 * (dVar7 * (dVar7 * 0.31252362655451865 + 0.3750175008673452) +
                           0.4999999994959554) + 0.9999999998599908) * dVar5;
          dVar7 = dVar10 * dVar5;
          dVar8 = (dVar7 + dVar7 * 134217728.0) - dVar7 * 134217728.0;
          dVar7 = (dVar10 - dVar8 * dVar8) / (dVar8 + dVar7 * (1.5 - dVar7 * dVar5 * 0.5));
          dVar5 = dVar8 + dVar7;
          dVar10 = (dVar10 * (dVar10 * (dVar10 * (dVar10 * (dVar10 * 0.018138290340456505 +
                                                           0.022355121102652562) +
                                                 0.03038212685821193) + 0.044642856142105974) +
                             0.07500000000261227) + 0.1666666666666641) * dVar10 * dVar5;
          if ((long)param_1 < 0) {
            dVar10 = (6.123233995736766e-17 - dVar7) - dVar10;
            dVar9 = dVar10 + (1.5707963267948966 - dVar8);
            if (dVar9 + (((1.5707963267948966 - dVar8) - dVar9) + dVar10) * 1.002 != dVar9) {
              FUN_0014ec30(dVar5,(dVar8 - dVar5) + dVar7,&local_10);
              dVar5 = 1.5707963267948966 - local_10;
              dVar10 = ((1.5707963267948966 - dVar5) - local_10) +
                       (6.123233995736766e-17 - dStack_8);
              dVar9 = dVar5 + dVar10;
              dVar10 = (dVar5 - dVar9) + dVar10;
              if (dVar9 + dVar10 * 1.000001 != dVar9) {
                local_10 = dVar9 + dVar9;
                dVar10 = local_10 + dVar10 * 1.2;
                goto LAB_0012b970;
              }
            }
          }
          else {
            dVar10 = dVar7 + dVar10;
            dVar9 = dVar8 + dVar10;
            if ((dVar9 + ((dVar8 - dVar9) + dVar10) * 1.03 != dVar9) &&
               (FUN_0014ec30(dVar5,(dVar8 - dVar5) + dVar7,&local_10), dVar9 = local_10,
               local_10 + dStack_8 * 1.000001 != local_10)) {
              local_10 = local_10 + local_10;
              dVar10 = local_10 + dStack_8 * 1.2;
LAB_0012b970:
              dVar10 = (double)FUN_00151f08(param_1,local_10,dVar10);
              goto LAB_0012ae60;
            }
          }
          dVar10 = dVar9 + dVar9;
          goto LAB_0012ae60;
        }
        iVar2 = (uVar1 >> 0xd & 0x7f) * 0xe;
        if (uVar3 == 0 || (long)param_1 < 0) {
          dVar5 = -param_1;
          dVar7 = 1.005;
        }
        else {
          dVar7 = 1.04;
          dVar5 = param_1;
        }
        dVar5 = dVar5 - *(double *)(&DAT_00168f00 + (long)(iVar2 + 0x374) * 8);
        dVar11 = *(double *)(&DAT_00168f00 + (long)(iVar2 + 0x37f) * 8);
        dVar9 = *(double *)(&DAT_00168f00 + (long)(iVar2 + 0x37e) * 8) +
                (*(double *)(&DAT_00168f00 + (long)(iVar2 + 0x376) * 8) +
                dVar5 * (*(double *)(&DAT_00168f00 + (long)(iVar2 + 0x377) * 8) +
                        dVar5 * (*(double *)(&DAT_00168f00 + (long)(iVar2 + 0x378) * 8) +
                                dVar5 * (*(double *)(&DAT_00168f00 + (long)(iVar2 + 0x379) * 8) +
                                        dVar5 * (*(double *)
                                                  (&DAT_00168f00 + (long)(iVar2 + 0x37a) * 8) +
                                                dVar5 * (*(double *)
                                                          (&DAT_00168f00 + (long)(iVar2 + 0x37b) * 8
                                                          ) + dVar5 * (*(double *)
                                                                        (&DAT_00168f00 +
                                                                        (long)(iVar2 + 0x37c) * 8) +
                                                                      dVar5 * *(double *)
                                                                               (&DAT_00168f00 +
                                                                               (long)(iVar2 + 0x37d)
                                                                               * 8)))))))) *
                dVar5 * dVar5;
        dVar8 = dVar9 + dVar5 * *(double *)(&DAT_00168f00 + (long)(iVar2 + 0x375) * 8);
        if (uVar3 == 0 || (long)param_1 < 0) {
          dVar6 = dVar11 + 1.5707963267948966;
          dVar8 = dVar8 + 6.123233995736766e-17;
        }
        else {
          dVar6 = 1.5707963267948966 - dVar11;
          dVar8 = 6.123233995736766e-17 - dVar8;
        }
        dVar10 = dVar8 + dVar6;
        if (dVar10 + dVar7 * ((dVar6 - dVar10) + dVar8) == dVar10) goto LAB_0012ae60;
        dVar7 = dVar11 + dVar5 * *(double *)(&DAT_00168f00 + (long)(iVar2 + 0x380) * 8);
        dVar10 = dVar9 + dVar5 * *(double *)(&DAT_00168f00 + (long)(iVar2 + 0x381) * 8) +
                 (dVar11 - dVar7) + dVar5 * *(double *)(&DAT_00168f00 + (long)(iVar2 + 0x380) * 8);
        if (uVar3 == 0 || (long)param_1 < 0) {
          dVar8 = dVar7 + 1.5707963267948966;
          dVar9 = 1.0005;
          dVar5 = (1.5707963267948966 - dVar8) + dVar7 + dVar10 + 6.123233995736766e-17;
        }
        else {
          dVar8 = 1.5707963267948966 - dVar7;
          dVar9 = 1.003;
          dVar5 = (((1.5707963267948966 - dVar8) - dVar7) - dVar10) + 6.123233995736766e-17;
        }
      }
      dVar10 = dVar8 + dVar5;
      dVar5 = (dVar8 - dVar10) + dVar5;
      if (dVar10 + dVar5 * dVar9 == dVar10) goto LAB_0012ae60;
      goto LAB_0012afb4;
    }
    iVar2 = ((int)uVar1 >> 0xb & 0x1fcU) * 3;
    if (uVar3 == 0 || (long)param_1 < 0) {
      dVar5 = -param_1;
      dVar7 = 1.02;
    }
    else {
      dVar7 = 1.04;
      dVar5 = param_1;
    }
    dVar5 = dVar5 - *(double *)(&DAT_00168f00 + (long)(iVar2 + 0x420) * 8);
    dVar11 = *(double *)(&DAT_00168f00 + (long)(iVar2 + 0x429) * 8);
    dVar8 = *(double *)(&DAT_00168f00 + (long)(iVar2 + 0x428) * 8) +
            (*(double *)(&DAT_00168f00 + (long)(iVar2 + 0x422) * 8) +
            dVar5 * (*(double *)(&DAT_00168f00 + (long)(iVar2 + 0x423) * 8) +
                    dVar5 * (*(double *)(&DAT_00168f00 + (long)(iVar2 + 0x424) * 8) +
                            dVar5 * (*(double *)(&DAT_00168f00 + (long)(iVar2 + 0x425) * 8) +
                                    dVar5 * (*(double *)(&DAT_00168f00 + (long)(iVar2 + 0x426) * 8)
                                            + dVar5 * *(double *)
                                                       (&DAT_00168f00 + (long)(iVar2 + 0x427) * 8)))
                            ))) * dVar5 * dVar5;
    dVar9 = dVar8 + dVar5 * *(double *)(&DAT_00168f00 + (long)(iVar2 + 0x421) * 8);
    if (uVar3 == 0 || (long)param_1 < 0) {
      dVar6 = dVar11 + 1.5707963267948966;
      dVar9 = dVar9 + 6.123233995736766e-17;
    }
    else {
      dVar6 = 1.5707963267948966 - dVar11;
      dVar9 = 6.123233995736766e-17 - dVar9;
    }
    dVar10 = dVar9 + dVar6;
    if (dVar10 + dVar7 * ((dVar6 - dVar10) + dVar9) == dVar10) goto LAB_0012ae60;
    dVar10 = dVar11 + dVar5 * *(double *)(&DAT_00168f00 + (long)(iVar2 + 0x42a) * 8);
    dVar5 = dVar8 + dVar5 * *(double *)(&DAT_00168f00 + (long)(iVar2 + 0x42b) * 8) +
            (dVar11 - dVar10) + dVar5 * *(double *)(&DAT_00168f00 + (long)(iVar2 + 0x42a) * 8);
    if (uVar3 == 0 || (long)param_1 < 0) {
      dVar7 = dVar10 + 1.5707963267948966;
      dVar8 = 1.0002;
      dVar5 = (1.5707963267948966 - dVar7) + dVar10 + dVar5 + 6.123233995736766e-17;
    }
    else {
      dVar7 = 1.5707963267948966 - dVar10;
      dVar8 = 1.0004;
      dVar5 = (((1.5707963267948966 - dVar7) - dVar10) - dVar5) + 6.123233995736766e-17;
    }
    dVar10 = dVar7 + dVar5;
    dVar5 = (dVar7 - dVar10) + dVar5;
    if (dVar10 + dVar5 * dVar8 == dVar10) goto LAB_0012ae60;
    dVar8 = 0.5;
    dVar5 = dVar10 + dVar5 * 1.1;
    dVar7 = dVar5 - dVar10;
  }
  FUN_0014f7e0(dVar10,dVar8 * dVar7,&local_10);
  dStack_8 = (local_10 - param_1) + dStack_8;
  if (dStack_8 <= 1e-27) {
    if (-1e-27 <= dStack_8) {
      dVar10 = (double)FUN_00151f08(param_1,dVar10,dVar5);
    }
    else if (dVar5 < dVar10) {
      dVar10 = dVar5;
    }
  }
  else if (dVar10 < dVar5) {
    dVar10 = dVar5;
  }
LAB_0012ae60:
  auVar4._8_8_ = 0;
  auVar4._0_8_ = dVar10;
  return auVar4;
}

