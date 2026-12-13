// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_0046b8e8
// address: 0x46b8e8
// body: available
// range: 0x46b8e8-0x46c0c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0046b8e8(undefined1 param_1 [16],undefined1 param_2 [16])

{
  ulong uVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  bool bVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  int iVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  long lVar24;
  long lVar25;
  undefined1 auVar26 [16];
  
  uVar20 = param_2._8_8_;
  uVar11 = param_2._0_8_;
  uVar19 = param_1._8_8_;
  uVar17 = param_1._0_8_;
  uVar21 = fpcr;
  uVar13 = uVar19 >> 0x30 & 0x7fff;
  uVar7 = uVar19 & 0xffffffffffff;
  iVar12 = (int)uVar13;
  if (iVar12 == 0) {
    if (uVar7 == 0 && uVar17 == 0) {
      uVar7 = 0;
      uVar22 = 4;
      lVar14 = 0;
      lVar24 = 1;
      uVar6 = 0;
      uVar13 = 0;
    }
    else {
      lVar14 = LZCOUNT(uVar17) + 0x40;
      if (uVar7 != 0) {
        lVar14 = LZCOUNT(uVar7);
      }
      iVar12 = (int)(lVar14 + -0xf);
      if (lVar14 + -0xf < 0x3d) {
        uVar13 = uVar17 << ((ulong)(iVar12 + 3) & 0x3f);
        uVar7 = uVar17 >> ((ulong)(0x3d - iVar12) & 0x3f) | uVar7 << ((ulong)(iVar12 + 3) & 0x3f);
      }
      else {
        uVar13 = 0;
        uVar7 = uVar17 << ((ulong)(iVar12 - 0x3d) & 0x3f);
      }
      uVar22 = 0;
      lVar14 = -0x3fef - lVar14;
      lVar24 = 0;
      uVar6 = 0;
    }
LAB_0046b960:
    uVar15 = uVar20 >> 0x30 & 0x7fff;
    iVar12 = (int)uVar15;
    uVar17 = uVar13;
    if (iVar12 != 0) goto LAB_0046b980;
LAB_0046ba48:
    uVar17 = uVar20 & 0xffffffffffff;
    if (uVar17 == 0 && uVar11 == 0) {
      uVar22 = uVar22 | 1;
      uVar8 = 0;
      uVar11 = 0;
      lVar18 = 1;
    }
    else {
      lVar25 = LZCOUNT(uVar11) + 0x40;
      if (uVar17 != 0) {
        lVar25 = LZCOUNT(uVar17);
      }
      iVar12 = (int)(lVar25 + -0xf);
      if (lVar25 + -0xf < 0x3d) {
        uVar8 = uVar11 >> ((ulong)(0x3d - iVar12) & 0x3f) | uVar17 << ((ulong)(iVar12 + 3) & 0x3f);
        uVar11 = uVar11 << ((ulong)(iVar12 + 3) & 0x3f);
      }
      else {
        uVar8 = uVar11 << ((ulong)(iVar12 - 0x3d) & 0x3f);
        uVar11 = 0;
      }
      lVar18 = 0;
      lVar14 = (lVar14 - lVar25) + -0x3fef;
    }
  }
  else {
    if (iVar12 != 0x7fff) {
      uVar7 = uVar17 >> 0x3d | 0x8000000000000 | uVar7 << 3;
      lVar14 = uVar13 - 0x3fff;
      uVar22 = 0;
      lVar24 = 0;
      uVar6 = 0;
      uVar13 = uVar17 << 3;
      goto LAB_0046b960;
    }
    if (uVar7 != 0 || uVar17 != 0) {
      uVar6 = uVar7 >> 0x2f ^ 1;
      uVar22 = 0xc;
      lVar14 = 0x7fff;
      lVar24 = 3;
      uVar13 = uVar17;
      goto LAB_0046b960;
    }
    uVar15 = uVar20 >> 0x30 & 0x7fff;
    uVar7 = 0;
    uVar22 = 8;
    lVar14 = 0x7fff;
    lVar24 = 2;
    uVar6 = 0;
    iVar12 = (int)uVar15;
    uVar13 = 0;
    uVar17 = 0;
    if (iVar12 == 0) goto LAB_0046ba48;
LAB_0046b980:
    uVar8 = uVar20 & 0xffffffffffff;
    uVar13 = uVar17;
    if (iVar12 == 0x7fff) {
      lVar14 = lVar14 + 0x7fff;
      if (uVar8 == 0 && uVar11 == 0) {
        uVar22 = uVar22 | 2;
        uVar8 = 0;
        uVar11 = 0;
        lVar18 = 2;
      }
      else {
        uVar22 = uVar22 | 3;
        uVar5 = (uint)uVar6;
        if ((uVar20 & 0x800000000000) == 0) {
          uVar5 = 1;
        }
        uVar6 = (ulong)uVar5;
        lVar18 = 3;
      }
    }
    else {
      uVar17 = uVar11 >> 0x3d;
      uVar11 = uVar11 << 3;
      lVar14 = lVar14 + (uVar15 - 0x3fff);
      uVar8 = uVar17 | 0x8000000000000 | uVar8 << 3;
      lVar18 = 0;
    }
  }
  uVar5 = (uint)uVar6;
  uVar20 = uVar20 >> 0x3f;
  lVar25 = lVar14 + 1;
  uVar16 = (ulong)((param_1._12_4_ ^ param_2._12_4_) >> 0x1f);
  uVar17 = uVar20;
  uVar15 = uVar8;
  uVar1 = uVar11;
  if (uVar22 == 7) goto joined_r0x0046bb9c;
  if (uVar22 < 8) {
    if (uVar22 != 3) {
      if (3 < uVar22) {
        uVar17 = uVar16;
        uVar15 = uVar7;
        uVar1 = uVar13;
        lVar18 = lVar24;
        if (5 < uVar22) goto LAB_0046bc18;
        goto joined_r0x0046bb9c;
      }
      uVar17 = uVar16;
      if (uVar22 != 0) goto joined_r0x0046bb9c;
LAB_0046bcdc:
      uVar19 = uVar11 & 0xffffffff;
      uVar22 = uVar13 >> 0x20;
      uVar11 = uVar11 >> 0x20;
      uVar13 = uVar13 & 0xffffffff;
      uVar17 = uVar8 & 0xffffffff;
      uVar8 = uVar8 >> 0x20;
      uVar20 = uVar22 * uVar19 + uVar11 * uVar13 + (uVar19 * uVar13 >> 0x20);
      lVar24 = uVar22 * uVar11 + 0x100000000;
      if (uVar22 * uVar19 <= uVar20) {
        lVar24 = uVar22 * uVar11;
      }
      uVar15 = uVar22 * uVar17 + uVar8 * uVar13 + (uVar13 * uVar17 >> 0x20);
      uVar23 = uVar7 >> 0x20;
      uVar7 = uVar7 & 0xffffffff;
      uVar1 = (uVar13 * uVar17 & 0xffffffff) + (uVar15 << 0x20);
      uVar9 = lVar24 + uVar1 + (uVar20 >> 0x20);
      uVar2 = uVar23 * uVar19 + uVar11 * uVar7 + (uVar19 * uVar7 >> 0x20);
      uVar10 = uVar23 * uVar17 + uVar8 * uVar7 + (uVar7 * uVar17 >> 0x20);
      lVar24 = uVar22 * uVar8 + 0x100000000;
      if (uVar22 * uVar17 <= uVar15) {
        lVar24 = uVar22 * uVar8;
      }
      uVar22 = (uVar19 * uVar7 & 0xffffffff) + (uVar2 << 0x20);
      lVar18 = uVar11 * uVar23 + 0x100000000;
      if (uVar23 * uVar19 <= uVar2) {
        lVar18 = uVar11 * uVar23;
      }
      uVar11 = lVar24 + (uVar15 >> 0x20);
      lVar24 = uVar8 * uVar23 + 0x100000000;
      if (uVar23 * uVar17 <= uVar10) {
        lVar24 = uVar8 * uVar23;
      }
      uVar15 = uVar9 + uVar22;
      uVar9 = (ulong)(uVar9 < uVar1);
      uVar7 = (uVar7 * uVar17 & 0xffffffff) + (uVar10 << 0x20) + uVar11;
      uVar17 = uVar7 + uVar9;
      uVar23 = (ulong)(uVar15 < uVar22);
      uVar22 = lVar18 + (uVar2 >> 0x20);
      uVar8 = uVar17 + uVar22;
      uVar10 = uVar10 >> 0x20;
      uVar1 = uVar8 + uVar23;
      if (uVar7 < uVar11 || uVar17 < uVar9) {
        uVar10 = uVar10 + 1;
      }
      if (uVar8 < uVar22 || uVar1 < uVar23) {
        lVar24 = lVar24 + 1;
      }
      uVar7 = (ulong)((uVar19 * uVar13 & 0xffffffff) + (uVar20 << 0x20) != 0 ||
                     (uVar15 & 0x7ffffffffffff) != 0);
      uVar11 = uVar7 | uVar15 >> 0x33 | uVar1 * 0x2000;
      uVar8 = uVar1 >> 0x33 | (uVar10 + lVar24) * 0x2000;
      uVar20 = uVar16;
      if (((uVar10 + lVar24 & 0x7ffffffffffff) >> 0x27 & 1) == 0) {
        lVar25 = lVar14;
      }
      else {
        uVar11 = uVar7 | uVar15 >> 0x33 & 1 | uVar11 >> 1 | (uVar1 >> 0x33) << 0x3f;
        uVar8 = uVar8 >> 1;
      }
LAB_0046be20:
      lVar14 = lVar25 + 0x3fff;
      if (lVar14 < 1) {
        uVar7 = 1 - lVar14;
        if (0x74 < (long)uVar7) {
          uVar13 = 0;
          if (uVar11 != 0 || uVar8 != 0) {
            uVar5 = uVar5 | 0x10;
            if ((uVar21 & 0xc00000) == 0x400000) {
              uVar13 = (ulong)(uVar20 == 0);
            }
            else {
              uVar13 = 0;
              if ((uVar21 & 0xc00000) == 0x800000) {
                uVar13 = (ulong)(uVar20 != 0);
              }
            }
          }
          uVar6 = (ulong)(uVar5 | 8);
          uVar21 = 0;
          uVar7 = 0;
          goto LAB_0046bc90;
        }
        iVar12 = (int)uVar7;
        if ((long)uVar7 < 0x40) {
          uVar17 = (ulong)(uVar11 << ((ulong)(0x40 - iVar12) & 0x3f) != 0);
          uVar13 = uVar8 >> (uVar7 & 0x3f);
          uVar7 = uVar8 << ((ulong)(0x40 - iVar12) & 0x3f) | uVar11 >> (uVar7 & 0x3f);
          uVar11 = uVar7 | uVar17;
          if ((uVar7 & 7) != 0 || uVar17 != 0) {
            uVar7 = uVar21 & 0xc00000;
            uVar6 = (ulong)(uVar5 | 0x10);
            if (uVar7 == 0x400000) goto LAB_0046c0bc;
            if (uVar7 == 0x800000) goto LAB_0046c0a0;
            if (uVar7 == 0) goto LAB_0046bfa8;
          }
          goto LAB_0046bf18;
        }
        uVar13 = uVar11 | uVar8 << ((ulong)(0x80 - iVar12) & 0x3f);
        if (uVar7 == 0x40) {
          uVar13 = uVar11;
        }
        uVar8 = uVar8 >> ((ulong)(iVar12 - 0x40) & 0x3f);
        uVar11 = uVar13 != 0 | uVar8;
        if ((ulong)(uVar13 != 0) == 0 && (uVar8 & 7) == 0) {
          uVar13 = uVar8 >> 3;
          uVar7 = 0;
joined_r0x0046c078:
          if (((uint)uVar21 >> 0xb & 1) == 0) {
            uVar17 = 0;
            goto LAB_0046badc;
          }
        }
        else {
          uVar7 = uVar21 & 0xc00000;
          uVar6 = (ulong)(uVar5 | 0x10);
          if (uVar7 == 0x400000) {
            uVar13 = 0;
LAB_0046c0bc:
            uVar7 = uVar11;
            if (uVar20 == 0) {
LAB_0046c0a4:
              uVar11 = uVar7 + 8;
              if (uVar11 < uVar7) {
                uVar13 = uVar13 + 1;
              }
            }
LAB_0046bf18:
            if ((uVar13 >> 0x33 & 1) != 0) {
              uVar21 = 1;
              uVar7 = 0;
              uVar13 = 0;
              uVar6 = (ulong)((uint)uVar6 | 0x18);
              goto LAB_0046bc90;
            }
          }
          else {
            if (uVar7 == 0x800000) {
              uVar13 = 0;
LAB_0046c0a0:
              uVar7 = uVar11;
              if (uVar20 != 0) goto LAB_0046c0a4;
              goto LAB_0046bf18;
            }
            uVar13 = 0;
            if (uVar7 == 0) {
              uVar13 = 0;
LAB_0046bfa8:
              if ((uVar11 & 0xf) != 4) {
                if (uVar11 + 4 < uVar11) {
                  uVar13 = uVar13 + 1;
                }
                uVar11 = uVar11 + 4;
              }
              goto LAB_0046bf18;
            }
          }
          uVar7 = uVar13 >> 3 & 0xffffffffffff;
          uVar13 = uVar11 >> 3 | uVar13 << 0x3d;
          uVar5 = (uint)uVar6;
          if (uVar5 >> 4 == 0) goto joined_r0x0046c078;
        }
        uVar21 = 0;
        uVar6 = (ulong)(uVar5 | 8);
      }
      else {
        if ((uVar11 & 7) != 0) {
          uVar7 = uVar21 & 0xc00000;
          uVar6 = (ulong)(uVar5 | 0x10);
          if (uVar7 == 0x400000) {
            if (uVar20 == 0) {
LAB_0046bf90:
              if (uVar11 + 8 < uVar11) {
                uVar8 = uVar8 + 1;
              }
              uVar11 = uVar11 + 8;
            }
          }
          else if (uVar7 == 0x800000) {
            if (uVar20 != 0) goto LAB_0046bf90;
          }
          else if ((uVar7 == 0) && ((uVar11 & 0xf) != 4)) {
            if (uVar11 + 4 < uVar11) {
              uVar8 = uVar8 + 1;
            }
            uVar11 = uVar11 + 4;
          }
        }
        if ((uVar8 >> 0x34 & 1) != 0) {
          uVar8 = uVar8 & 0xffefffffffffffff;
          lVar14 = lVar25 + 0x4000;
        }
        if (lVar14 < 0x7fff) {
          uVar7 = uVar8 >> 3 & 0xffffffffffff;
          uVar13 = uVar11 >> 3 | uVar8 << 0x3d;
          uVar17 = (ulong)((uint)lVar14 & 0x7fff);
          goto LAB_0046badc;
        }
        uVar21 = uVar21 & 0xc00000;
        uVar5 = 0x7ffe;
        if (uVar21 == 0x400000) {
          bVar4 = uVar20 != 0;
          uVar13 = -(ulong)bVar4;
          if (!bVar4) {
            uVar5 = 0x7fff;
          }
          uVar21 = (ulong)uVar5;
          uVar7 = 0xffffffffffff;
          if (!bVar4) {
            uVar7 = 0;
          }
        }
        else if (uVar21 == 0x800000) {
          bVar4 = uVar20 == 0;
          uVar13 = -(ulong)bVar4;
          if (!bVar4) {
            uVar5 = 0x7fff;
          }
          uVar21 = (ulong)uVar5;
          uVar7 = 0xffffffffffff;
          if (!bVar4) {
            uVar7 = 0;
          }
        }
        else {
          bVar4 = uVar21 == 0;
          uVar13 = -(ulong)!bVar4;
          uVar5 = 0x7ffe;
          if (bVar4) {
            uVar5 = 0x7fff;
          }
          uVar21 = (ulong)uVar5;
          uVar7 = 0;
          if (!bVar4) {
            uVar7 = 0xffffffffffff;
          }
        }
        uVar6 = (ulong)((uint)uVar6 | 0x14);
      }
LAB_0046bc90:
      uVar7 = uVar7 | uVar21 << 0x30 | uVar20 << 0x3f;
      goto LAB_0046bca8;
    }
joined_r0x0046bb9c:
    uVar11 = uVar1;
    uVar8 = uVar15;
    uVar20 = uVar17;
    if (lVar18 == 2) {
      uVar17 = 0x7fff;
      uVar7 = 0;
      uVar13 = 0;
    }
    else {
      if (lVar18 == 3) goto LAB_0046ba00;
      uVar17 = 0;
      uVar7 = 0;
      uVar13 = 0;
      if (lVar18 != 1) goto LAB_0046be20;
    }
  }
  else {
    if (uVar22 == 0xb) goto joined_r0x0046bb9c;
    if (uVar22 < 0xc) {
      uVar17 = uVar16;
      uVar15 = uVar7;
      uVar1 = uVar13;
      lVar18 = lVar24;
      if (uVar22 != 9) goto joined_r0x0046bb9c;
LAB_0046bc18:
      uVar20 = 0;
      uVar7 = 0xffffffffffff;
      uVar13 = 0xffffffffffffffff;
      uVar6 = 1;
      uVar17 = 0x7fff;
    }
    else {
      uVar17 = uVar19 >> 0x3f;
      uVar15 = uVar7;
      uVar1 = uVar13;
      lVar18 = lVar24;
      if (uVar22 < 0xf) goto joined_r0x0046bb9c;
      if (uVar22 != 0xf) goto LAB_0046bcdc;
      if (((uVar7 >> 0x2f & 1) == 0) || ((uVar8 >> 0x2f & 1) != 0)) {
        uVar17 = 0x7fff;
        uVar7 = uVar7 & 0xffffffffffff | 0x800000000000;
        uVar20 = uVar19 >> 0x3f;
        goto LAB_0046badc;
      }
LAB_0046ba00:
      uVar7 = uVar8 & 0xffffffffffff | 0x800000000000;
      uVar17 = 0x7fff;
      uVar13 = uVar11;
    }
  }
LAB_0046badc:
  uVar7 = uVar7 | uVar17 << 0x30 | uVar20 << 0x3f;
  if ((int)uVar6 == 0) {
    auVar26._8_8_ = uVar7;
    auVar26._0_8_ = uVar13;
    return auVar26;
  }
LAB_0046bca8:
  FUN_0046d2b8(uVar6);
  auVar3._8_8_ = uVar7;
  auVar3._0_8_ = uVar13;
  return auVar3;
}

