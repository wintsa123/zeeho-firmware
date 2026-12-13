// 功能：功能未能确认；可见对 SUB84、ABS 的调用。
// rea decompile_all
// name: __lgamma_r_finite
// address: 0x130088
// body: available
// range: 0x130088-0x13085f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1305ac to 0x13e9c8 FUN_0013e9c8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] __lgamma_r_finite(double param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double unaff_d10;
  
  *param_2 = 1;
  uVar1 = (uint)((ulong)param_1 >> 0x20) & 0x7fffffff;
  if (0x7fefffff < uVar1) {
    auVar8._8_8_ = 0;
    auVar8._0_8_ = param_1 * param_1;
    return auVar8;
  }
  iVar3 = SUB84(param_1,0);
  if (((ulong)param_1 & 0x7fffffff00000000) == 0 && iVar3 == 0) {
    if ((long)param_1 < 0) {
      *param_2 = 0xffffffff;
    }
    dVar12 = 1.0 / ABS(param_1);
    goto LAB_001302c8;
  }
  if (uVar1 < 0x3b900000) {
    if ((long)param_1 < 0) {
      *param_2 = 0xffffffff;
      dVar12 = (double)__log_finite(-param_1);
      dVar12 = -dVar12;
    }
    else {
      dVar12 = (double)__log_finite();
      dVar12 = -dVar12;
    }
    goto LAB_001302c8;
  }
  if ((long)param_1 < 0) {
    if (0x432fffff < uVar1) {
      dVar12 = param_1 / 0.0;
      goto LAB_001302c8;
    }
    if ((param_1 < -2.0) && (-28.0 < param_1)) {
      auVar8 = FUN_0013e9c8();
      return auVar8;
    }
    if (uVar1 < 0x3fd00000) {
      dVar12 = sin(param_1 * 3.141592653589793);
    }
    else {
      dVar11 = -param_1;
      dVar12 = floor(dVar11);
      if (dVar11 == dVar12) {
        uVar2 = SUB84(4503599627370496.0 - param_1,0) & 1;
        dVar12 = (double)uVar2;
        iVar4 = uVar2 << 2;
      }
      else {
        dVar12 = floor(dVar11 * 0.5);
        dVar12 = dVar11 * 0.5 - dVar12;
        dVar12 = dVar12 + dVar12;
        iVar4 = (int)(dVar12 * 4.0);
      }
      if (iVar4 < 5) {
        if (iVar4 < 3) {
          if (iVar4 == 0) {
            dVar12 = sin(dVar12 * 3.141592653589793);
          }
          else {
            if (iVar4 < 0) goto LAB_001306fc;
            dVar12 = cos((0.5 - dVar12) * 3.141592653589793);
          }
        }
        else {
          dVar12 = sin((1.0 - dVar12) * 3.141592653589793);
        }
      }
      else if (iVar4 < 7) {
        dVar12 = cos((dVar12 - 1.5) * 3.141592653589793);
        dVar12 = -dVar12;
      }
      else {
LAB_001306fc:
        dVar12 = sin((dVar12 - 2.0) * 3.141592653589793);
      }
      dVar12 = -dVar12;
    }
    if (dVar12 == 0.0) {
      auVar5._8_8_ = 0;
      auVar5._0_8_ = 1.0 / (double)ABS((float)dVar12);
      return auVar5;
    }
    unaff_d10 = (double)__log_finite(3.141592653589793 / ABS(param_1 * dVar12));
    if (dVar12 < 0.0) {
      *param_2 = 0xffffffff;
    }
    dVar12 = 0.0;
    if ((uVar1 == 0x3ff00000 && iVar3 == 0) ||
       (dVar11 = -param_1, uVar1 == 0x40000000 && iVar3 == 0)) goto LAB_00130380;
  }
  else {
    dVar12 = 0.0;
    if ((uVar1 == 0x3ff00000 && iVar3 == 0) || (dVar11 = param_1, uVar1 == 0x40000000 && iVar3 == 0)
       ) goto LAB_001302c8;
  }
  if (uVar1 < 0x40000000) {
    if (uVar1 < 0x3feccccd) {
      dVar12 = (double)__log_finite(dVar11);
      dVar12 = -dVar12;
      if (uVar1 < 0x3fe76944) {
        if (uVar1 < 0x3fcda661) goto LAB_00130788;
        dVar9 = 0.46163214496836225;
        goto LAB_00130624;
      }
      dVar11 = 1.0 - dVar11;
    }
    else {
      if (uVar1 < 0x3ffbb4c3) {
        if (uVar1 < 0x3ff3b4c4) {
          dVar12 = 0.0;
          dVar11 = dVar11 - 1.0;
LAB_00130788:
          dVar12 = ((dVar11 * (dVar11 * (dVar11 * (dVar11 * (dVar11 * 0.013381091853678766 +
                                                            0.22896372806469245) +
                                                  0.9777175279633727) + 1.4549225013723477) +
                              0.6328270640250934) + -0.07721566490153287) * dVar11) /
                   (dVar11 * (dVar11 * (dVar11 * (dVar11 * (dVar11 * 0.003217092422824239 +
                                                           0.10422264559336913) + 0.7692851504566728
                                                 ) + 2.128489763798934) + 2.4559779371304113) + 1.0)
                   + dVar11 * -0.5 + dVar12;
          goto LAB_001301e0;
        }
        dVar12 = 0.0;
        dVar9 = 1.4616321449683622;
LAB_00130624:
        dVar11 = dVar11 - dVar9;
        dVar9 = dVar11 * dVar11 * dVar11;
        dVar12 = ((dVar11 * dVar11 *
                   (dVar9 * (dVar9 * (dVar9 * (dVar9 * 0.00031563207090362595 +
                                              -0.0014034646998923284) + 0.006100538702462913) +
                            -0.032788541075985965) + 0.48383612272381005) -
                  (-3.638676997039505e-18 -
                  dVar9 * (dVar9 * (dVar9 * (dVar9 * (dVar9 * -0.00031275416837512086 +
                                                     0.000881081882437654) + -0.0036845201678113826)
                                   + 0.01797067508118204) + -0.1475877229945939 +
                          dVar11 * (dVar9 * (dVar9 * (dVar9 * (dVar9 * 0.0003355291926355191 +
                                                              -0.0005385953053567405) +
                                                     0.0022596478090061247) + -0.010314224129834144)
                                   + 0.06462494023913339)))) - 0.12148629053584961) + dVar12;
        goto LAB_001301e0;
      }
      dVar12 = 0.0;
      dVar11 = 2.0 - dVar11;
    }
    dVar9 = dVar11 * dVar11;
    dVar12 = (((dVar9 * (dVar9 * (dVar9 * (dVar9 * (dVar9 * 2.5214456545125733e-05 +
                                                   0.00022086279071390839) + 0.0011927076318336207)
                                 + 0.007385550860814029) + 0.06735230105312927) +
               0.07721566490153287) * dVar11 +
              dVar9 * (dVar9 * (dVar9 * (dVar9 * (dVar9 * (dVar9 * 4.4864094961891516e-05 +
                                                          0.00010801156724758394) +
                                                 0.0005100697921535113) + 0.0028905138367341563) +
                               0.020580808432516733) + 0.3224670334241136)) - dVar11 * 0.5) + dVar12
    ;
  }
  else if (uVar1 < 0x40200000) {
    iVar3 = (int)dVar11;
    dVar11 = dVar11 - (double)iVar3;
    dVar9 = 1.0;
    dVar12 = ((dVar11 * (dVar11 * (dVar11 * (dVar11 * (dVar11 * (dVar11 * 3.194753265841009e-05 +
                                                                0.0018402845140733772) +
                                                      0.02664227030336386) + 0.14635047265246445) +
                                  0.325778796408931) + 0.21498241596060885) + -0.07721566490153287)
             * dVar11) /
             (dVar11 * (dVar11 * (dVar11 * (dVar11 * (dVar11 * (dVar11 * 7.326684307446256e-06 +
                                                               0.0007779424963818936) +
                                                     0.01864591917156529) + 0.17193386563280308) +
                                 0.7219355475671381) + 1.3920053346762105) + 1.0) + dVar11 * 0.5;
    if (iVar3 == 5) {
LAB_00130758:
      dVar9 = (dVar11 + 4.0) * dVar9;
LAB_00130484:
      dVar9 = (dVar11 + 3.0) * dVar9;
    }
    else {
      if (5 < iVar3) {
        if (iVar3 != 6) {
          if (iVar3 != 7) goto LAB_001301e0;
          dVar9 = dVar11 + 6.0;
        }
        dVar9 = (dVar11 + 5.0) * dVar9;
        goto LAB_00130758;
      }
      if (iVar3 != 3) {
        if (iVar3 != 4) goto LAB_001301e0;
        goto LAB_00130484;
      }
    }
    dVar11 = (double)__log_finite((dVar11 + 2.0) * dVar9);
    dVar12 = dVar12 + dVar11;
  }
  else if (uVar1 < 0x43900000) {
    dVar12 = (double)__log_finite(dVar11);
    dVar10 = 1.0 / dVar11;
    dVar9 = dVar10 * dVar10;
    dVar12 = dVar10 * (dVar9 * (dVar9 * (dVar9 * (dVar9 * (dVar9 * -0.0016309293409657527 +
                                                          0.0008363399189962821) +
                                                 -0.00059518755745034) + 0.0007936505586430196) +
                               -0.0027777777772877554) + 0.08333333333333297) + 0.4189385332046727 +
             (dVar12 - 1.0) * (dVar11 - 0.5);
  }
  else {
    dVar12 = (double)__log_finite(dVar11);
    dVar12 = (dVar12 - 1.0) * dVar11;
  }
LAB_001301e0:
  if (-1 < (long)param_1) {
LAB_001302c8:
    auVar6._8_8_ = 0;
    auVar6._0_8_ = dVar12;
    return auVar6;
  }
LAB_00130380:
  auVar7._8_8_ = 0;
  auVar7._0_8_ = unaff_d10 - dVar12;
  return auVar7;
}

