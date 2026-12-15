// 功能：功能未能确认；可见对 SUB84 的调用。
// rea decompile_all
// name: FUN_004081b0
// address: 0x4081b0
// body: available
// range: 0x4081b0-0x4081fb inclusive
// range: 0x408200-0x408283 inclusive
// range: 0x408288-0x408343 inclusive
// range: 0x408348-0x40840b inclusive
// range: 0x408410-0x4084c3 inclusive
// range: 0x4084c8-0x408673 inclusive
// range: 0x408678-0x408693 inclusive
// range: 0x408698-0x4086b3 inclusive
// range: 0x4086b8-0x4086c3 inclusive
// range: 0x4086c8-0x40878b inclusive
// range: 0x408790-0x40892b inclusive
// range: 0x408930-0x408b47 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined1  [16] FUN_004081b0(double param_1)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  uint uVar6;
  undefined1 auVar7 [16];
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double extraout_d16;
  double extraout_d16_00;
  double extraout_d16_01;
  undefined8 extraout_d16_02;
  undefined8 extraout_d16_03;
  double extraout_d16_04;
  undefined8 extraout_d16_05;
  double dVar12;
  undefined8 extraout_d17;
  undefined8 extraout_d17_00;
  undefined8 extraout_d17_01;
  undefined8 extraout_d17_02;
  undefined8 extraout_d17_03;
  undefined8 extraout_d18;
  undefined8 extraout_d20;
  double extraout_d20_00;
  undefined8 extraout_d20_01;
  undefined8 extraout_d20_02;
  undefined8 extraout_d21;
  undefined8 extraout_d21_00;
  double local_20;
  double local_18;
  double local_10;
  double local_8;
  
  uVar1 = fpcr;
  uVar6 = (uint)((ulong)param_1 >> 0x20);
  if ((uVar1 & 0xc00000) == 0) {
    if ((uVar6 & 0x7fffffff) < 0x3e400000) {
      return ZEXT816(0x3ff0000000000000);
    }
  }
  else {
    fpcr = (ulong)((uint)uVar1 & 0xc00000 ^ (uint)uVar1);
    if ((uVar6 & 0x7fffffff) < 0x3e400000) {
      fpcr = uVar1;
      return ZEXT816(0x3ff0000000000000);
    }
  }
  uVar6 = uVar6 & 0x7fffffff;
  if (uVar6 < 0x3feb6000) {
    if (param_1 <= 0.0) {
      dVar10 = 52776558133248.0 - param_1;
      auVar7 = FUN_00406878(-param_1 - (dVar10 - 52776558133248.0),(ulong)dVar10 & 0xffffffff,
                            &local_20);
      if (auVar7._0_8_ == auVar7._0_8_ + local_20 * 1.02) goto joined_r0x0040868c;
      dVar8 = extraout_d16_01;
      if (0.0 < param_1) goto LAB_004084c8;
      auVar7 = FUN_00406910(extraout_d17_00,0,(ulong)dVar10 & 0xffffffff,&local_18);
      if (auVar7._0_8_ == auVar7._0_8_ + local_18) goto joined_r0x0040868c;
      dVar10 = extraout_d20_00;
      if (0.0 < param_1) goto LAB_00408484;
    }
    else {
      auVar7 = FUN_00406878(param_1 - ((param_1 + 52776558133248.0) - 52776558133248.0),
                            (ulong)(param_1 + 52776558133248.0) & 0xffffffff,&local_20);
      dVar8 = extraout_d16;
      if (auVar7._0_8_ + local_20 * 1.02 == auVar7._0_8_) goto joined_r0x0040868c;
LAB_004084c8:
      auVar7 = FUN_00406910(param_1 - ((param_1 + dVar8) - dVar8),0,param_1 + dVar8,&local_18);
      if (auVar7._0_8_ == auVar7._0_8_ + local_18) goto joined_r0x0040868c;
LAB_00408484:
      dVar10 = param_1;
    }
    FUN_0040c600(dVar10,0,&local_10);
    auVar7._8_8_ = 0;
    auVar7._0_8_ = local_10;
    if (local_10 != local_10 + local_8 * 1.000000005) {
      auVar7 = FUN_0040d140(param_1,0,0);
    }
    goto joined_r0x0040868c;
  }
  if (uVar6 < 0x400368fd) {
    if (param_1 <= 0.0) {
      dVar10 = param_1 + 1.5707963267948966;
    }
    else {
      dVar10 = 1.5707963267948966 - param_1;
    }
    dVar12 = dVar10 + 6.123233995736766e-17;
    dVar8 = dVar12 * dVar12;
    dVar10 = (dVar10 - dVar12) + 6.123233995736766e-17;
    if (dVar8 < 0.01588) {
      dVar9 = dVar10 + (dVar12 * ((((dVar8 * -2.5022014848318398e-08 + 2.755729806860771e-06) *
                                    dVar8 + -0.00019841269834414642) * dVar8 + 0.008333333333332329)
                                  * dVar8 + -0.16666666666666666) - dVar10 * 0.5) * dVar8;
      dVar8 = dVar12 + dVar9;
      auVar7._8_8_ = 0;
      auVar7._0_8_ = dVar8;
      dVar9 = (dVar12 - dVar8) + dVar9;
      if (dVar9 <= 0.0) {
        local_20 = dVar9 * 1.02 + -1e-31;
      }
      else {
        local_20 = dVar9 * 1.02 + 1e-31;
      }
      if (dVar8 != local_20 + dVar8) {
        auVar7 = FUN_004064b8(dVar12,dVar10,param_1);
      }
      goto joined_r0x0040868c;
    }
    dVar8 = dVar12;
    if (dVar12 <= 0.0) {
      dVar8 = -dVar12;
      dVar10 = -dVar10;
    }
    uVar5 = (ulong)(0.0 < dVar12);
    auVar7 = FUN_00406b98(dVar8 - ((dVar8 + 52776558133248.0) - 52776558133248.0),dVar10,
                          (ulong)(dVar8 + 52776558133248.0) & 0xffffffff,&local_20);
    uVar4 = (uint)uVar5;
    if (local_20 <= 0.0) {
      local_20 = local_20 * 1.035 + -1e-31;
    }
    else {
      local_20 = local_20 * 1.035 + 1e-31;
    }
    if (auVar7._0_8_ != local_20 + auVar7._0_8_) {
      auVar7 = FUN_00406f28(extraout_d17_02,extraout_d16_03,param_1,uVar5 & 0xffffffff);
      goto joined_r0x0040868c;
    }
LAB_00408644:
    dVar10 = auVar7._0_8_;
    if (uVar4 != 0) goto joined_r0x0040868c;
  }
  else {
    if (0x419921fa < uVar6) {
      if (0x42efffff < uVar6) {
        if (uVar6 < 0x7ff00000) {
          iVar3 = FUN_0040b408(&local_18,&local_10);
          uVar6 = iVar3 + 1U & 3;
          if (uVar6 == 2) {
            local_10 = -local_10;
            dVar10 = -local_18;
          }
          else if ((uVar6 == 3) || (dVar10 = local_18, uVar6 == 1)) {
            auVar7 = FUN_00406a18(local_18,local_10,param_1,iVar3);
            goto joined_r0x0040868c;
          }
          if (local_18 * local_18 < 0.01588) {
            auVar7 = FUN_004062b0();
          }
          else {
            auVar7 = FUN_00406d48(dVar10,local_10,param_1);
          }
        }
        else {
          if ((uVar6 == 0x7ff00000) && (SUB84(param_1,0) == 0)) {
            lVar2 = tpidr_el0;
            *(undefined4 *)((undefined *)0x80 + lVar2) = 0x21;
          }
          auVar7._8_8_ = 0;
          auVar7._0_8_ = param_1 / param_1;
        }
        goto joined_r0x0040868c;
      }
      dVar10 = param_1 * 0.6366197723675814 + 6755399441055744.0;
      dVar8 = dVar10 - 6755399441055744.0;
      uVar6 = SUB84(dVar10,0) & 3;
      dVar10 = (dVar8 + 8e+22) - 8e+22;
      dVar11 = dVar8 - dVar10;
      dVar12 = (((param_1 - dVar10 * 1.5707963407039642) - dVar10 * -1.3909067564377153e-08) -
               dVar11 * 1.5707963407039642) - dVar11 * -1.3909067564377153e-08;
      dVar9 = dVar12 - dVar10 * -4.97899623147991e-17;
      dVar10 = (((dVar12 - dVar9) - dVar10 * -4.97899623147991e-17) - dVar11 * -4.97899623147991e-17
               ) - dVar8 * -1.9034889620193266e-25;
      dVar8 = dVar9 + dVar10;
      dVar10 = (dVar9 - dVar8) + dVar10;
      if ((uVar6 != 1) && (uVar6 != 3)) {
        if (dVar8 < 0.0) {
          dVar8 = -dVar8;
          dVar10 = -dVar10;
        }
        auVar7 = FUN_00406878((dVar8 - ((dVar8 + 52776558133248.0) - 52776558133248.0)) + dVar10,
                              (ulong)(dVar8 + 52776558133248.0) & 0xffffffff,&local_20);
        if (local_20 <= 0.0) {
          local_20 = local_20 * 1.025 + -1e-24;
        }
        else {
          local_20 = local_20 * 1.025 + 1e-24;
        }
        if (auVar7._0_8_ != local_20 + auVar7._0_8_) {
          auVar7 = FUN_00406a18(extraout_d17_01,extraout_d16_02,param_1,uVar6);
          goto joined_r0x0040868c;
        }
        goto LAB_004083fc;
      }
      dVar12 = dVar8 * dVar8;
      if (uVar6 == 1) {
        dVar8 = -dVar8;
        dVar10 = -dVar10;
      }
      if (dVar12 < 0.01588) {
        dVar9 = dVar10 + (dVar8 * ((((dVar12 * -2.5022014848318398e-08 + 2.755729806860771e-06) *
                                     dVar12 + -0.00019841269834414642) * dVar12 +
                                   0.008333333333332329) * dVar12 + -0.16666666666666666) -
                         dVar10 * 0.5) * dVar12;
        dVar12 = dVar8 + dVar9;
        auVar7._8_8_ = 0;
        auVar7._0_8_ = dVar12;
        dVar9 = (dVar8 - dVar12) + dVar9;
        if (dVar9 <= 0.0) {
          local_20 = dVar9 * 1.02 + -1e-24;
        }
        else {
          local_20 = dVar9 * 1.02 + 1e-24;
        }
        if (dVar12 != local_20 + dVar12) {
          auVar7 = FUN_004062b0(dVar8,dVar10,param_1,uVar6);
        }
        goto joined_r0x0040868c;
      }
      if (dVar8 <= 0.0) {
        dVar12 = -dVar8;
        dVar10 = -dVar10;
      }
      else {
        dVar12 = dVar8;
      }
      uVar4 = (uint)(0.0 < dVar8);
      auVar7 = FUN_00406b98(dVar12 - ((dVar12 + 52776558133248.0) - 52776558133248.0),dVar10,
                            (ulong)(dVar12 + 52776558133248.0) & 0xffffffff,&local_20);
      if (local_20 <= 0.0) {
        local_20 = local_20 * 1.035 + -1e-24;
      }
      else {
        local_20 = local_20 * 1.035 + 1e-24;
      }
      if (auVar7._0_8_ != local_20 + auVar7._0_8_) {
        auVar7 = FUN_00406d48(extraout_d17_03,extraout_d16_05,param_1,uVar6);
        goto joined_r0x0040868c;
      }
      goto LAB_00408644;
    }
    dVar8 = param_1 * 0.6366197723675814 + 6755399441055744.0;
    dVar12 = dVar8 - 6755399441055744.0;
    dVar10 = (param_1 - dVar12 * 1.5707963407039642) - dVar12 * -1.3909067564377153e-08;
    dVar9 = dVar10 - dVar12 * -4.9789962505147994e-17;
    uVar6 = SUB84(dVar8,0) & 3;
    dVar12 = (dVar10 - dVar9) - dVar12 * -4.9789962505147994e-17;
    dVar10 = param_1;
    if (param_1 <= 0.0) {
      dVar10 = -param_1;
    }
    if ((uVar6 == 1) || (uVar6 == 3)) {
      dVar8 = dVar9 * dVar9;
      if (uVar6 == 1) {
        dVar9 = -dVar9;
        dVar12 = -dVar12;
      }
      if (dVar8 < 0.01588) {
        dVar11 = dVar12 + (dVar9 * ((((dVar8 * -2.5022014848318398e-08 + 2.755729806860771e-06) *
                                      dVar8 + -0.00019841269834414642) * dVar8 +
                                    0.008333333333332329) * dVar8 + -0.16666666666666666) -
                          dVar12 * 0.5) * dVar8;
        dVar8 = dVar9 + dVar11;
        auVar7._8_8_ = 0;
        auVar7._0_8_ = dVar8;
        dVar11 = (dVar9 - dVar8) + dVar11;
        if (dVar11 <= 0.0) {
          local_20 = dVar11 * 1.02 - dVar10 * 1.2e-30;
        }
        else {
          local_20 = dVar10 * 1.2e-30 + dVar11 * 1.02;
        }
        if (dVar8 != local_20 + dVar8) {
          auVar7 = FUN_004064b8(dVar9,dVar12,param_1);
        }
        goto joined_r0x0040868c;
      }
      dVar10 = dVar9;
      if (dVar9 <= 0.0) {
        dVar10 = -dVar9;
        dVar12 = -dVar12;
      }
      uVar5 = (ulong)(0.0 < dVar9);
      auVar7 = FUN_00406b98(dVar10 - ((dVar10 + 52776558133248.0) - 52776558133248.0),dVar12,
                            (ulong)(dVar10 + 52776558133248.0) & 0xffffffff,&local_20);
      uVar4 = (uint)uVar5;
      if (local_20 <= 0.0) {
        local_20 = local_20 * 1.035 - extraout_d16_04;
      }
      else {
        local_20 = extraout_d16_04 + local_20 * 1.035;
      }
      if (auVar7._0_8_ != local_20 + auVar7._0_8_) {
        auVar7 = FUN_00406f28(extraout_d21_00,extraout_d20_02,param_1,uVar5 & 0xffffffff);
        goto joined_r0x0040868c;
      }
      goto LAB_00408644;
    }
    if (dVar9 < 0.0) {
      dVar9 = -dVar9;
      dVar12 = -dVar12;
    }
    auVar7 = FUN_00406878(dVar12 + (dVar9 - ((dVar9 + 52776558133248.0) - 52776558133248.0)),
                          (ulong)(dVar9 + 52776558133248.0) & 0xffffffff,&local_20);
    if (local_20 <= 0.0) {
      local_20 = local_20 * 1.025 - extraout_d16_00;
    }
    else {
      local_20 = extraout_d16_00 + local_20 * 1.025;
    }
    if (auVar7._0_8_ != local_20 + auVar7._0_8_) {
      dVar10 = param_1;
      if (param_1 <= 0.0) {
        dVar10 = -param_1;
      }
      auVar7 = FUN_00406910(extraout_d17,extraout_d20,dVar10 * 3.1e-30,extraout_d18,&local_18);
      if (auVar7._0_8_ != auVar7._0_8_ + local_18) {
        FUN_0040c600(extraout_d21,extraout_d20_01,&local_10);
        if (local_8 <= 0.0) {
          dVar10 = param_1;
          if (param_1 <= 0.0) {
            dVar10 = -param_1;
          }
          local_18 = local_8 * 1.000000005 - dVar10 * 1.1e-30;
        }
        else {
          dVar10 = param_1;
          if (param_1 <= 0.0) {
            dVar10 = -param_1;
          }
          local_18 = local_8 * 1.000000005 + dVar10 * 1.1e-30;
        }
        if (local_10 == local_10 + local_18) {
          dVar10 = -local_10;
          if (((ulong)dVar8 & 3) == 0) {
            dVar10 = local_10;
          }
          auVar7._8_8_ = 0;
          auVar7._0_8_ = dVar10;
        }
        else {
          auVar7 = FUN_0040d140(param_1,0,1);
        }
        goto joined_r0x0040868c;
      }
    }
LAB_004083fc:
    dVar10 = auVar7._0_8_;
    if (uVar6 == 0) goto joined_r0x0040868c;
  }
  auVar7._8_8_ = 0;
  auVar7._0_8_ = -dVar10;
joined_r0x0040868c:
  if ((uVar1 & 0xc00000) == 0) {
    return auVar7;
  }
  fpcr = uVar1;
  return auVar7;
}

