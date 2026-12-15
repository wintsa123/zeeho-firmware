// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_001a8718
// address: 0x1a8718
// body: available
// range: 0x1a8718-0x1a9313 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_001a8718(undefined1 param_1 [16],undefined1 param_2 [16])

{
  ulong uVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  bool bVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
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
  ulong uVar25;
  undefined1 auVar24 [16];
  ulong uVar26;
  
  uVar17 = param_2._8_8_;
  uVar26 = param_2._0_8_;
  uVar25 = param_1._8_8_;
  uVar23 = param_1._0_8_;
  uVar1 = fpcr;
  uVar12 = uVar17 >> 0x30 & 0x7fff;
  uVar18 = -((long)uVar25 >> 0x3f);
  uVar14 = uVar25 >> 0x30 & 0x7fff;
  uVar15 = -((long)uVar17 >> 0x3f);
  uVar17 = uVar17 << 3;
  uVar2 = uVar17 & 0x7fffffffffff8;
  uVar10 = (uVar25 & 0xffffffffffff) << 3 | uVar23 >> 0x3d;
  uVar20 = uVar23 * 8;
  uVar13 = uVar2 | uVar26 >> 0x3d;
  uVar21 = uVar26 * 8;
  uVar11 = uVar13;
  uVar19 = uVar18;
  uVar22 = uVar21;
  if ((uVar12 != 0x7fff) || (!(uVar13 != 0 || uVar21 != 0))) {
    uVar15 = (ulong)(param_2._12_4_ >> 0x1f ^ 1);
    uVar16 = (ulong)(uint)((int)uVar14 - (int)uVar12);
    if (uVar15 != uVar18) goto LAB_001a879c;
LAB_001a88e8:
    uVar8 = (uint)uVar16;
    if (0 < (int)uVar8) {
      if (uVar12 == 0) {
        if (uVar13 != 0 || uVar21 != 0) {
          uVar16 = (ulong)(uVar8 - 1);
          if (uVar8 - 1 != 0) goto joined_r0x001a890c;
          uVar17 = uVar20 + uVar21;
          uVar10 = uVar10 + uVar13;
          if (uVar17 < uVar20) {
            uVar10 = uVar10 + 1;
          }
          uVar12 = uVar14;
          goto LAB_001a8d14;
        }
        goto LAB_001a8a24;
      }
      uVar13 = uVar13 | 0x8000000000000;
joined_r0x001a890c:
      if (uVar14 != 0x7fff) {
        iVar7 = (int)uVar16;
        if (iVar7 < 0x75) {
          if (iVar7 < 0x40) {
            uVar10 = uVar10 + (uVar13 >> (uVar16 & 0x3f));
            uVar17 = uVar13 << ((ulong)(0x40 - iVar7) & 0x3f) | uVar21 >> (uVar16 & 0x3f) |
                     (ulong)(uVar21 << ((ulong)(0x40 - iVar7) & 0x3f) != 0);
          }
          else {
            uVar22 = uVar21 | uVar13 << ((ulong)(0x80 - iVar7) & 0x3f);
            if (iVar7 == 0x40) {
              uVar22 = uVar21;
            }
            uVar17 = (ulong)(uVar22 != 0) | uVar13 >> ((ulong)(iVar7 - 0x40) & 0x3f);
          }
        }
        else {
          uVar17 = (ulong)(uVar13 != 0 || uVar21 != 0);
        }
        uVar17 = uVar17 + uVar20;
        if (uVar17 < uVar20) {
          uVar10 = uVar10 + 1;
        }
        uVar12 = uVar14;
LAB_001a8d14:
        uVar11 = uVar10;
        uVar22 = uVar17;
        if ((uVar10 >> 0x33 & 1) != 0) {
          uVar16 = uVar12 + 1;
          if (uVar16 == 0x7fff) goto LAB_001a8e1c;
          bVar5 = false;
          uVar22 = uVar17 & 1 | uVar17 >> 1 | uVar10 << 0x3f;
          uVar11 = (uVar10 & 0xfff7ffffffffffff) >> 1;
          uVar17 = uVar17 & 1 | uVar17 >> 1 & 7;
          goto LAB_001a8860;
        }
        goto LAB_001a8a30;
      }
      if (uVar10 == 0 && uVar20 == 0) goto LAB_001a8ae0;
LAB_001a8918:
      bVar5 = false;
      uVar9 = (uVar25 & 0xffffffffffff) >> 0x2f ^ 1;
      uVar13 = uVar10;
      uVar12 = uVar14;
      uVar21 = uVar20;
LAB_001a8928:
      uVar10 = uVar13 & 0x8000000000000;
      uVar14 = uVar12;
      uVar15 = uVar18;
      if ((bVar5) && (((uint)uVar1 >> 0xb & 1) != 0)) {
        uVar9 = (ulong)((uint)uVar9 | 8);
      }
      goto LAB_001a888c;
    }
    if (uVar8 != 0) {
      if (uVar14 == 0) {
        if (uVar10 != 0 || uVar20 != 0) {
          if (uVar8 == 0xffffffff) {
            uVar17 = uVar20 + uVar21;
            uVar10 = uVar10 + uVar13;
            if (uVar17 < uVar21) {
              uVar10 = uVar10 + 1;
            }
            goto LAB_001a8d14;
          }
          uVar8 = ~uVar8;
          goto joined_r0x001a8ef0;
        }
        if (uVar12 != 0x7fff) {
          goto LAB_001a8a30;
        }
        if (uVar13 == 0 && uVar21 == 0) goto LAB_001a8c98;
      }
      else {
        uVar8 = -uVar8;
        uVar10 = uVar10 | 0x8000000000000;
joined_r0x001a8ef0:
        if (uVar12 != 0x7fff) {
          if ((int)uVar8 < 0x75) {
            if ((int)uVar8 < 0x40) {
              uVar17 = uVar10 << ((ulong)(0x40 - uVar8) & 0x3f) | uVar20 >> ((ulong)uVar8 & 0x3f) |
                       (ulong)(uVar20 << ((ulong)(0x40 - uVar8) & 0x3f) != 0);
              uVar10 = uVar13 + (uVar10 >> ((ulong)uVar8 & 0x3f));
            }
            else {
              uVar22 = uVar20 | uVar10 << ((ulong)(0x80 - uVar8) & 0x3f);
              if (uVar8 == 0x40) {
                uVar22 = uVar20;
              }
              uVar17 = (ulong)(uVar22 != 0) | uVar10 >> ((ulong)(uVar8 - 0x40) & 0x3f);
              uVar10 = uVar13;
            }
          }
          else {
            uVar17 = (ulong)(uVar10 != 0 || uVar20 != 0);
            uVar10 = uVar13;
          }
          uVar17 = uVar17 + uVar21;
          if (uVar17 < uVar21) {
            uVar10 = uVar10 + 1;
          }
          goto LAB_001a8d14;
        }
        if (uVar13 == 0 && uVar21 == 0) goto LAB_001a8ae0;
      }
      uVar9 = uVar2 >> 0x32 ^ 1;
      bVar5 = false;
      goto LAB_001a8928;
    }
    uVar16 = uVar14 + 1;
    bVar5 = false;
    if ((uVar16 & 0x7fff) < 2) {
      if (uVar14 == 0) {
        uVar17 = uVar13 | uVar21;
        if (uVar10 != 0 || uVar20 != 0) {
          if (uVar17 != 0) {
            uVar22 = uVar20 + uVar21;
            uVar13 = uVar10 + uVar13;
            if (uVar22 < uVar20) {
              uVar13 = uVar13 + 1;
            }
            if ((uVar13 >> 0x33 & 1) != 0) {
              uVar11 = uVar13 & 0xfff7ffffffffffff;
              uVar17 = 0;
              uVar16 = 1;
              goto LAB_001a8860;
            }
            uVar17 = uVar22 | uVar13;
            uVar15 = uVar18;
            uVar21 = uVar22;
            goto LAB_001a8850;
          }
          goto LAB_001a8c80;
        }
        uVar15 = uVar18;
        goto LAB_001a8850;
      }
      if (uVar14 != 0x7fff) {
        if (uVar12 != 0x7fff) {
          if (uVar10 != 0 || uVar20 != 0) {
            uVar9 = 0;
            goto LAB_001a8fec;
          }
          uVar9 = 0;
          uVar12 = 0x7fff;
          goto LAB_001a8928;
        }
        if (uVar13 != 0 || uVar21 != 0) {
LAB_001a92b4:
          uVar8 = 0;
LAB_001a91dc:
          if ((uVar17 & 0x4000000000000) == 0) {
            uVar8 = 1;
          }
          uVar9 = (ulong)uVar8;
          if (uVar10 == 0 && uVar20 == 0) {
            uVar19 = uVar15;
            goto LAB_001a8ff8;
          }
          goto LAB_001a8dc0;
        }
        uVar9 = 0;
        if (uVar10 == 0 && uVar20 == 0) goto LAB_001a8c98;
        uVar13 = uVar10;
        uVar19 = uVar15;
        uVar21 = uVar20;
LAB_001a8ff8:
        bVar5 = false;
        uVar12 = 0x7fff;
        goto LAB_001a8928;
      }
      if (uVar10 != 0 || uVar20 != 0) {
        uVar9 = (uVar25 & 0xffffffffffff) >> 0x2f ^ 1;
        uVar8 = (uint)uVar9;
        if (uVar12 == 0x7fff) {
          if (uVar13 != 0 || uVar21 != 0) goto LAB_001a91dc;
        }
        else {
LAB_001a8fec:
          if (uVar13 != 0 || uVar21 != 0) goto LAB_001a8dc0;
        }
        uVar13 = uVar10;
        uVar19 = uVar15;
        uVar21 = uVar20;
        goto LAB_001a8ff8;
      }
      if (uVar12 == 0x7fff) {
        if (uVar13 != 0 || uVar21 != 0) goto LAB_001a92b4;
        goto LAB_001a8c98;
      }
      goto LAB_001a92a4;
    }
    if (uVar16 != 0x7fff) {
      uVar10 = uVar10 + uVar13;
      if (uVar20 + uVar21 < uVar20) {
        uVar10 = uVar10 + 1;
      }
      uVar17 = uVar20 + uVar21 >> 1;
      uVar22 = uVar17 | uVar10 << 0x3f;
      uVar17 = uVar17 & 7;
      uVar11 = uVar10 >> 1;
      goto LAB_001a8860;
    }
LAB_001a8e1c:
    uVar22 = uVar1 & 0xc00000;
    if (uVar22 != 0) {
      if (uVar22 != 0x400000) {
        if (uVar22 == 0x800000) {
          uVar15 = 0;
          if (uVar18 == 0) goto LAB_001a9194;
          uVar15 = 1;
          uVar9 = 0x14;
          goto LAB_001a8b24;
        }
        if (uVar22 == 0x400000) {
          uVar11 = 0xffffffffffffffff;
          uVar16 = 0x7ffe;
          uVar22 = 0xffffffffffffffff;
          bVar5 = false;
          uVar9 = 0x14;
          uVar10 = uVar22;
          bVar6 = false;
          if (uVar18 != 0) goto LAB_001a8880;
          goto LAB_001a8bcc;
        }
        if (uVar22 == 0x800000) {
          uVar11 = 0xffffffffffffffff;
          uVar16 = 0x7ffe;
          uVar22 = 0xffffffffffffffff;
          bVar5 = false;
          uVar9 = 0x14;
          goto LAB_001a8bc8;
        }
        uVar11 = 0xffffffffffffffff;
        uVar16 = 0x7ffe;
        uVar22 = 0xffffffffffffffff;
        bVar5 = false;
        uVar9 = 0x14;
        goto LAB_001a8880;
      }
      uVar15 = 1;
      if (uVar18 == 0) {
        uVar15 = 0;
        uVar9 = 0x14;
        goto LAB_001a8b24;
      }
LAB_001a9194:
      uVar13 = 0xffffffffffffffff;
      uVar14 = 0x7ffe;
      uVar21 = 0xffffffffffffffff;
      uVar9 = 0x14;
      goto LAB_001a8890;
    }
    uVar9 = 0x14;
LAB_001a8b24:
    uVar22 = 0;
    uVar10 = uVar15 << 0x3f | 0x7fff000000000000;
    goto LAB_001a8b40;
  }
  uVar16 = (ulong)((int)uVar14 - 0x7fff);
  if (uVar15 == uVar18) goto LAB_001a88e8;
LAB_001a879c:
  uVar8 = (uint)uVar16;
  if ((int)uVar8 < 1) {
    if (uVar8 != 0) {
      if (uVar14 == 0) {
        if (uVar10 != 0 || uVar20 != 0) {
          if (uVar8 == 0xffffffff) {
            uVar22 = uVar21 + uVar23 * -8;
            uVar11 = uVar13 - (uVar10 + (uVar21 < uVar22));
            goto LAB_001a87c8;
          }
          uVar8 = ~uVar8;
          goto joined_r0x001a8f58;
        }
        if (uVar12 != 0x7fff) {
          uVar18 = uVar15;
          goto LAB_001a8a30;
        }
        uVar18 = uVar15;
        if (uVar13 == 0 && uVar21 == 0) goto LAB_001a8c98;
      }
      else {
        uVar8 = -uVar8;
        uVar10 = uVar10 | 0x8000000000000;
joined_r0x001a8f58:
        if (uVar12 != 0x7fff) {
          if ((int)uVar8 < 0x75) {
            if ((int)uVar8 < 0x40) {
              uVar13 = uVar13 - (uVar10 >> ((ulong)uVar8 & 0x3f));
              uVar22 = uVar10 << ((ulong)(0x40 - uVar8) & 0x3f) | uVar20 >> ((ulong)uVar8 & 0x3f) |
                       (ulong)(uVar20 << ((ulong)(0x40 - uVar8) & 0x3f) != 0);
            }
            else {
              uVar22 = uVar20 | uVar10 << ((ulong)(0x80 - uVar8) & 0x3f);
              if (uVar8 == 0x40) {
                uVar22 = uVar20;
              }
              uVar22 = (ulong)(uVar22 != 0) | uVar10 >> ((ulong)(uVar8 - 0x40) & 0x3f);
            }
          }
          else {
            uVar22 = (ulong)(uVar10 != 0 || uVar20 != 0);
          }
          uVar22 = uVar21 - uVar22;
          uVar11 = uVar13 - (uVar21 < uVar22);
          goto LAB_001a87c8;
        }
        if (uVar13 == 0 && uVar21 == 0) {
LAB_001a8ae0:
          auVar3._8_8_ = 0;
          auVar3._0_8_ = uVar15 << 0x3f | 0x7fff000000000000;
          return auVar3 << 0x40;
        }
      }
      uVar9 = uVar2 >> 0x32 ^ 1;
      bVar5 = false;
      uVar18 = uVar15;
      uVar19 = uVar15;
      goto LAB_001a8928;
    }
    if ((uVar14 + 1 & 0x7fff) < 2) {
      if (uVar14 == 0) {
        if (uVar10 == 0 && uVar20 == 0) {
          if (uVar13 == 0 && uVar21 == 0) goto LAB_001a9118;
          uVar10 = uVar13;
          uVar18 = uVar15;
          uVar20 = uVar21;
        }
        else if (uVar13 != 0 || uVar21 != 0) {
          uVar22 = uVar20 + uVar26 * -8;
          uVar11 = uVar10 - (uVar13 + (uVar20 < uVar22));
          if ((uVar11 >> 0x33 & 1) != 0) {
            uVar22 = uVar21 + uVar23 * -8;
            uVar13 = uVar13 - (uVar10 + (uVar21 < uVar22));
            uVar17 = uVar22 | uVar13;
            uVar21 = uVar22;
            goto LAB_001a8850;
          }
          if (uVar22 != 0 || uVar11 != 0) {
            uVar17 = 0;
            bVar5 = true;
            uVar16 = uVar14;
            goto LAB_001a8860;
          }
LAB_001a9118:
          uVar13 = 0;
          uVar22 = 0;
          uVar9 = 0;
          uVar15 = (ulong)((uVar1 & 0xc00000) == 0x800000);
          goto LAB_001a8a50;
        }
LAB_001a8c80:
        uVar21 = uVar20;
        uVar13 = uVar10;
        uVar12 = 0;
        uVar9 = 0;
        bVar5 = true;
        uVar19 = uVar18;
        goto LAB_001a8928;
      }
      bVar5 = false;
      if (uVar14 != 0x7fff) {
        if (uVar12 == 0x7fff) {
LAB_001a9130:
          uVar9 = 0;
          goto LAB_001a90c8;
        }
        if (uVar10 == 0 && uVar20 == 0) goto LAB_001a90f8;
        uVar9 = 0;
LAB_001a8dbc:
        bVar5 = uVar13 == 0;
        bVar6 = uVar21 == 0;
        uVar13 = uVar10;
        uVar21 = uVar20;
        if (bVar5 && bVar6) goto LAB_001a8ff8;
LAB_001a8dc0:
        bVar5 = false;
        uVar21 = uVar23 & 0x1fffffffffffffff | (uVar23 >> 0x3d) << 0x3d;
        uVar22 = uVar25 & 0xffffffffffff;
        if ((uVar25 & 0xffffffffffff) >> 0x2f != 0) {
          if (uVar2 >> 0x32 == 0) {
            uVar21 = uVar26 & 0x1fffffffffffffff | (uVar26 >> 0x3d) << 0x3d;
            uVar22 = uVar2 >> 3;
            uVar18 = uVar15;
          }
        }
        uVar13 = uVar21 >> 0x3d | uVar22 << 3;
        uVar21 = uVar21 << 3;
        uVar12 = 0x7fff;
        uVar19 = uVar18;
        goto LAB_001a8928;
      }
      if (uVar10 == 0 && uVar20 == 0) {
        if (uVar12 == 0x7fff) goto LAB_001a9130;
LAB_001a90f8:
        if (uVar13 != 0 || uVar21 != 0) {
          uVar9 = 0;
          uVar12 = 0x7fff;
          uVar18 = uVar15;
          uVar19 = uVar15;
          goto LAB_001a8928;
        }
      }
      else {
        uVar9 = (uVar25 & 0xffffffffffff) >> 0x2f ^ 1;
        if (uVar12 != 0x7fff) goto LAB_001a8dbc;
LAB_001a90c8:
        if (uVar13 != 0 || uVar21 != 0) {
          uVar8 = (uint)uVar9;
          if ((uVar17 & 0x4000000000000) == 0) {
            uVar8 = 1;
          }
          uVar9 = (ulong)uVar8;
          if (uVar10 == 0 && uVar20 == 0) {
            uVar12 = 0x7fff;
            uVar18 = uVar15;
            uVar19 = uVar15;
            goto LAB_001a8928;
          }
          goto LAB_001a8dc0;
        }
        uVar13 = uVar10;
        uVar21 = uVar20;
        if (uVar10 != 0 || uVar20 != 0) goto LAB_001a8ff8;
      }
      uVar9 = 1;
      uVar13 = 0xffffffffffff;
      uVar18 = 0;
      uVar22 = 0xffffffffffffffff;
      goto LAB_001a8c24;
    }
    uVar22 = uVar20 + uVar26 * -8;
    uVar17 = uVar10 - (uVar13 + (uVar20 < uVar22));
    if ((uVar17 >> 0x33 & 1) != 0) {
      uVar22 = uVar21 + uVar23 * -8;
      uVar17 = uVar13 - (uVar10 + (uVar21 < uVar22));
      goto LAB_001a87d0;
    }
    if (uVar22 != 0 || uVar17 != 0) {
      uVar15 = uVar18;
      goto LAB_001a87d0;
    }
    uVar22 = 0;
    uVar9 = 0;
    uVar15 = (ulong)((uVar1 & 0xc00000) == 0x800000);
    uVar14 = 0;
    uVar13 = 0;
LAB_001a8a50:
    uVar13 = uVar13 & 0xffffffffffff;
    uVar10 = (ulong)((uint)uVar14 & 0x7fff);
    uVar18 = uVar15;
  }
  else {
    if (uVar12 == 0) {
      if (uVar13 != 0 || uVar21 != 0) {
        uVar16 = (ulong)(uVar8 - 1);
        if (uVar8 - 1 != 0) goto joined_r0x001a8990;
        uVar22 = uVar20 + uVar26 * -8;
        uVar11 = uVar10 - (uVar13 + (uVar20 < uVar22));
        uVar12 = uVar14;
        uVar15 = uVar18;
        goto LAB_001a87c8;
      }
LAB_001a8a24:
      uVar11 = uVar10;
      uVar12 = uVar14;
      uVar22 = uVar20;
      if (uVar14 != 0x7fff) goto LAB_001a8a30;
      if (uVar10 != 0 || uVar20 != 0) goto LAB_001a8918;
LAB_001a8c98:
      uVar22 = 0;
      uVar13 = 0;
      uVar9 = 0;
    }
    else {
      uVar13 = uVar13 | 0x8000000000000;
joined_r0x001a8990:
      if (uVar14 == 0x7fff) {
        uVar15 = uVar18;
        if (uVar10 == 0 && uVar20 == 0) goto LAB_001a8ae0;
        goto LAB_001a8918;
      }
      iVar7 = (int)uVar16;
      if (iVar7 < 0x75) {
        if (iVar7 < 0x40) {
          uVar10 = uVar10 - (uVar13 >> (uVar16 & 0x3f));
          uVar22 = uVar13 << ((ulong)(0x40 - iVar7) & 0x3f) | uVar21 >> (uVar16 & 0x3f) |
                   (ulong)(uVar21 << ((ulong)(0x40 - iVar7) & 0x3f) != 0);
        }
        else {
          uVar22 = uVar21 | uVar13 << ((ulong)(0x80 - iVar7) & 0x3f);
          if (iVar7 == 0x40) {
            uVar22 = uVar21;
          }
          uVar22 = (ulong)(uVar22 != 0) | uVar13 >> ((ulong)(iVar7 - 0x40) & 0x3f);
        }
      }
      else {
        uVar22 = (ulong)(uVar13 != 0 || uVar21 != 0);
      }
      uVar22 = uVar20 - uVar22;
      uVar11 = uVar10 - (uVar20 < uVar22);
      uVar12 = uVar14;
      uVar15 = uVar18;
LAB_001a87c8:
      uVar17 = uVar11 & 0x7ffffffffffff;
      uVar14 = uVar12;
      uVar18 = uVar15;
      if ((uVar11 >> 0x33 & 1) == 0) {
LAB_001a8a30:
        uVar15 = uVar18;
        uVar17 = uVar22 & 7;
        bVar5 = false;
        uVar16 = uVar12;
        uVar18 = uVar15;
        if (uVar12 == 0) {
          if (uVar22 == 0 && uVar11 == 0) goto LAB_001a8a44;
          goto LAB_001a8854;
        }
      }
      else {
LAB_001a87d0:
        iVar7 = (int)LZCOUNT(uVar22) + 0x40;
        if (uVar17 != 0) {
          iVar7 = (int)LZCOUNT(uVar17);
        }
        uVar8 = iVar7 - 0xc;
        if ((int)uVar8 < 0x40) {
          uVar10 = uVar22 >> ((ulong)(0x40 - uVar8) & 0x3f) | uVar17 << ((ulong)uVar8 & 0x3f);
          uVar22 = uVar22 << ((ulong)uVar8 & 0x3f);
        }
        else {
          uVar10 = uVar22 << ((ulong)(iVar7 - 0x4c) & 0x3f);
          uVar22 = 0;
        }
        if ((long)(int)uVar8 < (long)uVar14) {
          uVar11 = uVar10 & 0xfff7ffffffffffff;
          uVar12 = uVar14 - (long)(int)uVar8;
          uVar18 = uVar15;
          goto LAB_001a8a30;
        }
        iVar7 = uVar8 - (int)uVar14;
        uVar8 = iVar7 + 1;
        if ((int)uVar8 < 0x40) {
          uVar13 = uVar10 >> ((ulong)uVar8 & 0x3f);
          uVar21 = uVar10 << ((ulong)(0x40 - uVar8) & 0x3f) | uVar22 >> ((ulong)uVar8 & 0x3f) |
                   (ulong)(uVar22 << ((ulong)(0x40 - uVar8) & 0x3f) != 0);
          uVar17 = uVar21 | uVar13;
        }
        else {
          uVar11 = uVar22 | uVar10 << ((ulong)(0x80 - uVar8) & 0x3f);
          if (uVar8 == 0x40) {
            uVar11 = uVar22;
          }
          uVar13 = 0;
          uVar17 = (ulong)(uVar11 != 0) | uVar10 >> ((ulong)(iVar7 - 0x3f) & 0x3f);
          uVar21 = uVar17;
        }
LAB_001a8850:
        uVar11 = uVar13;
        uVar22 = uVar21;
        if (uVar17 == 0) {
LAB_001a8a44:
          uVar13 = 0;
          uVar22 = 0;
          uVar14 = 0;
          uVar9 = 0;
          goto LAB_001a8a50;
        }
LAB_001a8854:
        uVar17 = uVar22 & 7;
        bVar5 = true;
        uVar16 = 0;
        uVar18 = uVar15;
      }
LAB_001a8860:
      uVar13 = uVar11;
      uVar14 = uVar16;
      uVar21 = uVar22;
      if (uVar17 == 0) {
LAB_001a92a4:
        uVar9 = 0;
        uVar12 = uVar14;
        uVar19 = uVar18;
        goto LAB_001a8928;
      }
      uVar10 = uVar1 & 0xc00000;
      if (uVar10 == 0x400000) {
        uVar9 = 0x10;
        uVar10 = uVar22;
        bVar6 = bVar5;
        if (uVar18 == 0) {
LAB_001a8bcc:
          bVar5 = bVar6;
          uVar22 = uVar10 + 8;
          if (uVar22 < uVar10) {
            uVar11 = uVar11 + 1;
          }
        }
      }
      else if (uVar10 == 0x800000) {
        uVar9 = 0x10;
LAB_001a8bc8:
        uVar10 = uVar22;
        bVar6 = bVar5;
        if (uVar18 != 0) goto LAB_001a8bcc;
      }
      else if (uVar10 == 0) {
        uVar9 = 0x10;
        if ((uVar22 & 0xf) != 4) {
          if (uVar22 + 4 < uVar22) {
            uVar11 = uVar11 + 1;
          }
          uVar22 = uVar22 + 4;
        }
      }
      else {
        uVar9 = 0x10;
      }
LAB_001a8880:
      uVar10 = uVar11 & 0x8000000000000;
      uVar13 = uVar11;
      uVar14 = uVar16;
      uVar15 = uVar18;
      uVar19 = uVar18;
      uVar21 = uVar22;
      if (bVar5) {
        uVar9 = (ulong)((uint)uVar9 | 8);
      }
LAB_001a888c:
      uVar18 = uVar19;
      if (uVar10 != 0) {
LAB_001a8890:
        if (uVar14 + 1 != 0x7fff) {
          uVar10 = (ulong)((uint)(uVar14 + 1) & 0x7fff);
          uVar22 = uVar21 >> 3 | uVar13 << 0x3d;
          uVar13 = (uVar13 & 0xfff7ffffffffffff) >> 3 & 0xffffffffffff;
          uVar18 = uVar15;
          goto LAB_001a88b0;
        }
        uVar1 = uVar1 & 0xc00000;
        if (uVar1 != 0) {
          if (uVar1 == 0x400000) {
            if (uVar18 != 0) goto LAB_001a8e38;
          }
          else if (uVar1 != 0x800000 || uVar18 == 0) {
LAB_001a8e38:
            uVar22 = 0xffffffffffffffff;
            uVar9 = (ulong)((uint)uVar9 | 0x14);
            uVar13 = 0x1fffffffffffffff;
            uVar14 = 0x7ffe;
            goto LAB_001a8a50;
          }
        }
        uVar9 = (ulong)((uint)uVar9 | 0x14);
        goto LAB_001a8b24;
      }
      uVar22 = uVar21 >> 3 | uVar13 << 0x3d;
      uVar13 = uVar13 >> 3;
      uVar18 = uVar15;
      if (uVar14 != 0x7fff) goto LAB_001a8a50;
    }
    if (uVar22 == 0 && uVar13 == 0) {
      uVar22 = 0;
      uVar10 = 0x7fff;
      uVar13 = 0;
    }
    else {
LAB_001a8c24:
      uVar10 = 0x7fff;
      uVar13 = uVar13 & 0xffffffffffff | 0x800000000000;
    }
  }
LAB_001a88b0:
  uVar10 = uVar13 | uVar10 << 0x30 | uVar18 << 0x3f;
  if ((int)uVar9 == 0) {
    auVar24._8_8_ = uVar10;
    auVar24._0_8_ = uVar22;
    return auVar24;
  }
LAB_001a8b40:
  FUN_001a99a8(uVar9);
  auVar4._8_8_ = uVar10;
  auVar4._0_8_ = uVar22;
  return auVar4;
}

