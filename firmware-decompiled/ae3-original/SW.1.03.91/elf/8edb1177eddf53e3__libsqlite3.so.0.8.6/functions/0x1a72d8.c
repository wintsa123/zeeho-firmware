// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_001a72d8
// address: 0x1a72d8
// body: available
// range: 0x1a72d8-0x1a7ca7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_001a72d8(undefined1 param_1 [16],undefined1 param_2 [16])

{
  undefined1 auVar1 [16];
  bool bVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  long lVar21;
  ulong uVar22;
  long lVar23;
  ulong uVar24;
  ulong uVar25;
  undefined1 auVar26 [16];
  
  uVar11 = param_2._8_8_;
  uVar6 = param_2._0_8_;
  uVar17 = param_1._8_8_;
  uVar10 = param_1._0_8_;
  uVar14 = fpcr;
  uVar9 = uVar17 >> 0x30 & 0x7fff;
  uVar19 = uVar17 & 0xffffffffffff;
  iVar8 = (int)uVar9;
  if (iVar8 == 0) {
    if (uVar19 == 0 && uVar10 == 0) {
      uVar10 = 0;
      uVar9 = 4;
      lVar15 = 0;
      lVar23 = 1;
      uVar3 = 0;
      uVar19 = 0;
    }
    else {
      lVar15 = LZCOUNT(uVar10) + 0x40;
      if (uVar19 != 0) {
        lVar15 = LZCOUNT(uVar19);
      }
      iVar8 = (int)(lVar15 + -0xf);
      if (lVar15 + -0xf < 0x3d) {
        uVar19 = uVar10 >> ((ulong)(0x3d - iVar8) & 0x3f) | uVar19 << ((ulong)(iVar8 + 3) & 0x3f);
        uVar10 = uVar10 << ((ulong)(iVar8 + 3) & 0x3f);
      }
      else {
        uVar19 = uVar10 << ((ulong)(iVar8 - 0x3d) & 0x3f);
        uVar10 = 0;
      }
      uVar9 = 0;
      lVar15 = -0x3fef - lVar15;
      lVar23 = 0;
      uVar3 = 0;
    }
LAB_001a734c:
    uVar13 = uVar11 >> 0x30 & 0x7fff;
    iVar8 = (int)uVar13;
    uVar18 = uVar19;
    if (iVar8 != 0) goto LAB_001a7368;
LAB_001a7420:
    uVar18 = uVar11 & 0xffffffffffff;
    if (uVar18 == 0 && uVar6 == 0) {
      uVar9 = uVar9 | 1;
      uVar4 = 0;
      uVar6 = 0;
      lVar21 = 1;
    }
    else {
      lVar12 = LZCOUNT(uVar6) + 0x40;
      if (uVar18 != 0) {
        lVar12 = LZCOUNT(uVar18);
      }
      iVar8 = (int)(lVar12 + -0xf);
      if (lVar12 + -0xf < 0x3d) {
        uVar4 = uVar6 >> ((ulong)(0x3d - iVar8) & 0x3f) | uVar18 << ((ulong)(iVar8 + 3) & 0x3f);
        uVar6 = uVar6 << ((ulong)(iVar8 + 3) & 0x3f);
      }
      else {
        uVar4 = uVar6 << ((ulong)(iVar8 - 0x3d) & 0x3f);
        uVar6 = 0;
      }
      lVar21 = 0;
      lVar15 = lVar15 + lVar12 + 0x3fef;
    }
  }
  else {
    if (iVar8 != 0x7fff) {
      uVar18 = uVar10 >> 0x3d;
      uVar10 = uVar10 << 3;
      uVar19 = uVar18 | 0x8000000000000 | uVar19 << 3;
      lVar23 = 0;
      lVar15 = uVar9 - 0x3fff;
      uVar3 = 0;
      uVar9 = 0;
      goto LAB_001a734c;
    }
    if (uVar19 != 0 || uVar10 != 0) {
      lVar15 = 0x7fff;
      uVar3 = (uint)(uVar19 >> 0x2f) ^ 1;
      lVar23 = 3;
      uVar9 = 0xc;
      goto LAB_001a734c;
    }
    uVar13 = uVar11 >> 0x30 & 0x7fff;
    uVar10 = 0;
    uVar9 = 8;
    lVar15 = 0x7fff;
    lVar23 = 2;
    uVar3 = 0;
    iVar8 = (int)uVar13;
    uVar19 = 0;
    uVar18 = 0;
    if (iVar8 == 0) goto LAB_001a7420;
LAB_001a7368:
    uVar4 = uVar11 & 0xffffffffffff;
    uVar19 = uVar18;
    if (iVar8 == 0x7fff) {
      lVar15 = lVar15 + -0x7fff;
      if (uVar4 == 0 && uVar6 == 0) {
        uVar9 = uVar9 | 2;
        uVar4 = 0;
        uVar6 = 0;
        lVar21 = 2;
      }
      else {
        uVar9 = uVar9 | 3;
        if ((uVar11 & 0x800000000000) == 0) {
          uVar3 = 1;
        }
        lVar21 = 3;
      }
    }
    else {
      uVar4 = uVar6 >> 0x3d | 0x8000000000000 | uVar4 << 3;
      uVar6 = uVar6 << 3;
      lVar15 = lVar15 - (uVar13 - 0x3fff);
      lVar21 = 0;
    }
  }
  uVar5 = param_2._12_4_ >> 0x1f;
  uVar11 = uVar11 >> 0x3f;
  uVar18 = (ulong)((param_1._12_4_ ^ param_2._12_4_) >> 0x1f);
  if (uVar9 == 7) {
LAB_001a7560:
    uVar18 = uVar11;
    if (lVar21 == 2) {
LAB_001a7594:
      uVar11 = 0x7fff;
      uVar19 = 0;
      uVar10 = 0;
    }
    else {
      if (lVar21 != 3) {
        if (lVar21 == 1) {
          uVar11 = 0;
          uVar19 = 0;
          uVar10 = 0;
          goto LAB_001a75b8;
        }
        lVar23 = lVar15 + 0x3fff;
LAB_001a78cc:
        if (lVar23 < 1) {
          uVar19 = 1 - lVar23;
          if ((long)uVar19 < 0x75) goto LAB_001a7950;
          uVar10 = 0;
          if (uVar6 != 0 || uVar4 != 0) {
LAB_001a7b14:
            uVar3 = uVar3 | 0x10;
            if ((uVar14 & 0xc00000) == 0x400000) {
              uVar10 = (ulong)(uVar18 == 0);
            }
            else {
              uVar10 = 0;
              if ((uVar14 & 0xc00000) == 0x800000) {
                uVar10 = (ulong)(uVar18 != 0);
              }
            }
          }
          uVar3 = uVar3 | 8;
          uVar19 = 0;
          uVar11 = 0;
        }
        else {
          uVar5 = uVar3;
          uVar19 = uVar6;
          uVar10 = uVar18;
          if ((uVar6 & 7) == 0) {
LAB_001a78dc:
          }
          else {
            uVar11 = uVar14 & 0xc00000;
            uVar5 = uVar3 | 0x10;
            if (uVar11 == 0x400000) {
LAB_001a7bd4:
              uVar18 = 1;
              uVar19 = uVar6;
              uVar5 = uVar3 | 0x10;
              if (uVar10 == 0) {
                uVar19 = uVar6 + 8;
                uVar18 = 0;
                if (uVar19 < uVar6) {
                  uVar4 = uVar4 + 1;
                }
              }
            }
            else if (uVar11 == 0x800000) {
LAB_001a7bb0:
              uVar18 = 0;
              uVar19 = uVar6;
              uVar5 = uVar3 | 0x10;
              if (uVar10 != 0) {
                uVar18 = 1;
                if (uVar6 + 8 < uVar6) {
                  uVar4 = uVar4 + 1;
                }
                uVar19 = uVar6 + 8;
              }
            }
            else {
              if (uVar11 != 0) goto LAB_001a78dc;
              if ((uVar6 & 0xf) != 4) {
LAB_001a7a20:
                if (uVar6 + 4 < uVar6) {
                  uVar4 = uVar4 + 1;
                }
                uVar19 = uVar6 + 4;
                uVar10 = uVar18;
                uVar5 = uVar3 | 0x10;
              }
            }
          }
LAB_001a78e0:
          uVar3 = uVar5;
          if ((uVar4 >> 0x34 & 1) != 0) {
            uVar4 = uVar4 & 0xffefffffffffffff;
            lVar23 = lVar15 + 0x4000;
          }
          if (lVar23 < 0x7fff) {
            uVar11 = (ulong)((uint)lVar23 & 0x7fff);
            uVar10 = uVar19 >> 3 | uVar4 << 0x3d;
            uVar19 = uVar4 >> 3 & 0xffffffffffff;
            goto LAB_001a75b8;
          }
          uVar14 = uVar14 & 0xc00000;
          if (uVar14 == 0x400000) {
            bVar2 = uVar10 != 0;
            uVar19 = 0xffffffffffff;
            if (!bVar2) {
              uVar19 = 0;
            }
            uVar5 = 0x7ffe;
            if (!bVar2) {
              uVar5 = 0x7fff;
            }
            uVar11 = (ulong)uVar5;
            uVar10 = -(ulong)bVar2;
          }
          else if (uVar14 == 0x800000) {
            bVar2 = uVar10 == 0;
            uVar19 = 0xffffffffffff;
            if (!bVar2) {
              uVar19 = 0;
            }
            uVar5 = 0x7ffe;
            if (!bVar2) {
              uVar5 = 0x7fff;
            }
            uVar11 = (ulong)uVar5;
            uVar10 = -(ulong)bVar2;
          }
          else {
            bVar2 = uVar14 != 0;
            uVar19 = 0;
            if (bVar2) {
              uVar19 = 0xffffffffffff;
            }
            uVar5 = 0x7ffe;
            if (!bVar2) {
              uVar5 = 0x7fff;
            }
            uVar11 = (ulong)uVar5;
            uVar10 = -(ulong)bVar2;
          }
          uVar3 = uVar3 | 0x14;
        }
        goto LAB_001a749c;
      }
      uVar5 = (uint)uVar18;
LAB_001a73e0:
      uVar19 = uVar4 & 0xffffffffffff | 0x800000000000;
      uVar11 = 0x7fff;
      uVar10 = uVar6;
      uVar18 = (ulong)uVar5;
    }
  }
  else {
    if (7 < uVar9) {
      if (uVar9 == 0xb) goto LAB_001a7560;
      if (0xb < uVar9) {
        if (uVar9 < 0xf) {
          uVar4 = uVar19;
          uVar6 = uVar10;
          lVar21 = lVar23;
          uVar11 = uVar17 >> 0x3f;
          goto LAB_001a7560;
        }
        if (uVar9 != 0xf) goto LAB_001a7668;
        if (((uVar19 >> 0x2f & 1) == 0) || ((uVar4 >> 0x2f & 1) != 0)) {
          uVar19 = uVar19 & 0xffffffffffff | 0x800000000000;
          uVar11 = 0x7fff;
          uVar18 = uVar17 >> 0x3f;
          goto LAB_001a75b8;
        }
        goto LAB_001a73e0;
      }
      if (9 < uVar9) goto LAB_001a7634;
      goto LAB_001a7594;
    }
    if (uVar9 == 3) goto LAB_001a7560;
    if (3 < uVar9) {
      if (uVar9 == 5) {
LAB_001a7634:
        uVar18 = 0;
        uVar19 = 0xffffffffffff;
        uVar10 = 0xffffffffffffffff;
        uVar3 = 1;
        uVar11 = 0x7fff;
      }
      else {
LAB_001a75ac:
        uVar11 = 0;
        uVar19 = 0;
        uVar10 = 0;
      }
      goto LAB_001a75b8;
    }
    if (uVar9 == 1) {
      uVar3 = uVar3 | 2;
      uVar19 = 0;
      uVar11 = 0x7fff;
      uVar10 = 0;
      goto LAB_001a749c;
    }
    if (uVar9 == 2) goto LAB_001a75ac;
LAB_001a7668:
    if ((uVar4 < uVar19) || (uVar4 == uVar19 && uVar6 <= uVar10)) {
      uVar9 = uVar19 << 0x3f;
      uVar11 = uVar10 << 0x3f;
      uVar19 = uVar19 >> 1;
      uVar10 = uVar10 >> 1 | uVar9;
    }
    else {
      lVar15 = lVar15 + -1;
      uVar11 = 0;
    }
    uVar20 = uVar6 * 0x1000;
    uVar9 = uVar6 >> 0x34 | uVar4 << 0xc;
    uVar22 = uVar6 >> 0x34 | uVar4 << 0xc & 0xffffffff;
    uVar13 = (uVar4 & 0xfffffffffffff) >> 0x14;
    uVar17 = 0;
    if (uVar13 != 0) {
      uVar17 = uVar19 / uVar13;
    }
    uVar7 = uVar22 * uVar17;
    uVar19 = uVar10 >> 0x20 | uVar19 - uVar17 * uVar13 << 0x20;
    uVar4 = uVar17;
    if (uVar19 < uVar7) {
      uVar19 = uVar19 + uVar9;
      uVar4 = uVar17 - 1;
      if (uVar19 < uVar7 && uVar9 <= uVar19) {
        uVar4 = uVar17 - 2;
        uVar19 = uVar19 + uVar9;
      }
    }
    uVar17 = 0;
    if (uVar13 != 0) {
      uVar17 = (uVar19 - uVar7) / uVar13;
    }
    uVar16 = uVar22 * uVar17;
    uVar19 = uVar10 & 0xffffffff | (uVar19 - uVar7) - uVar17 * uVar13 << 0x20;
    uVar10 = uVar17;
    if (uVar19 < uVar16) {
      uVar19 = uVar19 + uVar9;
      uVar10 = uVar17 - 1;
      if (uVar19 < uVar16 && uVar9 <= uVar19) {
        uVar10 = uVar17 - 2;
        uVar19 = uVar19 + uVar9;
      }
    }
    uVar25 = uVar10 | uVar4 << 0x20;
    uVar7 = uVar20 & 0xffffffff;
    uVar24 = (uVar6 & 0xfffffffffffff) >> 0x14;
    uVar19 = uVar19 - uVar16;
    uVar17 = (uVar10 & 0xffffffff) * uVar7;
    uVar4 = (uVar25 >> 0x20) * uVar7;
    lVar21 = (uVar25 >> 0x20) * uVar24;
    uVar10 = uVar4 + uVar24 * (uVar10 & 0xffffffff) + (uVar17 >> 0x20);
    lVar23 = lVar21 + 0x100000000;
    if (uVar4 <= uVar10) {
      lVar23 = lVar21;
    }
    uVar17 = (uVar17 & 0xffffffff) + (uVar10 << 0x20);
    uVar10 = lVar23 + (uVar10 >> 0x20);
    if ((uVar19 < uVar10) || (uVar4 = uVar25, uVar19 == uVar10 && uVar11 < uVar17)) {
      uVar11 = uVar11 + uVar20;
      uVar4 = uVar25 - 1;
      uVar16 = uVar9;
      if (uVar11 < uVar20) {
        uVar16 = uVar9 + 1;
      }
      uVar19 = uVar19 + uVar16;
      if (((uVar9 < uVar19) || (uVar9 == uVar19 && uVar20 <= uVar11)) &&
         ((uVar19 < uVar10 || (uVar10 == uVar19 && uVar11 < uVar17)))) {
        uVar11 = uVar11 + uVar20;
        uVar4 = uVar25 - 2;
        uVar16 = uVar9;
        if (uVar11 < uVar20) {
          uVar16 = uVar9 + 1;
        }
        uVar19 = uVar19 + uVar16;
      }
    }
    uVar17 = uVar11 - uVar17;
    lVar23 = lVar15 + 0x3fff;
    uVar19 = uVar19 - (uVar10 + (uVar11 < uVar17));
    if (uVar9 != uVar19) {
      uVar10 = 0;
      if (uVar13 != 0) {
        uVar10 = uVar19 / uVar13;
      }
      uVar16 = uVar22 * uVar10;
      uVar19 = uVar17 >> 0x20 | uVar19 - uVar10 * uVar13 << 0x20;
      uVar11 = uVar10;
      if (uVar19 < uVar16) {
        uVar19 = uVar19 + uVar9;
        uVar11 = uVar10 - 1;
        if (!((uVar19 < uVar9 || uVar16 < uVar19) || uVar9 <= uVar19 && uVar16 == uVar19)) {
          uVar11 = uVar10 - 2;
          uVar19 = uVar19 + uVar9;
        }
      }
      uVar10 = 0;
      if (uVar13 != 0) {
        uVar10 = (uVar19 - uVar16) / uVar13;
      }
      uVar22 = uVar22 * uVar10;
      uVar19 = uVar17 & 0xffffffff | (uVar19 - uVar16) - uVar10 * uVar13 << 0x20;
      uVar17 = uVar10;
      if (uVar19 < uVar22) {
        uVar19 = uVar19 + uVar9;
        uVar17 = uVar10 - 1;
        if (uVar19 < uVar22 && uVar9 <= uVar19) {
          uVar17 = uVar10 - 2;
          uVar19 = uVar19 + uVar9;
        }
      }
      uVar11 = uVar17 | uVar11 << 0x20;
      uVar19 = uVar19 - uVar22;
      uVar13 = uVar7 * (uVar17 & 0xffffffff);
      uVar7 = (uVar11 >> 0x20) * uVar7;
      lVar12 = uVar24 * (uVar11 >> 0x20);
      uVar10 = uVar7 + uVar24 * (uVar17 & 0xffffffff) + (uVar13 >> 0x20);
      lVar21 = lVar12 + 0x100000000;
      if (uVar7 <= uVar10) {
        lVar21 = lVar12;
      }
      uVar17 = (uVar13 & 0xffffffff) + (uVar10 << 0x20);
      uVar10 = lVar21 + (uVar10 >> 0x20);
      if ((uVar19 < uVar10) || (bVar2 = uVar17 != 0, bVar2 && uVar19 == uVar10)) {
        uVar19 = uVar19 + uVar9;
        if ((uVar19 < uVar9) || ((uVar10 <= uVar19 && (uVar19 != uVar10 || uVar17 <= uVar20)))) {
          bVar2 = uVar20 != uVar17;
          uVar11 = uVar11 - 1;
        }
        else {
          uVar11 = uVar11 - 2;
          if (uVar6 * 0x2000 < uVar20) {
            uVar9 = uVar9 + 1;
          }
          bVar2 = uVar17 != uVar6 * 0x2000;
          uVar19 = uVar19 + uVar9;
        }
      }
      uVar6 = uVar11 | 1;
      if (!bVar2 && uVar19 == uVar10) {
        uVar6 = uVar11;
      }
      goto LAB_001a78cc;
    }
    if (0 < lVar23) {
      uVar6 = uVar14 & 0xc00000;
      uVar10 = uVar18;
      if (uVar6 != 0x400000) {
        if (uVar6 != 0x800000) {
          if (uVar6 == 0) {
            uVar6 = 0xffffffffffffffff;
            goto LAB_001a7a20;
          }
          uVar19 = 0xffffffffffffffff;
          uVar5 = uVar3 | 0x10;
          goto LAB_001a78e0;
        }
        uVar6 = 0xffffffffffffffff;
        goto LAB_001a7bb0;
      }
      uVar6 = 0xffffffffffffffff;
      goto LAB_001a7bd4;
    }
    uVar19 = 1 - lVar23;
    if (0x74 < (long)uVar19) goto LAB_001a7b14;
    uVar6 = 0xffffffffffffffff;
LAB_001a7950:
    iVar8 = (int)uVar19;
    if ((long)uVar19 < 0x40) {
      uVar10 = (ulong)(uVar6 << ((ulong)(0x40 - iVar8) & 0x3f) != 0);
      uVar11 = uVar4 << ((ulong)(0x40 - iVar8) & 0x3f) | uVar6 >> (uVar19 & 0x3f);
      uVar4 = uVar4 >> (uVar19 & 0x3f);
      uVar6 = uVar11 | uVar10;
      uVar5 = uVar3;
      if ((uVar11 & 7) != 0 || uVar10 != 0) {
        uVar19 = uVar14 & 0xc00000;
        uVar5 = uVar3 | 0x10;
        if (uVar19 == 0x400000) goto LAB_001a7c80;
        if (uVar19 == 0x800000) goto LAB_001a7c64;
        if (uVar19 == 0) goto LAB_001a7aa4;
      }
      goto LAB_001a79a8;
    }
    uVar10 = uVar6 | uVar4 << ((ulong)(0x80 - iVar8) & 0x3f);
    if (uVar19 == 0x40) {
      uVar10 = uVar6;
    }
    uVar4 = uVar4 >> ((ulong)(iVar8 - 0x40) & 0x3f);
    uVar6 = uVar10 != 0 | uVar4;
    if ((ulong)(uVar10 != 0) == 0 && (uVar4 & 7) == 0) {
      uVar10 = uVar4 >> 3;
      uVar19 = 0;
    }
    else {
      uVar19 = uVar14 & 0xc00000;
      if (uVar19 == 0x400000) {
        uVar4 = 0;
LAB_001a7c80:
        uVar5 = uVar3 | 0x10;
        uVar19 = uVar6;
        if (uVar18 == 0) {
LAB_001a7c68:
          uVar5 = uVar3 | 0x10;
          uVar6 = uVar19 + 8;
          if (uVar6 < uVar19) {
            uVar4 = uVar4 + 1;
          }
        }
LAB_001a79a8:
        if ((uVar4 >> 0x33 & 1) != 0) {
          uVar19 = 0;
          uVar11 = 1;
          uVar10 = 0;
          uVar3 = uVar5 | 0x18;
          goto LAB_001a749c;
        }
      }
      else {
        if (uVar19 == 0x800000) {
          uVar4 = 0;
LAB_001a7c64:
          uVar5 = uVar3 | 0x10;
          uVar19 = uVar6;
          if (uVar18 != 0) goto LAB_001a7c68;
          goto LAB_001a79a8;
        }
        uVar4 = 0;
        uVar5 = uVar3 | 0x10;
        if (uVar19 == 0) {
          uVar4 = 0;
LAB_001a7aa4:
          uVar5 = uVar3 | 0x10;
          if ((uVar6 & 0xf) != 4) {
            if (uVar6 + 4 < uVar6) {
              uVar4 = uVar4 + 1;
            }
            uVar6 = uVar6 + 4;
          }
          goto LAB_001a79a8;
        }
      }
      uVar3 = uVar5;
      uVar19 = uVar4 >> 3 & 0xffffffffffff;
      uVar10 = uVar6 >> 3 | uVar4 << 0x3d;
      if (uVar3 >> 4 != 0) {
        uVar11 = 0;
        uVar3 = uVar3 | 8;
        goto LAB_001a749c;
      }
    }
    uVar11 = 0;
    if (((uint)uVar14 >> 0xb & 1) != 0) {
      uVar3 = uVar3 | 8;
LAB_001a749c:
      uVar6 = uVar19 | uVar11 << 0x30 | uVar18 << 0x3f;
      goto LAB_001a74b4;
    }
  }
LAB_001a75b8:
  uVar6 = uVar19 | uVar11 << 0x30 | uVar18 << 0x3f;
  if (uVar3 == 0) {
    auVar26._8_8_ = uVar6;
    auVar26._0_8_ = uVar10;
    return auVar26;
  }
LAB_001a74b4:
  FUN_001a99a8(uVar3);
  auVar1._8_8_ = uVar6;
  auVar1._0_8_ = uVar10;
  return auVar1;
}

