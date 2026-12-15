// 功能：功能未能确认；可见对 SUB84 的调用。
// rea decompile_all
// name: FUN_00407090
// address: 0x407090
// body: available
// range: 0x407090-0x4070f3 inclusive
// range: 0x4070f8-0x407263 inclusive
// range: 0x407268-0x4073a3 inclusive
// range: 0x4073a8-0x40761b inclusive
// range: 0x407620-0x4077cb inclusive
// range: 0x4077d0-0x407853 inclusive
// range: 0x407858-0x407873 inclusive
// range: 0x407878-0x4078bb inclusive
// range: 0x4078c0-0x4078fb inclusive
// range: 0x407900-0x407b93 inclusive
// range: 0x407b98-0x407c2b inclusive
// range: 0x407c30-0x40805b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined1  [16] FUN_00407090(double param_1)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  bool bVar4;
  uint uVar5;
  ulong uVar6;
  double dVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  double dVar10;
  undefined8 uVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  uint uVar18;
  double extraout_d16;
  double extraout_d16_00;
  double extraout_d16_01;
  double dVar19;
  undefined8 extraout_d22;
  undefined8 extraout_d22_00;
  undefined8 extraout_d22_01;
  undefined8 extraout_d22_02;
  double local_20;
  double local_18;
  double local_10;
  double local_8;
  
  uVar2 = fpcr;
  uVar18 = (uint)((ulong)param_1 >> 0x20);
  if ((uVar2 & 0xc00000) == 0) {
    if ((uVar18 & 0x7fffffff) < 0x3e500000) goto LAB_004070d4;
  }
  else {
    fpcr = (ulong)((uint)uVar2 & 0xc00000 ^ (uint)uVar2);
    if ((uVar18 & 0x7fffffff) < 0x3e500000) goto LAB_0040717c;
  }
  uVar5 = uVar18 & 0x7fffffff;
  if (uVar5 < 0x3fd00000) {
    dVar10 = param_1 * param_1;
    dVar7 = (((dVar10 * -2.5022014848318398e-08 + 2.755729806860771e-06) * dVar10 +
             -0.00019841269834414642) * dVar10 + 0.008333333333332329) * dVar10;
    dVar12 = dVar7 - 0.16666666666666666;
    dVar13 = param_1 + param_1 * dVar10 * dVar12;
    local_20 = (param_1 - dVar13) + param_1 * dVar10 * dVar12;
    if (dVar13 != dVar13 + local_20 * 1.07) {
      dVar13 = (param_1 + 206158430208.0) - 206158430208.0;
      dVar15 = (param_1 - dVar13) + 0.0;
      dVar17 = dVar13 * -0.1666717529296875 * dVar13;
      dVar12 = param_1 + dVar17 * dVar13;
      dVar7 = (param_1 - dVar12) + dVar17 * dVar13 +
              dVar15 * -0.1666717529296875 * dVar15 * dVar15 +
              (dVar13 * -0.5000152587890625 * dVar15 + (dVar7 + 5.0862630208387126e-06) * dVar10) *
              param_1 + 0.0;
      dVar13 = dVar12 + dVar7;
      if (dVar13 != dVar13 + ((dVar12 - dVar13) + dVar7) * 1.0007) {
        if (0.0 < param_1) {
          FUN_0040b798(param_1,0,&local_10);
          dVar13 = local_10;
          if (local_10 != local_10 + local_8 * 1.000000001) {
LAB_00407388:
            dVar13 = (double)FUN_0040cf90(param_1,0,0);
          }
        }
        else {
          FUN_0040b798(-param_1,0,&local_10);
          if (local_10 == local_10 + local_8 * 1.000000001) {
joined_r0x004079c0:
            dVar13 = local_10;
            if (param_1 <= 0.0) {
              dVar13 = -local_10;
            }
          }
          else {
            if (0.0 < param_1) goto LAB_00407388;
            dVar7 = (double)FUN_0040cf90(-param_1,0,0);
            dVar13 = -dVar7;
          }
        }
      }
    }
  }
  else if (uVar5 < 0x3feb6000) {
    if (uVar18 == 0 || (long)param_1 < 0) {
      dVar7 = 52776558133248.0 - param_1;
      dVar13 = (dVar7 - 52776558133248.0) + param_1;
    }
    else {
      dVar7 = param_1 + 52776558133248.0;
      dVar13 = param_1 - (dVar7 - 52776558133248.0);
    }
    dVar10 = dVar13 * dVar13;
    iVar1 = SUB84(dVar7,0) * 4;
    dVar12 = *(double *)(&DAT_004cf060 + (long)(iVar1 + 1) * 8);
    dVar13 = dVar13 + (dVar10 * 0.008333332142857223 + -0.16666666666666488) * dVar13 * dVar10;
    dVar7 = *(double *)(&DAT_004cf060 + (long)iVar1 * 8);
    if (uVar18 == 0 || (long)param_1 < 0) {
      dVar7 = -dVar7;
      dVar12 = -dVar12;
    }
    local_20 = ((dVar12 + *(double *)(&DAT_004cf060 + (long)(iVar1 + 3) * 8) * dVar13) -
               ((dVar10 * 0.001388888740079376 + -0.04166666666666644) * dVar10 + 0.5) * dVar10 *
               dVar7) + *(double *)(&DAT_004cf060 + (long)(iVar1 + 2) * 8) * dVar13;
    dVar13 = dVar7 + local_20;
    local_20 = (dVar7 - dVar13) + local_20;
    if (dVar13 != dVar13 + local_20 * 1.096) {
      if (param_1 <= 0.0) {
        dVar7 = -param_1;
        dVar13 = (double)FUN_00406c38(dVar7 - ((52776558133248.0 - param_1) - 52776558133248.0),0,
                                      52776558133248.0 - param_1,&local_18);
        if (dVar13 == dVar13 + local_18) {
LAB_00407a1c:
          if (param_1 <= 0.0) {
            dVar13 = -dVar13;
          }
        }
        else {
          if (0.0 < param_1) goto LAB_00407658;
          FUN_0040b798(dVar7,0,&local_10);
          if (local_10 == local_10 + local_8 * 1.000000005) goto joined_r0x004079c0;
          if (0.0 < param_1) goto LAB_00407388;
          dVar7 = (double)FUN_0040cf90(dVar7,0,0);
          dVar13 = -dVar7;
        }
      }
      else {
        dVar13 = (double)FUN_00406c38(param_1 - ((param_1 + 52776558133248.0) - 52776558133248.0),0,
                                      param_1 + 52776558133248.0,&local_18);
        if (dVar13 + local_18 != dVar13) {
LAB_00407658:
          FUN_0040b798(param_1,0,&local_10);
          dVar13 = local_10;
          if (local_10 + local_8 * 1.000000005 != local_10) goto LAB_00407388;
        }
      }
    }
  }
  else if (uVar5 < 0x400368fd) {
    if (uVar18 == 0 || (long)param_1 < 0) {
      dVar7 = param_1 + 1.5707963267948966;
    }
    else {
      dVar7 = 1.5707963267948966 - param_1;
    }
    if (dVar7 < 0.0) {
      dVar13 = 52776558133248.0 - dVar7;
      dVar7 = -6.123233995736766e-17 - ((dVar13 - 52776558133248.0) + dVar7);
    }
    else {
      dVar13 = dVar7 + 52776558133248.0;
      dVar7 = (dVar7 - (dVar13 - 52776558133248.0)) + 6.123233995736766e-17;
    }
    dVar13 = (double)FUN_00406878(dVar7,dVar13,&local_20);
    if (dVar13 == dVar13 + local_20 * 1.02) {
      if ((int)uVar18 < 1) {
        dVar13 = -dVar13;
      }
    }
    else {
      dVar7 = param_1;
      if (param_1 <= 0.0) {
        dVar7 = -param_1;
      }
      dVar7 = 1.5707963267948966 - dVar7;
      if (dVar7 < 0.0) {
        dVar13 = extraout_d16 - dVar7;
        uVar11 = 0xbc91a62633145c07;
        dVar7 = -((dVar13 - extraout_d16) + dVar7);
      }
      else {
        dVar13 = dVar7 + extraout_d16;
        uVar11 = 0x3c91a62633145c07;
        dVar7 = dVar7 - (dVar13 - extraout_d16);
      }
      dVar13 = (double)FUN_00406910(dVar7,uVar11,0,dVar13,&local_18);
      if (dVar13 == dVar13 + local_18) {
        if (param_1 <= 0.0) {
          dVar13 = -dVar13;
        }
      }
      else if (0.0 < param_1) {
        dVar7 = (param_1 - 1.5707963267948966) - 6.123233995736766e-17;
        FUN_0040c600(dVar7,((param_1 - 1.5707963267948966) - dVar7) - 6.123233995736766e-17,
                     &local_10);
        dVar13 = local_10;
        if (local_10 != local_10 + local_8 * 1.000000005) goto LAB_00407388;
      }
      else {
        dVar13 = -param_1 - 1.5707963267948966;
        dVar7 = dVar13 - 6.123233995736766e-17;
        FUN_0040c600(dVar7,(dVar13 - dVar7) - 6.123233995736766e-17,&local_10);
        dVar13 = local_10;
        if (local_10 == local_10 + local_8 * 1.000000005) goto LAB_00407a1c;
        if (0.0 < param_1) goto LAB_00407388;
        dVar7 = (double)FUN_0040cf90(-param_1,0,0);
        dVar13 = -dVar7;
      }
    }
  }
  else if (uVar5 < 0x419921fb) {
    dVar17 = param_1 * 0.6366197723675814 + 6755399441055744.0;
    dVar10 = dVar17 - 6755399441055744.0;
    uVar18 = SUB84(dVar17,0);
    dVar12 = (param_1 - dVar10 * 1.5707963407039642) - dVar10 * -1.3909067564377153e-08;
    dVar15 = dVar12 - dVar10 * -4.9789962505147994e-17;
    dVar19 = (dVar12 - dVar15) - dVar10 * -4.9789962505147994e-17;
    dVar7 = param_1;
    if (param_1 <= 0.0) {
      dVar7 = -param_1;
    }
    if (((uVar18 & 3) == 1) || ((uVar18 & 3) == 3)) {
      if (dVar15 < 0.0) {
        dVar15 = -dVar15;
        dVar19 = -dVar19;
      }
      dVar10 = dVar15 + 52776558133248.0;
      dVar7 = dVar15 - (dVar10 - 52776558133248.0);
      dVar13 = (double)FUN_00406878(dVar19 + dVar7,dVar10,&local_20);
      if (local_20 <= 0.0) {
        local_20 = local_20 * 1.025 - extraout_d16_00;
      }
      else {
        local_20 = extraout_d16_00 + local_20 * 1.025;
      }
      if (dVar13 != local_20 + dVar13) {
        dVar13 = param_1;
        if (param_1 <= 0.0) {
          dVar13 = -param_1;
        }
        dVar13 = (double)FUN_00406910(dVar7,extraout_d22,dVar13 * 3.1e-30,dVar10,&local_18);
        if (dVar13 != dVar13 + local_18) {
          FUN_0040c600(dVar15,extraout_d22_01,&local_10);
          if (local_8 <= 0.0) {
            dVar7 = param_1;
            if (param_1 <= 0.0) {
              dVar7 = -param_1;
            }
            local_18 = local_8 * 1.000000005 - dVar7 * 1.1e-30;
          }
          else {
            dVar7 = param_1;
            if (param_1 <= 0.0) {
              dVar7 = -param_1;
            }
            local_18 = local_8 * 1.000000005 + dVar7 * 1.1e-30;
          }
          if (local_10 == local_10 + local_18) {
            dVar13 = -local_10;
            if (((ulong)dVar17 & 2) == 0) {
              dVar13 = local_10;
            }
          }
          else {
LAB_00407e54:
            dVar13 = (double)FUN_0040cf90(param_1,0,1);
          }
          goto joined_r0x00407b8c;
        }
      }
      if ((uVar18 >> 1 & 1) != 0) {
        dVar13 = -dVar13;
      }
    }
    else {
      dVar13 = dVar15 * dVar15;
      if (((ulong)dVar17 & 3) != 0) {
        dVar15 = -dVar15;
        dVar19 = -dVar19;
      }
      if (dVar13 < 0.01588) {
        dVar17 = dVar19 + (dVar15 * ((((dVar13 * -2.5022014848318398e-08 + 2.755729806860771e-06) *
                                       dVar13 + -0.00019841269834414642) * dVar13 +
                                     0.008333333333332329) * dVar13 + -0.16666666666666666) -
                          dVar19 * 0.5) * dVar13;
        dVar13 = dVar15 + dVar17;
        dVar17 = (dVar15 - dVar13) + dVar17;
        if (dVar17 <= 0.0) {
          local_20 = dVar17 * 1.02 - dVar7 * 1.2e-30;
        }
        else {
          local_20 = dVar7 * 1.2e-30 + dVar17 * 1.02;
        }
        if (dVar13 != local_20 + dVar13) {
          dVar17 = dVar15 * dVar15;
          dVar13 = (dVar15 + 206158430208.0) - 206158430208.0;
          dVar16 = (dVar15 - dVar13) + dVar19;
          dVar14 = dVar13 * -0.1666717529296875 * dVar13;
          dVar7 = dVar15 + dVar14 * dVar13;
          dVar17 = (dVar15 - dVar7) + dVar14 * dVar13 +
                   dVar16 * -0.1666717529296875 * dVar16 * dVar16 +
                   (dVar13 * -0.5000152587890625 * dVar16 +
                   ((((dVar17 * -2.5022014848318398e-08 + 2.755729806860771e-06) * dVar17 +
                     -0.00019841269834414642) * dVar17 + 0.008333333333332329) * dVar17 +
                   5.0862630208387126e-06) * dVar17) * dVar15 + dVar19;
          dVar13 = dVar7 + dVar17;
          dVar17 = (dVar7 - dVar13) + dVar17;
          if (dVar17 <= 0.0) {
            if (param_1 <= 0.0) {
              dVar7 = dVar17 * 1.0005 - -param_1 * 3.1e-30;
            }
            else {
              dVar7 = dVar17 * 1.0005 - param_1 * 3.1e-30;
            }
          }
          else {
            dVar7 = param_1;
            if (param_1 <= 0.0) {
              dVar7 = -param_1;
            }
            dVar7 = dVar17 * 1.0005 + dVar7 * 3.1e-30;
          }
          if (dVar13 != dVar13 + dVar7) {
            if (dVar15 <= 0.0) {
              FUN_0040b798(-dVar15,-dVar19,&local_10);
            }
            else {
              FUN_0040b798(dVar15,dVar19,&local_10);
            }
            if (local_8 <= 0.0) {
              if (param_1 <= 0.0) {
                dVar7 = local_8 * 1.000000001 - -param_1 * 1.1e-30;
              }
              else {
                dVar7 = local_8 * 1.000000001 - param_1 * 1.1e-30;
              }
            }
            else {
              dVar7 = param_1;
              if (param_1 <= 0.0) {
                dVar7 = -param_1;
              }
              dVar7 = local_8 * 1.000000001 + dVar7 * 1.1e-30;
            }
            if (local_10 != local_10 + dVar7) {
              dVar7 = dVar12 - dVar10 * -4.97899623147991e-17;
              dVar15 = dVar7 - dVar10 * -1.9034889620193266e-25;
              dVar7 = ((dVar7 - dVar15) - dVar10 * -1.9034889620193266e-25) +
                      ((dVar12 - dVar7) - dVar10 * -4.97899623147991e-17);
              if ((uVar18 >> 1 & 1) != 0) {
                dVar15 = -dVar15;
                dVar7 = -dVar7;
              }
              if (dVar15 <= 0.0) {
                FUN_0040b798(-dVar15,-dVar7,&local_10);
              }
              else {
                FUN_0040b798(dVar15,dVar7,&local_10);
              }
              if (local_8 <= 0.0) {
                if (param_1 <= 0.0) {
                  dVar7 = local_8 * 1.000000001 - -param_1 * 1.1e-40;
                }
                else {
                  dVar7 = local_8 * 1.000000001 - param_1 * 1.1e-40;
                }
              }
              else {
                dVar7 = param_1;
                if (param_1 <= 0.0) {
                  dVar7 = -param_1;
                }
                dVar7 = local_8 * 1.000000001 + dVar7 * 1.1e-40;
              }
              if (local_10 != local_10 + dVar7) goto LAB_00407e54;
            }
            dVar13 = local_10;
            if (dVar15 <= 0.0) {
              dVar13 = -local_10;
            }
          }
        }
      }
      else {
        dVar7 = dVar15;
        if (dVar15 <= 0.0) {
          dVar7 = -dVar15;
          dVar19 = -dVar19;
        }
        bVar4 = 0.0 < dVar15;
        dVar12 = dVar7 + 52776558133248.0;
        dVar10 = dVar7 - (dVar12 - 52776558133248.0);
        dVar13 = (double)FUN_00406b98(dVar10,dVar19,dVar12,&local_20);
        if (local_20 <= 0.0) {
          local_20 = local_20 * 1.035 - extraout_d16_01;
        }
        else {
          local_20 = extraout_d16_01 + local_20 * 1.035;
        }
        if (dVar13 == local_20 + dVar13) {
          if (!bVar4) {
            dVar13 = -dVar13;
          }
        }
        else {
          dVar13 = param_1;
          if (param_1 <= 0.0) {
            dVar13 = -param_1;
          }
          dVar10 = (double)FUN_00406c38(dVar10,extraout_d22_00,dVar13 * 3.1e-30,dVar12,&local_18);
          if (dVar10 == dVar10 + local_18) {
            dVar13 = -dVar10;
            if (bVar4) {
              dVar13 = dVar10;
            }
          }
          else {
            FUN_0040b798(dVar7,extraout_d22_02,&local_10);
            if (local_8 <= 0.0) {
              dVar7 = param_1;
              if (param_1 <= 0.0) {
                dVar7 = -param_1;
              }
              local_18 = local_8 * 1.000000005 - dVar7 * 1.1e-30;
            }
            else {
              dVar7 = param_1;
              if (param_1 <= 0.0) {
                dVar7 = -param_1;
              }
              local_18 = local_8 * 1.000000005 + dVar7 * 1.1e-30;
            }
            if (local_10 != local_10 + local_18) goto LAB_00407e54;
            dVar13 = -local_10;
            if (bVar4) {
              dVar13 = local_10;
            }
          }
        }
      }
    }
  }
  else if (uVar5 < 0x42f00000) {
    dVar7 = param_1 * 0.6366197723675814 + 6755399441055744.0;
    dVar10 = dVar7 - 6755399441055744.0;
    uVar5 = SUB84(dVar7,0);
    uVar18 = uVar5 & 3;
    uVar6 = (ulong)uVar18;
    dVar13 = (dVar10 + 8e+22) - 8e+22;
    dVar17 = dVar10 - dVar13;
    dVar12 = (((param_1 - dVar13 * 1.5707963407039642) - dVar13 * -1.3909067564377153e-08) -
             dVar17 * 1.5707963407039642) - dVar17 * -1.3909067564377153e-08;
    dVar15 = dVar12 - dVar13 * -4.97899623147991e-17;
    dVar10 = (((dVar12 - dVar15) - dVar13 * -4.97899623147991e-17) - dVar17 * -4.97899623147991e-17)
             - dVar10 * -1.9034889620193266e-25;
    dVar12 = dVar15 + dVar10;
    dVar10 = (dVar15 - dVar12) + dVar10;
    if ((uVar18 == 1) || (uVar18 == 3)) {
      if (dVar12 < 0.0) {
        dVar12 = -dVar12;
        dVar10 = -dVar10;
      }
      dVar13 = (double)FUN_00406878((dVar12 - ((dVar12 + 52776558133248.0) - 52776558133248.0)) +
                                    dVar10,dVar12 + 52776558133248.0,&local_20);
      if (local_20 <= 0.0) {
        local_20 = local_20 * 1.025 + -1e-24;
      }
      else {
        local_20 = local_20 * 1.025 + 1e-24;
      }
      if (dVar13 == local_20 + dVar13) {
        if ((uVar5 >> 1 & 1) != 0) {
          dVar13 = -dVar13;
        }
      }
      else {
        dVar13 = (double)FUN_00406a18(dVar12,dVar10,param_1,uVar6 & 0xffffffff);
      }
    }
    else {
      dVar13 = dVar12 * dVar12;
      if (((ulong)dVar7 & 3) != 0) {
        dVar12 = -dVar12;
        dVar10 = -dVar10;
      }
      if (0.01588 <= dVar13) {
        if (dVar12 <= 0.0) {
          dVar7 = -dVar12;
          dVar13 = -dVar10;
        }
        else {
          dVar7 = dVar12;
          dVar13 = dVar10;
        }
        uVar18 = (uint)(0.0 < dVar12);
        dVar7 = (double)FUN_00406b98(dVar7 - ((dVar7 + 52776558133248.0) - 52776558133248.0),dVar13,
                                     dVar7 + 52776558133248.0,&local_20);
        if (local_20 <= 0.0) {
          local_20 = local_20 * 1.035 + -1e-24;
        }
        else {
          local_20 = local_20 * 1.035 + 1e-24;
        }
        if (dVar7 == local_20 + dVar7) {
          dVar13 = -dVar7;
          if (uVar18 != 0) {
            dVar13 = dVar7;
          }
        }
        else {
          dVar13 = (double)FUN_00406d48(dVar12,dVar10,param_1,uVar6 & 0xffffffff);
        }
      }
      else {
        dVar7 = dVar10 + (dVar12 * ((((dVar13 * -2.5022014848318398e-08 + 2.755729806860771e-06) *
                                      dVar13 + -0.00019841269834414642) * dVar13 +
                                    0.008333333333332329) * dVar13 + -0.16666666666666666) -
                         dVar10 * 0.5) * dVar13;
        dVar13 = dVar12 + dVar7;
        dVar7 = (dVar12 - dVar13) + dVar7;
        if (dVar7 <= 0.0) {
          local_20 = dVar7 * 1.02 + -1e-24;
        }
        else {
          local_20 = dVar7 * 1.02 + 1e-24;
        }
        if (dVar13 != local_20 + dVar13) {
          dVar13 = (double)FUN_004062b0(dVar12,dVar10,param_1,uVar18);
        }
      }
    }
  }
  else if (uVar5 < 0x7ff00000) {
    uVar5 = FUN_0040b408(param_1,&local_18,&local_10);
    uVar18 = uVar5 & 3;
    if (uVar18 == 2) {
      local_10 = -local_10;
      dVar7 = -local_18;
    }
    else if ((uVar18 == 3) || (dVar7 = local_18, uVar18 == 1)) {
      dVar13 = (double)FUN_00406a18(local_18,local_10,param_1,uVar5);
      goto joined_r0x00407b8c;
    }
    if (0.01588 <= local_18 * local_18) {
      dVar13 = (double)FUN_00406d48(dVar7,local_10,param_1);
    }
    else {
      dVar13 = (double)FUN_004062b0();
    }
  }
  else {
    if ((uVar5 == 0x7ff00000) && (SUB84(param_1,0) == 0)) {
      lVar3 = tpidr_el0;
      *(undefined4 *)((undefined *)0x80 + lVar3) = 0x21;
    }
    dVar13 = param_1 / param_1;
  }
joined_r0x00407b8c:
  param_1 = dVar13;
  if ((uVar2 & 0xc00000) != 0) {
LAB_0040717c:
    fpcr = uVar2;
    auVar9._8_8_ = 0;
    auVar9._0_8_ = param_1;
    return auVar9;
  }
LAB_004070d4:
  auVar8._8_8_ = 0;
  auVar8._0_8_ = param_1;
  return auVar8;
}

