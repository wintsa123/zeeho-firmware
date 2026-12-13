// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00201228
// address: 0x201228
// body: available
// range: 0x201228-0x201e4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00201228(undefined1 param_1 [16],undefined1 param_2 [16])

{
  ulong uVar1;
  uint uVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  bool bVar6;
  bool bVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  uint uVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar29;
  undefined1 auVar28 [16];
  ulong uVar30;
  ulong uVar31;
  
  uVar31 = param_2._8_8_;
  uVar30 = param_2._0_8_;
  uVar29 = param_1._8_8_;
  uVar27 = param_1._0_8_;
  uVar1 = fpcr;
  uVar13 = -((long)uVar31 >> 0x3f);
  uVar19 = -((long)uVar29 >> 0x3f);
  uVar20 = uVar31 >> 0x3f;
  uVar14 = uVar31 >> 0x30 & 0x7fff;
  uVar16 = uVar29 >> 0x30 & 0x7fff;
  uVar10 = (uVar29 & 0xffffffffffff) << 3;
  uVar31 = uVar31 << 3;
  uVar3 = uVar31 & 0x7fffffffffff8;
  uVar18 = uVar27 >> 0x3d;
  uVar11 = uVar10 | uVar18;
  uVar22 = uVar27 * 8;
  uVar21 = uVar30 >> 0x3d;
  uVar15 = uVar3 | uVar21;
  uVar25 = uVar30 * 8;
  uVar9 = param_2._12_4_ >> 0x1f;
  uVar12 = uVar11;
  uVar26 = uVar22;
  uVar23 = uVar19;
  if (uVar19 == uVar13) {
    uVar2 = (int)uVar16 - (int)uVar14;
    if (0 < (int)uVar2) {
      if (uVar14 == 0) {
        if (uVar15 == 0 && uVar25 == 0) {
          uVar14 = uVar16;
          uVar13 = uVar19;
          if (uVar16 != 0x7fff) goto LAB_00201500;
          if (uVar11 == 0 && uVar22 == 0) goto LAB_002019a4;
          bVar6 = false;
          uVar10 = (ulong)((uint)(uVar10 >> 0x32) ^ 1);
          uVar15 = uVar11;
          uVar25 = uVar22;
          goto LAB_002015c0;
        }
        uVar2 = uVar2 - 1;
        if (uVar2 != 0) goto joined_r0x002015e4;
        uVar18 = uVar22 + uVar25;
        uVar11 = uVar11 + uVar15;
        if (uVar18 < uVar22) {
          uVar11 = uVar11 + 1;
        }
        uVar14 = uVar16;
      }
      else {
        uVar15 = uVar15 | 0x8000000000000;
joined_r0x002015e4:
        if (uVar16 == 0x7fff) {
          if (uVar11 != 0 || uVar22 != 0) goto LAB_002015b0;
LAB_002015f0:
          uVar19 = (ulong)uVar9;
LAB_002015f4:
          auVar4._8_8_ = 0;
          auVar4._0_8_ = uVar19 << 0x3f | 0x7fff000000000000;
          return auVar4 << 0x40;
        }
        if ((int)uVar2 < 0x75) {
          if ((int)uVar2 < 0x40) {
            uVar11 = uVar11 + (uVar15 >> ((ulong)uVar2 & 0x3f));
            uVar18 = uVar15 << ((ulong)(0x40 - uVar2) & 0x3f) | uVar25 >> ((ulong)uVar2 & 0x3f) |
                     (ulong)(uVar25 << ((ulong)(0x40 - uVar2) & 0x3f) != 0);
          }
          else {
            uVar18 = uVar25 | uVar15 << ((ulong)(0x80 - uVar2) & 0x3f);
            if (uVar2 == 0x40) {
              uVar18 = uVar25;
            }
            uVar18 = (ulong)(uVar18 != 0) | uVar15 >> ((ulong)(uVar2 - 0x40) & 0x3f);
          }
        }
        else {
          uVar18 = (ulong)(uVar15 != 0 || uVar25 != 0);
        }
        uVar18 = uVar18 + uVar22;
        if (uVar18 < uVar22) {
          uVar11 = uVar11 + 1;
        }
        uVar14 = uVar16;
      }
LAB_00201810:
      uVar12 = uVar11;
      uVar26 = uVar18;
      uVar13 = uVar19;
      if ((uVar11 >> 0x33 & 1) == 0) goto LAB_00201500;
      uVar17 = uVar14 + 1;
      if (uVar17 != 0x7fff) {
        bVar6 = false;
        uVar26 = uVar18 & 1 | uVar18 >> 1 | uVar11 << 0x3f;
        uVar12 = (uVar11 & 0xfff7ffffffffffff) >> 1;
        uVar18 = uVar18 & 1 | uVar18 >> 1 & 7;
        goto LAB_00201360;
      }
LAB_00201918:
      uVar18 = uVar1 & 0xc00000;
      if (uVar18 != 0) {
        if (uVar18 != 0x400000) {
          if (uVar18 == 0x800000) {
            uVar20 = 0;
            if (uVar19 == 0) goto LAB_00201cc4;
            uVar20 = 1;
            uVar10 = 0x14;
            goto LAB_00201638;
          }
          if (uVar18 == 0x400000) {
            uVar12 = 0xffffffffffffffff;
            uVar17 = 0x7ffe;
            uVar26 = 0xffffffffffffffff;
            bVar6 = false;
            uVar10 = 0x14;
            uVar18 = uVar26;
            uVar13 = uVar19;
            bVar7 = false;
            if (uVar19 != 0) goto LAB_00201380;
            goto LAB_002016e0;
          }
          if (uVar18 == 0x800000) {
            uVar12 = 0xffffffffffffffff;
            uVar17 = 0x7ffe;
            uVar26 = 0xffffffffffffffff;
            bVar6 = false;
            uVar10 = 0x14;
            uVar13 = uVar19;
            goto LAB_002016dc;
          }
          uVar12 = 0xffffffffffffffff;
          uVar17 = 0x7ffe;
          uVar26 = 0xffffffffffffffff;
          bVar6 = false;
          uVar10 = 0x14;
          uVar13 = uVar19;
          goto LAB_00201380;
        }
        uVar20 = 1;
        if (uVar19 == 0) {
          uVar20 = 0;
          uVar10 = 0x14;
          goto LAB_00201638;
        }
LAB_00201cc4:
        uVar15 = 0xffffffffffffffff;
        uVar16 = 0x7ffe;
        uVar25 = 0xffffffffffffffff;
        uVar10 = 0x14;
        goto LAB_00201390;
      }
      uVar10 = 0x14;
LAB_00201638:
      uVar18 = 0;
      uVar21 = uVar20 << 0x3f | 0x7fff000000000000;
      goto LAB_00201654;
    }
    if (uVar2 != 0) {
      if (uVar16 == 0) {
        if (uVar11 != 0 || uVar22 != 0) {
          if (uVar2 == 0xffffffff) {
            uVar18 = uVar22 + uVar25;
            uVar11 = uVar11 + uVar15;
            if (uVar18 < uVar25) {
              uVar11 = uVar11 + 1;
            }
            goto LAB_00201810;
          }
          uVar2 = ~uVar2;
          goto joined_r0x00201a30;
        }
        if (uVar14 != 0x7fff) {
          uVar12 = uVar15;
          uVar26 = uVar25;
          uVar13 = uVar19;
          goto LAB_00201500;
        }
        if (uVar15 == 0 && uVar25 == 0) goto LAB_002019a4;
      }
      else {
        uVar2 = -uVar2;
        uVar11 = uVar11 | 0x8000000000000;
joined_r0x00201a30:
        if (uVar14 != 0x7fff) {
          if ((int)uVar2 < 0x75) {
            if ((int)uVar2 < 0x40) {
              uVar18 = uVar11 << ((ulong)(0x40 - uVar2) & 0x3f) | uVar22 >> ((ulong)uVar2 & 0x3f) |
                       (ulong)(uVar22 << ((ulong)(0x40 - uVar2) & 0x3f) != 0);
              uVar11 = uVar15 + (uVar11 >> ((ulong)uVar2 & 0x3f));
            }
            else {
              uVar18 = uVar22 | uVar11 << ((ulong)(0x80 - uVar2) & 0x3f);
              if (uVar2 == 0x40) {
                uVar18 = uVar22;
              }
              uVar18 = (ulong)(uVar18 != 0) | uVar11 >> ((ulong)(uVar2 - 0x40) & 0x3f);
              uVar11 = uVar15;
            }
          }
          else {
            uVar18 = (ulong)(uVar11 != 0 || uVar22 != 0);
            uVar11 = uVar15;
          }
          uVar18 = uVar18 + uVar25;
          if (uVar18 < uVar25) {
            uVar11 = uVar11 + 1;
          }
          goto LAB_00201810;
        }
        if (uVar15 == 0 && uVar25 == 0) goto LAB_002015f0;
      }
      uVar10 = uVar3 >> 0x32 ^ 1;
      bVar6 = false;
      uVar13 = uVar19;
      goto LAB_002015c0;
    }
    uVar17 = uVar16 + 1;
    bVar6 = false;
    if (1 < (uVar17 & 0x7fff)) {
      if (uVar17 == 0x7fff) goto LAB_00201918;
      uVar11 = uVar11 + uVar15;
      if (uVar22 + uVar25 < uVar22) {
        uVar11 = uVar11 + 1;
      }
      uVar18 = uVar22 + uVar25 >> 1;
      uVar26 = uVar18 | uVar11 << 0x3f;
      uVar18 = uVar18 & 7;
      uVar12 = uVar11 >> 1;
      uVar13 = uVar19;
      goto LAB_00201360;
    }
    if (uVar16 == 0) {
      uVar21 = uVar15 | uVar25;
      uVar12 = uVar15;
      uVar20 = uVar19;
      uVar26 = uVar25;
      uVar13 = uVar19;
      if (uVar11 != 0 || uVar22 != 0) {
        if (uVar21 == 0) goto LAB_00201794;
        uVar26 = uVar22 + uVar25;
        uVar12 = uVar11 + uVar15;
        if (uVar26 < uVar22) {
          uVar12 = uVar12 + 1;
        }
        if ((uVar12 >> 0x33 & 1) != 0) {
          uVar12 = uVar12 & 0xfff7ffffffffffff;
          uVar18 = 0;
          uVar17 = 1;
          goto LAB_00201360;
        }
        uVar21 = uVar26 | uVar12;
      }
      goto joined_r0x00201350;
    }
    if (uVar16 == 0x7fff) {
      if (uVar11 != 0 || uVar22 != 0) {
        uVar10 = (uVar29 & 0xffffffffffff) >> 0x2f ^ 1;
        uVar9 = (uint)uVar10;
        if (uVar14 == 0x7fff) {
          if (uVar15 == 0 && uVar25 == 0) goto LAB_00201d50;
          goto LAB_00201d3c;
        }
        goto LAB_00201b04;
      }
      if (uVar14 == 0x7fff) {
        if (uVar15 == 0 && uVar25 == 0) goto LAB_002019a4;
        goto LAB_00201dec;
      }
      uVar13 = uVar19;
      goto LAB_00201ddc;
    }
    if (uVar14 != 0x7fff) {
      if (uVar11 == 0 && uVar22 == 0) {
        uVar10 = 0;
        uVar14 = 0x7fff;
        uVar13 = uVar19;
        goto LAB_002015c0;
      }
      uVar10 = 0;
LAB_00201b04:
      if (uVar15 == 0 && uVar25 == 0) {
LAB_00201d50:
        uVar25 = uVar22;
        uVar15 = uVar11;
        uVar14 = 0x7fff;
        goto LAB_002015c0;
      }
LAB_00201b0c:
      uVar25 = uVar27 & 0x1fffffffffffffff | uVar18 << 0x3d;
      uVar18 = uVar29 & 0xffffffffffff;
      if ((uVar29 & 0xffffffffffff) >> 0x2f != 0) {
        if (uVar3 >> 0x32 == 0) {
          uVar25 = uVar30 & 0x1fffffffffffffff | uVar21 << 0x3d;
          uVar18 = uVar3 >> 3;
          uVar19 = uVar13;
        }
      }
      uVar15 = uVar25 >> 0x3d | uVar18 << 3;
      uVar25 = uVar25 << 3;
      uVar14 = 0x7fff;
      uVar13 = uVar19;
      goto LAB_002015c0;
    }
    if (uVar15 != 0 || uVar25 != 0) {
LAB_00201dec:
      uVar9 = 0;
LAB_00201d3c:
      if ((uVar31 & 0x4000000000000) == 0) {
        uVar9 = 1;
      }
      uVar10 = (ulong)uVar9;
      if (uVar11 == 0 && uVar22 == 0) {
        uVar11 = uVar15;
        uVar22 = uVar25;
        goto LAB_00201d50;
      }
      goto LAB_00201b0c;
    }
    uVar10 = 0;
    if (uVar11 != 0 || uVar22 != 0) goto LAB_00201d50;
LAB_002019a4:
    uVar18 = 0;
    uVar15 = 0;
    uVar10 = 0;
    uVar20 = uVar19;
LAB_00201730:
    if (uVar15 != 0 || uVar18 != 0) goto LAB_00201738;
    uVar18 = 0;
    uVar21 = 0x7fff;
    uVar15 = 0;
  }
  else {
    uVar2 = (int)uVar16 - (int)uVar14;
    if ((int)uVar2 < 1) {
      uVar24 = param_2._12_4_ >> 0x1f;
      if (uVar2 != 0) {
        if (uVar16 == 0) {
          if (uVar11 != 0 || uVar22 != 0) {
            if (uVar2 == 0xffffffff) {
              uVar26 = uVar25 + uVar27 * -8;
              uVar19 = (ulong)uVar24;
              uVar12 = uVar15 - (uVar11 + (uVar25 < uVar26));
              goto LAB_002012c8;
            }
            uVar2 = ~uVar2;
            goto joined_r0x00201a98;
          }
          if (uVar14 != 0x7fff) {
            uVar19 = (ulong)uVar24;
            uVar12 = uVar15;
            uVar26 = uVar25;
            goto LAB_00201500;
          }
          if (uVar15 == 0 && uVar25 == 0) {
            uVar19 = (ulong)uVar24;
            goto LAB_002019a4;
          }
        }
        else {
          uVar2 = -uVar2;
          uVar11 = uVar11 | 0x8000000000000;
joined_r0x00201a98:
          if (uVar14 != 0x7fff) {
            if ((int)uVar2 < 0x75) {
              if ((int)uVar2 < 0x40) {
                uVar15 = uVar15 - (uVar11 >> ((ulong)uVar2 & 0x3f));
                uVar26 = uVar11 << ((ulong)(0x40 - uVar2) & 0x3f) | uVar22 >> ((ulong)uVar2 & 0x3f)
                         | (ulong)(uVar22 << ((ulong)(0x40 - uVar2) & 0x3f) != 0);
              }
              else {
                uVar18 = uVar22 | uVar11 << ((ulong)(0x80 - uVar2) & 0x3f);
                if (uVar2 == 0x40) {
                  uVar18 = uVar22;
                }
                uVar26 = (ulong)(uVar18 != 0) | uVar11 >> ((ulong)(uVar2 - 0x40) & 0x3f);
              }
            }
            else {
              uVar26 = (ulong)(uVar11 != 0 || uVar22 != 0);
            }
            uVar26 = uVar25 - uVar26;
            uVar19 = (ulong)uVar24;
            uVar12 = uVar15 - (uVar25 < uVar26);
            goto LAB_002012c8;
          }
          if (uVar15 == 0 && uVar25 == 0) goto LAB_002015f0;
        }
        uVar19 = (ulong)uVar24;
        uVar10 = uVar3 >> 0x32 ^ 1;
        bVar6 = false;
LAB_002015c0:
        uVar18 = uVar15 & 0x8000000000000;
        uVar16 = uVar14;
        uVar20 = uVar19;
        if ((bVar6) && (((uint)uVar1 >> 0xb & 1) != 0)) {
          uVar10 = (ulong)((uint)uVar10 | 8);
        }
        goto LAB_0020138c;
      }
      uVar10 = 0;
      if (1 < (uVar16 + 1 & 0x7fff)) {
        uVar26 = uVar22 + uVar30 * -8;
        uVar18 = uVar11 - (uVar15 + (uVar22 < uVar26));
        if ((uVar18 >> 0x33 & 1) != 0) {
          uVar26 = uVar25 + uVar27 * -8;
          uVar19 = (ulong)uVar9;
          uVar18 = uVar15 - (uVar11 + (uVar25 < uVar26));
          goto LAB_002012d0;
        }
        if (uVar26 != 0 || uVar18 != 0) {
          uVar13 = uVar19;
          goto LAB_002012d0;
        }
        uVar18 = 0;
        uVar16 = 0;
        uVar20 = (ulong)((uVar1 & 0xc00000) == 0x800000);
        uVar15 = 0;
        goto LAB_00201520;
      }
      if (uVar16 == 0) {
        if (uVar11 == 0 && uVar22 == 0) {
          if (uVar15 == 0 && uVar25 == 0) goto LAB_00201c64;
          uVar19 = (ulong)uVar24;
          uVar11 = uVar15;
          uVar22 = uVar25;
          uVar23 = uVar13;
        }
        else if (uVar15 != 0 || uVar25 != 0) {
          uVar26 = uVar22 + uVar30 * -8;
          uVar12 = uVar11 - (uVar15 + (uVar22 < uVar26));
          if ((uVar12 >> 0x33 & 1) != 0) {
            uVar26 = uVar25 + uVar27 * -8;
            uVar12 = uVar15 - (uVar11 + (uVar25 < uVar26));
            uVar21 = uVar26 | uVar12;
            uVar20 = (ulong)uVar24;
            goto joined_r0x00201350;
          }
          if (uVar26 != 0 || uVar12 != 0) {
            uVar18 = 0;
            bVar6 = true;
            uVar17 = uVar16;
            uVar13 = uVar19;
            goto LAB_00201360;
          }
LAB_00201c64:
          uVar15 = 0;
          uVar18 = 0;
          uVar20 = (ulong)((uVar1 & 0xc00000) == 0x800000);
          goto LAB_00201520;
        }
LAB_00201794:
        uVar10 = 0;
        bVar6 = true;
        uVar15 = uVar11;
        uVar14 = 0;
        uVar25 = uVar22;
        uVar13 = uVar23;
        goto LAB_002015c0;
      }
      uVar26 = uVar19;
      if (uVar16 != 0x7fff) {
        if (uVar14 == 0x7fff) {
LAB_00201b50:
          uVar10 = 0;
          goto LAB_00201b54;
        }
        if (uVar11 == 0 && uVar22 == 0) goto LAB_00201c4c;
        uVar10 = 0;
LAB_002018bc:
        if (uVar15 != 0 || uVar25 != 0) {
LAB_002018c0:
          uVar26 = uVar27 & 0x1fffffffffffffff | uVar18 << 0x3d;
          uVar18 = uVar29 & 0xffffffffffff;
          if ((uVar29 & 0xffffffffffff) >> 0x2f != 0) {
            if (uVar3 >> 0x32 == 0) {
              uVar26 = uVar30 & 0x1fffffffffffffff | uVar21 << 0x3d;
              uVar18 = uVar3 >> 3;
              uVar19 = uVar13;
            }
          }
          bVar6 = false;
          uVar15 = uVar26 >> 0x3d | uVar18 << 3;
          uVar14 = 0x7fff;
          uVar25 = uVar26 << 3;
          uVar13 = uVar19;
          goto LAB_002015c0;
        }
LAB_00201b74:
        bVar6 = false;
        uVar15 = uVar11;
        uVar14 = 0x7fff;
        uVar25 = uVar22;
        uVar13 = uVar26;
        goto LAB_002015c0;
      }
      if (uVar11 == 0 && uVar22 == 0) {
        if (uVar14 == 0x7fff) goto LAB_00201b50;
LAB_00201c4c:
        if (uVar15 == 0 && uVar25 == 0) goto LAB_00201c50;
LAB_00201b64:
        uVar19 = (ulong)uVar24;
        uVar11 = uVar15;
        uVar22 = uVar25;
        uVar26 = uVar13;
        goto LAB_00201b74;
      }
      uVar10 = (uVar29 & 0xffffffffffff) >> 0x2f ^ 1;
      if (uVar14 != 0x7fff) goto LAB_002018bc;
LAB_00201b54:
      if (uVar15 != 0 || uVar25 != 0) {
        uVar9 = (uint)uVar10;
        if ((uVar31 & 0x4000000000000) == 0) {
          uVar9 = 1;
        }
        uVar10 = (ulong)uVar9;
        if (uVar11 != 0 || uVar22 != 0) goto LAB_002018c0;
        goto LAB_00201b64;
      }
      if (uVar11 != 0 || uVar22 != 0) goto LAB_00201b74;
LAB_00201c50:
      uVar10 = 1;
      uVar18 = 0xffffffffffffffff;
      uVar20 = 0;
      uVar15 = 0xffffffffffff;
LAB_00201738:
      uVar21 = 0x7fff;
      uVar15 = uVar15 & 0xffffffffffff | 0x800000000000;
    }
    else {
      if (uVar14 == 0) {
        if (uVar15 != 0 || uVar25 != 0) {
          uVar2 = uVar2 - 1;
          if (uVar2 != 0) goto joined_r0x0020145c;
          uVar26 = uVar22 + uVar30 * -8;
          uVar12 = uVar11 - (uVar15 + (uVar22 < uVar26));
          uVar14 = uVar16;
          uVar13 = uVar19;
          goto LAB_002012c8;
        }
        uVar14 = uVar16;
        uVar13 = uVar19;
        if (uVar16 == 0x7fff) {
          if (uVar11 == 0 && uVar22 == 0) goto LAB_002019a4;
          goto LAB_002015b0;
        }
LAB_00201500:
        uVar21 = uVar26 | uVar12;
        uVar18 = uVar26 & 7;
        bVar6 = false;
        uVar17 = uVar14;
        uVar20 = uVar19;
        if (uVar14 == 0) goto joined_r0x00201350;
LAB_00201360:
        uVar15 = uVar12;
        uVar16 = uVar17;
        uVar25 = uVar26;
        if (uVar18 == 0) {
LAB_00201ddc:
          uVar10 = 0;
          uVar14 = uVar16;
          goto LAB_002015c0;
        }
        uVar18 = uVar1 & 0xc00000;
        if (uVar18 == 0x400000) {
          uVar10 = 0x10;
          uVar18 = uVar26;
          bVar7 = bVar6;
          if (uVar13 == 0) {
LAB_002016e0:
            bVar6 = bVar7;
            uVar26 = uVar18 + 8;
            if (uVar26 < uVar18) {
              uVar12 = uVar12 + 1;
            }
          }
        }
        else if (uVar18 == 0x800000) {
          uVar10 = 0x10;
LAB_002016dc:
          uVar18 = uVar26;
          bVar7 = bVar6;
          if (uVar13 != 0) goto LAB_002016e0;
        }
        else if (uVar18 == 0) {
          uVar10 = 0x10;
          if ((uVar26 & 0xf) != 4) {
            if (uVar26 + 4 < uVar26) {
              uVar12 = uVar12 + 1;
            }
            uVar26 = uVar26 + 4;
          }
        }
        else {
          uVar10 = 0x10;
        }
LAB_00201380:
        uVar18 = uVar12 & 0x8000000000000;
        uVar15 = uVar12;
        uVar16 = uVar17;
        uVar20 = uVar19;
        uVar25 = uVar26;
        if (bVar6) {
          uVar10 = (ulong)((uint)uVar10 | 8);
        }
LAB_0020138c:
        uVar19 = uVar13;
        if (uVar18 == 0) {
          uVar18 = uVar25 >> 3 | uVar15 << 0x3d;
          uVar15 = uVar15 >> 3;
          if (uVar16 == 0x7fff) goto LAB_00201730;
        }
        else {
LAB_00201390:
          if (uVar16 + 1 != 0x7fff) {
            uVar21 = (ulong)((uint)(uVar16 + 1) & 0x7fff);
            uVar18 = uVar25 >> 3 | uVar15 << 0x3d;
            uVar15 = (uVar15 & 0xfff7ffffffffffff) >> 3 & 0xffffffffffff;
            goto LAB_002013b0;
          }
          uVar1 = uVar1 & 0xc00000;
          if (uVar1 == 0) {
LAB_00201634:
            uVar10 = (ulong)((uint)uVar10 | 0x14);
            goto LAB_00201638;
          }
          if (uVar1 == 0x400000) {
            if (uVar19 == 0) goto LAB_00201634;
          }
          else if (uVar1 == 0x800000 && uVar19 != 0) goto LAB_00201634;
          uVar18 = 0xffffffffffffffff;
          uVar10 = (ulong)((uint)uVar10 | 0x14);
          uVar15 = 0x1fffffffffffffff;
          uVar16 = 0x7ffe;
        }
      }
      else {
        uVar15 = uVar15 | 0x8000000000000;
joined_r0x0020145c:
        if (uVar16 == 0x7fff) {
          if (uVar11 == 0 && uVar22 == 0) goto LAB_002015f4;
LAB_002015b0:
          bVar6 = false;
          uVar10 = (uVar29 & 0xffffffffffff) >> 0x2f ^ 1;
          uVar15 = uVar11;
          uVar14 = uVar16;
          uVar25 = uVar22;
          uVar13 = uVar19;
          goto LAB_002015c0;
        }
        if ((int)uVar2 < 0x75) {
          if ((int)uVar2 < 0x40) {
            uVar11 = uVar11 - (uVar15 >> ((ulong)uVar2 & 0x3f));
            uVar26 = uVar15 << ((ulong)(0x40 - uVar2) & 0x3f) | uVar25 >> ((ulong)uVar2 & 0x3f) |
                     (ulong)(uVar25 << ((ulong)(0x40 - uVar2) & 0x3f) != 0);
          }
          else {
            uVar18 = uVar25 | uVar15 << ((ulong)(0x80 - uVar2) & 0x3f);
            if (uVar2 == 0x40) {
              uVar18 = uVar25;
            }
            uVar26 = (ulong)(uVar18 != 0) | uVar15 >> ((ulong)(uVar2 - 0x40) & 0x3f);
          }
        }
        else {
          uVar26 = (ulong)(uVar15 != 0 || uVar25 != 0);
        }
        uVar26 = uVar22 - uVar26;
        uVar12 = uVar11 - (uVar22 < uVar26);
        uVar14 = uVar16;
        uVar13 = uVar19;
LAB_002012c8:
        uVar18 = uVar12 & 0x7ffffffffffff;
        uVar16 = uVar14;
        if ((uVar12 >> 0x33 & 1) == 0) goto LAB_00201500;
LAB_002012d0:
        iVar8 = (int)LZCOUNT(uVar26) + 0x40;
        if (uVar18 != 0) {
          iVar8 = (int)LZCOUNT(uVar18);
        }
        uVar9 = iVar8 - 0xc;
        if ((int)uVar9 < 0x40) {
          uVar18 = uVar26 >> ((ulong)(0x40 - uVar9) & 0x3f) | uVar18 << ((ulong)uVar9 & 0x3f);
          uVar26 = uVar26 << ((ulong)uVar9 & 0x3f);
        }
        else {
          uVar18 = uVar26 << ((ulong)(iVar8 - 0x4c) & 0x3f);
          uVar26 = 0;
        }
        if ((long)(int)uVar9 < (long)uVar16) {
          uVar12 = uVar18 & 0xfff7ffffffffffff;
          uVar14 = uVar16 - (long)(int)uVar9;
          goto LAB_00201500;
        }
        iVar8 = uVar9 - (int)uVar16;
        uVar9 = iVar8 + 1;
        uVar20 = uVar19;
        if ((int)uVar9 < 0x40) {
          uVar12 = uVar18 >> ((ulong)uVar9 & 0x3f);
          uVar26 = uVar18 << ((ulong)(0x40 - uVar9) & 0x3f) | uVar26 >> ((ulong)uVar9 & 0x3f) |
                   (ulong)(uVar26 << ((ulong)(0x40 - uVar9) & 0x3f) != 0);
          uVar21 = uVar26 | uVar12;
        }
        else {
          uVar21 = uVar26 | uVar18 << ((ulong)(0x80 - uVar9) & 0x3f);
          if (uVar9 == 0x40) {
            uVar21 = uVar26;
          }
          uVar21 = (ulong)(uVar21 != 0) | uVar18 >> ((ulong)(iVar8 - 0x3f) & 0x3f);
          uVar12 = 0;
          uVar26 = uVar21;
        }
joined_r0x00201350:
        if (uVar21 != 0) {
          uVar18 = uVar26 & 7;
          bVar6 = true;
          uVar17 = 0;
          uVar19 = uVar20;
          goto LAB_00201360;
        }
        uVar18 = 0;
        uVar16 = 0;
        uVar10 = 0;
        uVar15 = 0;
      }
LAB_00201520:
      uVar15 = uVar15 & 0xffffffffffff;
      uVar21 = (ulong)((uint)uVar16 & 0x7fff);
    }
  }
LAB_002013b0:
  uVar21 = uVar15 | uVar21 << 0x30 | uVar20 << 0x3f;
  if ((int)uVar10 == 0) {
    auVar28._8_8_ = uVar21;
    auVar28._0_8_ = uVar18;
    return auVar28;
  }
LAB_00201654:
  FUN_002044f8(uVar10);
  auVar5._8_8_ = uVar21;
  auVar5._0_8_ = uVar18;
  return auVar5;
}

