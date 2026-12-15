// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_0049ed10
// address: 0x49ed10
// body: available
// range: 0x49ed10-0x49efeb inclusive
// range: 0x49eff0-0x49f0a3 inclusive
// range: 0x49f0a8-0x49f113 inclusive
// range: 0x49f118-0x49f13b inclusive
// range: 0x49f140-0x49f1bb inclusive
// range: 0x49f1c0-0x49f1fb inclusive
// range: 0x49f200-0x49f3bb inclusive
// range: 0x49f3c0-0x49f49f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0049ed10(undefined1 param_1 [16],undefined1 param_2 [16])

{
  ulong uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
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
  long lVar20;
  ulong uVar21;
  long lVar22;
  ulong uVar23;
  ulong uVar24;
  undefined1 auVar25 [16];
  
  uVar19 = param_2._8_8_;
  uVar17 = param_2._0_8_;
  uVar11 = param_1._8_8_;
  uVar16 = param_1._0_8_;
  uVar14 = fpcr;
  uVar15 = uVar11 >> 0x30 & 0x7fff;
  uVar10 = uVar11 & 0xffffffffffff;
  if ((short)uVar15 == 0) {
    if (uVar16 == 0 && uVar10 == 0) {
      uVar9 = 4;
      uVar10 = 0;
      uVar18 = 0;
      uVar21 = 1;
      uVar5 = 0;
    }
    else {
      lVar8 = LZCOUNT(uVar10);
      if (uVar10 == 0) {
        lVar8 = LZCOUNT(uVar16) + 0x40;
      }
      iVar3 = (int)(lVar8 + -0xf);
      if (lVar8 + -0xf < 0x3d) {
        uVar18 = uVar16 << ((ulong)(iVar3 + 3) & 0x3f);
        uVar10 = uVar10 << ((ulong)(iVar3 + 3) & 0x3f) | uVar16 >> ((ulong)(0x3d - iVar3) & 0x3f);
      }
      else {
        uVar18 = 0;
        uVar10 = uVar16 << ((ulong)(iVar3 - 0x3d) & 0x3f);
      }
      uVar9 = 0;
      uVar15 = uVar15 - (lVar8 + 0x3fef);
      uVar21 = 0;
      uVar5 = 0;
    }
  }
  else if ((short)uVar15 == 0x7fff) {
    if (uVar16 == 0 && uVar10 == 0) {
      uVar9 = 8;
      uVar10 = 0;
      uVar21 = 2;
      uVar5 = 0;
      uVar18 = 0;
    }
    else {
      uVar9 = 0xc;
      uVar5 = uVar10 >> 0x2f ^ 1;
      uVar21 = 3;
      uVar18 = uVar16;
    }
  }
  else {
    uVar15 = uVar15 - 0x3fff;
    uVar9 = 0;
    uVar21 = 0;
    uVar10 = uVar16 >> 0x3d | (uVar10 | 0x1000000000000) << 3;
    uVar5 = 0;
    uVar18 = uVar16 << 3;
  }
  uVar16 = uVar19 >> 0x30 & 0x7fff;
  uVar6 = uVar19 & 0xffffffffffff;
  if ((short)uVar16 == 0) {
    if (uVar17 == 0 && uVar6 == 0) {
      uVar6 = 0;
      uVar24 = 0;
      uVar12 = 1;
    }
    else {
      lVar8 = LZCOUNT(uVar6);
      if (uVar6 == 0) {
        lVar8 = LZCOUNT(uVar17) + 0x40;
      }
      iVar3 = (int)(lVar8 + -0xf);
      if (lVar8 + -0xf < 0x3d) {
        uVar6 = uVar6 << ((ulong)(iVar3 + 3) & 0x3f) | uVar17 >> ((ulong)(0x3d - iVar3) & 0x3f);
        uVar24 = uVar17 << ((ulong)(iVar3 + 3) & 0x3f);
      }
      else {
        uVar24 = 0;
        uVar6 = uVar17 << ((ulong)(iVar3 - 0x3d) & 0x3f);
      }
      uVar12 = 0;
      uVar16 = uVar16 - (lVar8 + 0x3fef);
    }
  }
  else if ((short)uVar16 == 0x7fff) {
    if (uVar17 == 0 && uVar6 == 0) {
      uVar6 = 0;
      uVar12 = 2;
      uVar24 = 0;
    }
    else {
      uVar12 = 3;
      uVar4 = (uint)uVar5;
      if ((uVar19 & 0x800000000000) == 0) {
        uVar4 = 1;
      }
      uVar5 = (ulong)uVar4;
      uVar24 = uVar17;
    }
  }
  else {
    uVar16 = uVar16 - 0x3fff;
    uVar12 = 0;
    uVar6 = uVar17 >> 0x3d | (uVar6 | 0x1000000000000) << 3;
    uVar24 = uVar17 << 3;
  }
  uVar4 = (uint)uVar5;
  uVar9 = (uVar12 | uVar9) - 1;
  lVar8 = uVar15 + uVar16 + 1;
  uVar17 = (ulong)((byte)(param_1[0xf] ^ param_2[0xf]) >> 7);
  if (0xe < uVar9) {
switchD_0049f024_default:
    uVar9 = uVar24 & 0xffffffff;
    uVar19 = uVar18 >> 0x20;
    uVar18 = uVar18 & 0xffffffff;
    uVar24 = uVar24 >> 0x20;
    lVar20 = uVar19 * uVar24;
    uVar11 = uVar9 * uVar19 + uVar18 * uVar24 + (uVar9 * uVar18 >> 0x20);
    if (uVar11 < uVar9 * uVar19) {
      lVar20 = lVar20 + 0x100000000;
    }
    uVar12 = uVar6 & 0xffffffff;
    uVar6 = uVar6 >> 0x20;
    lVar22 = uVar19 * uVar6;
    uVar21 = uVar12 * uVar19 + uVar18 * uVar6 + (uVar18 * uVar12 >> 0x20);
    if (uVar21 < uVar12 * uVar19) {
      lVar22 = lVar22 + 0x100000000;
    }
    uVar23 = uVar10 >> 0x20;
    uVar19 = lVar22 + (uVar21 >> 0x20);
    uVar21 = (uVar18 * uVar12 & 0xffffffff) + (uVar21 << 0x20);
    uVar10 = uVar10 & 0xffffffff;
    lVar22 = uVar24 * uVar23;
    uVar24 = uVar9 * uVar23 + uVar10 * uVar24 + (uVar9 * uVar10 >> 0x20);
    if (uVar24 < uVar9 * uVar23) {
      lVar22 = lVar22 + 0x100000000;
    }
    uVar1 = lVar22 + (uVar24 >> 0x20);
    uVar24 = (uVar9 * uVar10 & 0xffffffff) + (uVar24 << 0x20);
    lVar22 = uVar6 * uVar23;
    uVar7 = uVar12 * uVar23 + uVar10 * uVar6 + (uVar12 * uVar10 >> 0x20);
    if (uVar7 < uVar12 * uVar23) {
      lVar22 = lVar22 + 0x100000000;
    }
    uVar6 = lVar20 + (uVar11 >> 0x20) + uVar21;
    uVar23 = uVar24 + uVar6;
    uVar13 = (ulong)(uVar6 < uVar21);
    uVar10 = (uVar12 * uVar10 & 0xffffffff) + (uVar7 << 0x20) + uVar19;
    uVar24 = (ulong)(uVar23 < uVar24);
    uVar21 = uVar13 + uVar10;
    uVar7 = uVar7 >> 0x20;
    uVar6 = uVar1 + uVar21;
    if (uVar10 < uVar19 || uVar21 < uVar13) {
      uVar7 = uVar7 + 1;
    }
    uVar10 = uVar24 + uVar6;
    if (uVar6 < uVar1 || uVar10 < uVar24) {
      lVar22 = lVar22 + 1;
    }
    uVar11 = (ulong)((uVar9 * uVar18 & 0xffffffff) + (uVar11 << 0x20) != 0 ||
                    (uVar23 & 0x7ffffffffffff) != 0);
    uVar6 = uVar10 >> 0x33 | (uVar7 + lVar22) * 0x2000;
    uVar24 = uVar11 | uVar23 >> 0x33 | uVar10 * 0x2000;
    lVar20 = uVar15 + uVar16;
    if (((uVar7 + lVar22 & 0x7ffffffffffff) >> 0x27 & 1) != 0) {
      uVar24 = uVar11 | uVar23 >> 0x33 & 1 | uVar24 >> 1 | (uVar10 >> 0x33) << 0x3f;
      uVar6 = uVar6 >> 1;
      lVar20 = lVar8;
    }
    goto LAB_0049ef50;
  }
  switch(uVar9 & 0xffffffff) {
  case 0:
  case 1:
    break;
  case 2:
  case 6:
  case 10:
    uVar17 = uVar19 >> 0x3f;
    break;
  case 3:
  case 4:
  case 7:
  case 9:
    uVar6 = uVar10;
    uVar24 = uVar18;
    uVar12 = uVar21;
    break;
  case 5:
  case 8:
    uVar17 = 0;
    uVar15 = 0xffffffffffff;
    uVar24 = 0xffffffffffffffff;
    uVar5 = 1;
    uVar14 = 0x7fff;
    goto LAB_0049efc8;
  case 0xb:
  case 0xc:
  case 0xd:
    uVar6 = uVar10;
    uVar24 = uVar18;
    uVar12 = uVar21;
    uVar17 = uVar11 >> 0x3f;
    break;
  case 0xe:
    if (((uVar10 >> 0x2f & 1) == 0) || ((uVar6 >> 0x2f & 1) != 0)) {
      uVar14 = 0x7fff;
      uVar15 = uVar10 & 0xffffffffffff | 0x800000000000;
      uVar24 = uVar18;
      uVar17 = (ulong)(byte)(param_1[0xf] >> 7);
    }
    else {
      uVar15 = uVar6 & 0xffffffffffff | 0x800000000000;
      uVar14 = 0x7fff;
      uVar17 = (ulong)(byte)(param_2[0xf] >> 7);
    }
    goto LAB_0049efc8;
  default:
    goto switchD_0049f024_default;
  }
  if (uVar12 == 2) {
    uVar14 = 0x7fff;
    uVar15 = 0;
    uVar24 = 0;
LAB_0049efc8:
    uVar15 = uVar15 | uVar14 << 0x30 | uVar17 << 0x3f;
    uVar10 = uVar24;
    if ((int)uVar5 == 0) goto LAB_0049efe4;
  }
  else {
    if (uVar12 == 3) {
      uVar15 = uVar6 & 0xffffffffffff | 0x800000000000;
      uVar14 = 0x7fff;
      goto LAB_0049efc8;
    }
    if (uVar12 == 1) {
      uVar14 = 0;
      uVar15 = 0;
      uVar24 = 0;
      goto LAB_0049efc8;
    }
    lVar20 = lVar8;
LAB_0049ef50:
    lVar8 = lVar20 + 0x3fff;
    if (lVar8 < 1) {
      uVar15 = 1 - lVar8;
      if ((long)uVar15 < 0x75) {
        iVar3 = (int)uVar15;
        if ((long)uVar15 < 0x40) {
          uVar10 = uVar6 >> (uVar15 & 0x3f);
          uVar15 = uVar6 << ((ulong)(0x40 - iVar3) & 0x3f) | uVar24 >> (uVar15 & 0x3f);
          uVar11 = (ulong)(uVar24 << ((ulong)(0x40 - iVar3) & 0x3f) != 0);
          uVar16 = uVar15 | uVar11;
          if ((uVar15 & 7) != 0 || uVar11 != 0) {
            uVar15 = uVar14 & 0xc00000;
            uVar5 = (ulong)(uVar4 | 0x10);
            if (uVar15 == 0x400000) goto LAB_0049f474;
            if (uVar15 == 0x800000) goto LAB_0049f458;
            if (uVar15 == 0) goto LAB_0049f338;
          }
          goto LAB_0049f314;
        }
        uVar10 = uVar6 >> ((ulong)(iVar3 - 0x40) & 0x3f);
        if (uVar15 == 0x40) {
          lVar8 = 0;
        }
        else {
          lVar8 = uVar6 << ((ulong)(0x80 - iVar3) & 0x3f);
        }
        uVar15 = (ulong)(lVar8 != 0 || uVar24 != 0);
        uVar16 = uVar15 | uVar10;
        if (uVar15 == 0 && (uVar10 & 7) == 0) {
          uVar10 = uVar10 >> 3;
          uVar15 = 0;
LAB_0049f428:
          uVar4 = (uint)uVar5;
          if (((uint)uVar14 >> 0xb & 1) == 0) {
            uVar14 = 0;
            uVar24 = uVar10;
            goto LAB_0049efc8;
          }
LAB_0049f438:
          uVar14 = 0;
        }
        else {
          uVar15 = uVar14 & 0xc00000;
          uVar5 = (ulong)(uVar4 | 0x10);
          if (uVar15 != 0x400000) {
            if (uVar15 == 0x800000) {
              uVar10 = 0;
LAB_0049f458:
              uVar15 = uVar16;
              if (uVar17 != 0) goto LAB_0049f45c;
              goto LAB_0049f314;
            }
            uVar10 = 0;
            if (uVar15 == 0) {
              uVar10 = 0;
LAB_0049f338:
              if ((uVar16 & 0xf) != 4) {
                if (uVar16 + 4 < uVar16) {
                  uVar10 = uVar10 + 1;
                }
                uVar16 = uVar16 + 4;
              }
              goto LAB_0049f314;
            }
LAB_0049f41c:
            uVar15 = uVar10 >> 3 & 0xffffffffffff;
            uVar10 = uVar16 >> 3 | uVar10 << 0x3d;
            uVar4 = (uint)uVar5;
            if (uVar4 >> 4 == 0) goto LAB_0049f428;
            goto LAB_0049f438;
          }
          uVar10 = 0;
LAB_0049f474:
          uVar15 = uVar16;
          if (uVar17 == 0) {
LAB_0049f45c:
            uVar16 = uVar15 + 8;
            if (uVar16 < uVar15) {
              uVar10 = uVar10 + 1;
            }
          }
LAB_0049f314:
          if ((uVar10 >> 0x33 & 1) == 0) goto LAB_0049f41c;
          uVar4 = (uint)uVar5 | 0x10;
          uVar14 = 1;
          uVar15 = 0;
          uVar10 = 0;
        }
        uVar5 = (ulong)(uVar4 | 8);
      }
      else {
        uVar10 = 0;
        if (uVar24 != 0 || uVar6 != 0) {
          uVar4 = uVar4 | 0x10;
          if ((uVar14 & 0xc00000) == 0x400000) {
            uVar10 = (ulong)(uVar17 == 0);
          }
          else if ((uVar14 & 0xc00000) == 0x800000) {
            uVar10 = (ulong)(uVar17 != 0);
          }
        }
        uVar5 = (ulong)(uVar4 | 8);
        uVar14 = 0;
        uVar15 = 0;
      }
    }
    else {
      if ((uVar24 & 7) != 0) {
        uVar15 = uVar14 & 0xc00000;
        uVar5 = (ulong)(uVar4 | 0x10);
        if (uVar15 == 0x400000) {
          if (uVar17 == 0) {
LAB_0049f29c:
            if (uVar24 + 8 < uVar24) {
              uVar6 = uVar6 + 1;
            }
            uVar24 = uVar24 + 8;
          }
        }
        else if (uVar15 == 0x800000) {
          if (uVar17 != 0) goto LAB_0049f29c;
        }
        else if ((uVar15 == 0) && ((uVar24 & 0xf) != 4)) {
          if (uVar24 + 4 < uVar24) {
            uVar6 = uVar6 + 1;
          }
          uVar24 = uVar24 + 4;
        }
      }
      if ((uVar6 >> 0x34 & 1) != 0) {
        uVar6 = uVar6 & 0xffefffffffffffff;
        lVar8 = lVar20 + 0x4000;
      }
      if (lVar8 < 0x7fff) {
        uVar14 = (ulong)((uint)lVar8 & 0x7fff);
        uVar15 = uVar6 >> 3 & 0xffffffffffff;
        uVar24 = uVar24 >> 3 | uVar6 << 0x3d;
        goto LAB_0049efc8;
      }
      uVar14 = uVar14 & 0xc00000;
      uVar15 = uVar17;
      if ((uVar14 == 0x400000) || (uVar15 = uVar14, uVar14 != 0x800000)) {
        bVar2 = uVar15 == 0;
        uVar4 = 0x7ffe;
        if (bVar2) {
          uVar4 = 0x7fff;
        }
        uVar15 = 0;
        if (!bVar2) {
          uVar15 = 0xffffffffffff;
        }
        bVar2 = !bVar2;
      }
      else {
        bVar2 = uVar17 == 0;
        uVar4 = 0x7ffe;
        if (!bVar2) {
          uVar4 = 0x7fff;
        }
        uVar15 = 0;
        if (bVar2) {
          uVar15 = 0xffffffffffff;
        }
      }
      uVar10 = -(ulong)bVar2;
      uVar14 = (ulong)uVar4;
      uVar5 = (ulong)((uint)uVar5 | 0x14);
    }
    uVar15 = uVar15 | uVar14 << 0x30 | uVar17 << 0x3f;
  }
  FUN_0049f4a0(uVar5);
LAB_0049efe4:
  auVar25._8_8_ = uVar15;
  auVar25._0_8_ = uVar10;
  return auVar25;
}

