// 功能：功能未能确认；可见对 ABS、__logf_finite 的调用。
// rea decompile_all
// name: __lgammaf_r_finite
// address: 0x1454b0
// body: available
// range: 0x1454b0-0x145d77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x145930 to 0x14a220 FUN_0014a220 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] __lgammaf_r_finite(float param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  float fVar5;
  float fVar6;
  float fVar7;
  ulong uVar8;
  float unaff_s9;
  float fVar9;
  
  *param_2 = 1;
  fVar5 = ABS(param_1);
  if (0x7f7fffff < (uint)fVar5) {
    return ZEXT416((uint)(param_1 * param_1));
  }
  if (ABS(param_1) == 0.0) {
    if ((int)param_1 < 0) {
      *param_2 = 0xffffffff;
    }
    uVar8 = (ulong)(uint)(1.0 / ABS(param_1));
    goto LAB_00145518;
  }
  if ((uint)fVar5 < 0x30800000) {
    if ((int)param_1 < 0) {
      *param_2 = 0xffffffff;
      fVar5 = (float)__logf_finite(-param_1);
      uVar8 = (ulong)(uint)-fVar5;
    }
    else {
      fVar5 = (float)__logf_finite();
      uVar8 = (ulong)(uint)-fVar5;
    }
    goto LAB_00145518;
  }
  if ((int)param_1 < 0) {
    if (0x4affffff < (uint)fVar5) {
      return ZEXT416((uint)(param_1 / 0.0));
    }
    if ((int)fVar5 + 0xbfffffffU < 0x16fffff) {
      auVar4 = FUN_0014a220();
      return auVar4;
    }
    if ((uint)fVar5 < 0x3e800000) {
      fVar9 = (float)FUN_001475d0(param_1 * 3.1415927,0,0);
    }
    else {
      fVar7 = -param_1;
      fVar9 = floorf(fVar7);
      if (fVar7 == fVar9) {
        uVar1 = (uint)(8388608.0 - param_1) & 1;
        iVar2 = uVar1 << 2;
        fVar9 = (float)uVar1;
      }
      else {
        fVar9 = floorf(fVar7 * 0.5);
        fVar9 = fVar7 * 0.5 - fVar9;
        fVar9 = fVar9 + fVar9;
        iVar2 = (int)(fVar9 * 4.0);
      }
      if (iVar2 < 5) {
        if (iVar2 < 3) {
          if (iVar2 == 0) {
            fVar9 = (float)FUN_001475d0(fVar9 * 3.1415927,0,0);
          }
          else {
            if (iVar2 < 0) goto LAB_00145d28;
            fVar9 = (float)FUN_00147470((0.5 - fVar9) * 3.1415927,0);
          }
        }
        else {
          fVar9 = (float)FUN_001475d0((1.0 - fVar9) * 3.1415927,0,0);
        }
      }
      else if (iVar2 < 7) {
        fVar9 = (float)FUN_00147470((fVar9 - 1.5) * 3.1415927,0);
        fVar9 = -fVar9;
      }
      else {
LAB_00145d28:
        fVar9 = (float)FUN_001475d0((fVar9 - 2.0) * 3.1415927,0,0);
      }
      fVar9 = -fVar9;
    }
    if (fVar9 == 0.0) {
      uVar8 = (ulong)(uint)(1.0 / ABS(fVar9));
LAB_00145518:
      auVar4._8_8_ = 0;
      auVar4._0_8_ = uVar8;
      return auVar4;
    }
    unaff_s9 = (float)__logf_finite(3.1415927 / ABS(param_1 * fVar9));
    if (fVar9 < 0.0) {
      *param_2 = 0xffffffff;
    }
    fVar9 = -param_1;
    if (((int)fVar5 + 0xc0800000U & 0xff7fffff) != 0) goto LAB_001455ec;
    fVar9 = 0.0;
  }
  else {
    uVar8 = 0;
    fVar9 = param_1;
    if (((int)fVar5 + 0xc0800000U & 0xff7fffff) == 0) goto LAB_00145518;
LAB_001455ec:
    if ((uint)fVar5 < 0x40000000) {
      if ((uint)fVar5 < 0x3f666667) {
        fVar7 = (float)__logf_finite(fVar9);
        fVar7 = -fVar7;
        if (0x3f3b4a1f < (uint)fVar5) {
          fVar9 = 1.0 - fVar9;
          goto LAB_001459e4;
        }
        if (0x3e6d3307 < (uint)fVar5) {
          fVar9 = fVar9 - 0.46163213;
          goto LAB_00145794;
        }
LAB_00145c08:
        fVar9 = ((fVar9 * (fVar9 * (fVar9 * (fVar9 * (fVar9 * 0.013381092 + 0.22896373) + 0.9777175)
                                   + 1.4549226) + 0.63282704) + -0.077215664) * fVar9) /
                (fVar9 * (fVar9 * (fVar9 * (fVar9 * (fVar9 * 0.0032170925 + 0.10422265) + 0.76928514
                                           ) + 2.1284897) + 2.455978) + 1.0) + fVar9 * -0.5 + fVar7;
      }
      else {
        if (0x3fdda617 < (uint)fVar5) {
          fVar7 = 0.0;
          fVar9 = 2.0 - fVar9;
LAB_001459e4:
          fVar5 = fVar9 * fVar9;
          fVar9 = (((fVar5 * (fVar5 * (fVar5 * (fVar5 * (fVar5 * 2.5214456e-05 + 0.00022086278) +
                                               0.0011927077) + 0.007385551) + 0.0673523) +
                    0.077215664) * fVar9 +
                   fVar5 * (fVar5 * (fVar5 * (fVar5 * (fVar5 * (fVar5 * 4.4864097e-05 +
                                                               0.00010801157) + 0.0005100698) +
                                             0.0028905137) + 0.020580808) + 0.32246703)) -
                  fVar9 * 0.5) + fVar7;
          uVar8 = (ulong)(uint)fVar9;
          goto joined_r0x00145acc;
        }
        if ((uint)fVar5 < 0x3f9da620) {
          fVar7 = 0.0;
          fVar9 = fVar9 - 1.0;
          goto LAB_00145c08;
        }
        fVar7 = 0.0;
        fVar9 = fVar9 - 1.4616321;
LAB_00145794:
        fVar5 = fVar9 * fVar9 * fVar9;
        fVar9 = ((fVar9 * fVar9 *
                  (fVar5 * (fVar5 * (fVar5 * (fVar5 * 0.00031563206 + -0.0014034647) + 0.0061005387)
                           + -0.03278854) + 0.4838361) -
                 (6.6971007e-09 -
                 fVar5 * (fVar5 * (fVar5 * (fVar5 * (fVar5 * -0.00031275416 + 0.00088108185) +
                                           -0.0036845203) + 0.017970676) + -0.14758772 +
                         fVar9 * (fVar5 * (fVar5 * (fVar5 * (fVar5 * 0.00033552918 + -0.0005385953)
                                                   + 0.0022596477) + -0.010314224) + 0.06462494))))
                - 0.121486284) + fVar7;
      }
      uVar8 = (ulong)(uint)fVar9;
    }
    else if ((uint)fVar5 < 0x41000000) {
      iVar2 = (int)fVar9;
      fVar9 = fVar9 - (float)iVar2;
      fVar5 = 1.0;
      fVar7 = ((fVar9 * (fVar9 * (fVar9 * (fVar9 * (fVar9 * (fVar9 * 3.1947533e-05 + 0.0018402846) +
                                                   0.02664227) + 0.14635047) + 0.32577878) +
                        0.21498242) + -0.077215664) * fVar9) /
              (fVar9 * (fVar9 * (fVar9 * (fVar9 * (fVar9 * (fVar9 * 7.326684e-06 + 0.0007779425) +
                                                  0.01864592) + 0.17193386) + 0.7219356) + 1.3920053
                       ) + 1.0) + fVar9 * 0.5;
      uVar8 = (ulong)(uint)fVar7;
      if (iVar2 == 5) {
LAB_00145b14:
        fVar5 = (fVar9 + 4.0) * fVar5;
LAB_0014570c:
        fVar5 = (fVar9 + 3.0) * fVar5;
LAB_00145718:
        fVar5 = (float)__logf_finite((fVar9 + 2.0) * fVar5);
        uVar8 = (ulong)(uint)(fVar7 + fVar5);
      }
      else {
        if (5 < iVar2) {
          if (iVar2 != 6) {
            if (iVar2 != 7) goto LAB_0014572c;
            fVar5 = fVar9 + 6.0;
          }
          fVar5 = (fVar9 + 5.0) * fVar5;
          goto LAB_00145b14;
        }
        if (iVar2 == 3) goto LAB_00145718;
        if (iVar2 == 4) goto LAB_0014570c;
      }
LAB_0014572c:
      fVar9 = (float)uVar8;
    }
    else {
      if ((uint)fVar5 < 0x4c800000) {
        fVar5 = (float)__logf_finite(fVar9);
        fVar6 = 1.0 / fVar9;
        fVar7 = fVar6 * fVar6;
        fVar9 = fVar6 * (fVar7 * (fVar7 * (fVar7 * (fVar7 * (fVar7 * -0.0016309293 + 0.0008363399) +
                                                   -0.00059518754) + 0.0007936506) + -0.0027777778)
                        + 0.083333336) + 0.41893855 + (fVar5 - 1.0) * (fVar9 - 0.5);
      }
      else {
        fVar5 = (float)__logf_finite(fVar9);
        fVar9 = (fVar5 - 1.0) * fVar9;
      }
      uVar8 = (ulong)(uint)fVar9;
    }
joined_r0x00145acc:
    if (-1 < (int)param_1) goto LAB_00145734;
  }
  uVar8 = (ulong)(uint)(unaff_s9 - fVar9);
LAB_00145734:
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar8;
  return auVar3;
}

