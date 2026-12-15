// 功能：功能未能确认；可见对 _IO_getc、ferror 的调用。
// rea decompile_all
// name: FUN_00401094
// address: 0x401094
// body: available
// range: 0x401094-0x4016b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8e5123aadf267026645ab3efdaeef15fbdd8226990e449e9b8dc1483cda4d6c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00401094(_IO_FILE *param_1)

{
  long lVar1;
  uint uVar2;
  bool bVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  ulong uVar10;
  int *piVar11;
  undefined4 uVar12;
  ulong uVar13;
  int iVar14;
  byte bVar15;
  ulong uVar16;
  
  uVar12 = 0;
  iVar8 = 0;
  iVar14 = 0;
  bVar15 = 0;
  uVar13 = 0;
  uVar16 = 0;
LAB_004010e0:
  if (DAT_004120f0 != 0) {
    do {
      uVar6 = _IO_getc(param_1);
      if (uVar6 == 0xffffffff) goto LAB_00401634;
    } while ((uVar6 < 0x21) && ((0x100002600U >> ((ulong)uVar6 & 0x3f) & 1) != 0));
    uVar2 = uVar6 - 0x30;
    bVar3 = (uVar6 & 0xffffffdf) - 0x41 < 6;
    if ((!bVar3 && 8 < uVar2) && (bVar3 || uVar2 != 9)) {
      pcVar9 = "non hex-digit encountered\n";
    }
    else {
      do {
        uVar7 = _IO_getc(param_1);
        if (uVar7 == 0xffffffff) {
          pcVar9 = "error reading second hex nibble\n";
          goto LAB_00401630;
        }
      } while ((uVar7 < 0x21) && ((0x100002600U >> ((ulong)uVar7 & 0x3f) & 1) != 0));
      uVar4 = uVar7 - 0x30;
      if ((uVar7 & 0xffffffdf) - 0x41 < 6 || uVar4 < 10) {
        if (0x39 < (int)uVar6) {
          uVar2 = uVar6 - 0x57;
          if ((int)uVar6 < 0x47) {
            uVar2 = uVar6 - 0x37;
          }
        }
        if (0x39 < (int)uVar7) {
          uVar4 = uVar7 - 0x57;
          if ((int)uVar7 < 0x47) {
            uVar4 = uVar7 - 0x37;
          }
        }
        uVar4 = uVar2 * 0x10 + uVar4;
        goto LAB_004010f8;
      }
      pcVar9 = "second hex nibble is not a hex-digit\n";
    }
LAB_00401630:
    FUN_00400cd4(pcVar9);
LAB_00401634:
    FUN_00400d80();
    iVar8 = ferror(param_1);
    uVar12 = 0;
    if (iVar8 != 0) {
      piVar11 = __errno_location();
      pcVar9 = strerror(*piVar11);
      FUN_00400cd4("error reading input: %s\n",pcVar9);
      uVar12 = 0xffffffff;
    }
    return uVar12;
  }
  uVar4 = _IO_getc(param_1);
LAB_004010f8:
  uVar10 = (ulong)uVar4;
  if (uVar4 == 0xffffffff) goto LAB_00401634;
  if (0xf < DAT_004120c0) {
    FUN_00400d80();
  }
  lVar1 = (long)(int)DAT_004120c0;
  DAT_004120c0 = DAT_004120c0 + 1;
  (&DAT_004120d8)[lVar1] = (char)uVar4;
  switch(uVar12) {
  case 1:
    if (uVar4 - 0x30 < 10) {
      uVar10 = (long)(int)(uVar4 - 0x30) + uVar13 * 10;
      if (uVar10 < uVar13) {
        FUN_00401020("overflow in data length");
        goto LAB_00401334;
      }
      uVar13 = uVar10;
    }
    else {
      if (uVar4 != 0x3a) {
        if (uVar4 != 0x7c && (uVar4 != 0x22 && uVar4 != 0x23)) {
          pcVar9 = "invalid length specification";
          goto LAB_00401254;
        }
        goto LAB_00401178;
      }
      if (uVar13 == 0) {
        FUN_00401020("no data length");
        goto LAB_0040116c;
      }
      uVar12 = 2;
    }
    goto LAB_004010e0;
  case 2:
    FUN_00401050("begindata");
  case 3:
    if (uVar13 != 0) {
      uVar12 = 3;
      uVar13 = uVar13 - 1;
      if (uVar13 != 0) goto LAB_004010e0;
    }
    FUN_00401050("enddata");
LAB_00401334:
    uVar12 = 0;
    uVar13 = 0;
    goto LAB_004010e0;
  case 4:
    if (uVar4 == 0x22) {
      pcVar9 = "endstring";
      goto LAB_004013b4;
    }
    bVar3 = uVar4 == 0x5c;
    uVar5 = 5;
LAB_004013c4:
    if (bVar3) {
      uVar12 = uVar5;
    }
    goto LAB_004010e0;
  case 5:
    if (uVar4 != 0x5c) {
      if ((int)uVar4 < 0x5d) {
        if (uVar4 != 0x22) {
          if ((int)uVar4 < 0x23) {
            if (uVar4 == 10) {
              uVar12 = 9;
              goto LAB_004010e0;
            }
            if (uVar4 == 0xd) {
              uVar12 = 8;
              goto LAB_004010e0;
            }
          }
          else {
            if (uVar4 == 0x27) break;
            if ((0x26 < (int)uVar4) && (uVar4 - 0x30 < 8)) {
              uVar12 = 6;
              goto LAB_004014d0;
            }
          }
LAB_004013f4:
          FUN_00401020("invalid escape sequence");
        }
      }
      else if (uVar4 != 0x72) {
        if ((int)uVar4 < 0x73) {
          if ((uVar4 != 0x66) && (uVar4 != 0x6e)) {
            bVar3 = uVar4 == 0x62;
            goto LAB_00401444;
          }
        }
        else if (uVar4 != 0x76) {
          if (uVar4 == 0x78) {
            uVar12 = 7;
            iVar8 = 0;
            goto LAB_004010e0;
          }
          bVar3 = uVar4 == 0x74;
LAB_00401444:
          if (!bVar3) goto LAB_004013f4;
        }
      }
    }
    break;
  case 6:
    if ((iVar8 < 3) && (pcVar9 = strchr("01234567",uVar4), pcVar9 != (char *)0x0)) {
      iVar8 = iVar8 + 1;
      uVar5 = 4;
      bVar3 = iVar8 == 3;
      goto LAB_004013c4;
    }
    break;
  case 7:
    if ((iVar8 < 2) && (pcVar9 = strchr("0123456789abcdefABCDEF",uVar4), pcVar9 != (char *)0x0)) {
      if (iVar8 == 1) {
        uVar12 = 4;
        iVar8 = 2;
      }
      else {
LAB_004014d0:
        iVar8 = 1;
      }
      goto LAB_004010e0;
    }
    break;
  case 8:
  case 9:
    break;
  case 10:
    if ((uVar4 & 0xffffffdf) - 0x41 < 6 || uVar4 - 0x30 < 10) {
      bVar15 = bVar15 + 1;
    }
    else {
      if (uVar4 == 0x23) {
        if ((bool)(bVar15 & 1)) {
          FUN_00401020("odd number of hex digits");
        }
        pcVar9 = "endhex";
        goto LAB_004013b4;
      }
      if ((0x20 < uVar4) || ((1L << (uVar10 & 0x3f) & 0x100003e00U) == 0)) {
        pcVar9 = "bad hex character";
        goto LAB_00401254;
      }
    }
    goto LAB_004010e0;
  case 0xb:
    goto switchD_00401148_caseD_b;
  default:
    if ((int)uVar16 != 0) {
      pcVar9 = strchr("abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789-./_:*+=",uVar4
                     );
      if (pcVar9 != (char *)0x0) {
        putchar(uVar4);
        goto LAB_0040116c;
      }
      uVar16 = 0;
    }
LAB_00401178:
    if (uVar4 == 0x28) {
      if (iVar14 != 0) {
        FUN_00401020("unmatched display hint");
      }
      pcVar9 = "open";
LAB_00401198:
      FUN_00401050(pcVar9);
    }
    else {
      if (uVar4 == 0x29) {
        if (iVar14 != 0) {
          FUN_00401020("unmatched display hint");
        }
        pcVar9 = "close";
        goto LAB_00401198;
      }
      if (uVar4 == 0x22) {
        FUN_00401050("beginstring");
        break;
      }
      if (uVar4 == 0x23) {
        uVar12 = 10;
        FUN_00401050("beginhex");
        bVar15 = 0;
        goto LAB_004010e0;
      }
      if (uVar4 == 0x7c) {
        uVar12 = 0xb;
        FUN_00401050("beginbase64");
        goto LAB_004010e0;
      }
      if (uVar4 == 0x5b) {
        if (iVar14 != 0) {
          FUN_00401020("nested display hint");
        }
        iVar14 = 0x5b;
        goto LAB_004010e0;
      }
      if (uVar4 != 0x5d) {
        if (uVar4 - 0x30 < 10) {
          if (uVar4 == 0x30) {
            FUN_00401020("zero prefixed length");
          }
          uVar12 = 1;
          uVar13 = (long)(int)(uVar4 - 0x30);
          goto LAB_004010e0;
        }
        pcVar9 = strchr("abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789-./_:*+=",
                        uVar4);
        if (pcVar9 == (char *)0x0) {
          if (uVar4 < 0x21) {
            if ((1L << (uVar10 & 0x3f) & 0x100003e00U) != 0) goto LAB_004010e0;
          }
          else if (uVar4 == 0x7b) {
            pcVar9 = "rescanning is not supported";
            goto LAB_00401254;
          }
          if (uVar4 == 0x26 || uVar4 == 0x5c) {
            pcVar9 = "reserved punctuation detected";
          }
          else {
            pcVar9 = "bad character detected";
          }
LAB_00401254:
          FUN_00401020(pcVar9);
          goto LAB_004010e0;
        }
        putchar(uVar4);
        uVar16 = uVar10;
        goto LAB_004010e0;
      }
      if (iVar14 == 0) {
        pcVar9 = "no open display hint";
        goto LAB_00401254;
      }
    }
    iVar14 = 0;
    goto LAB_004010e0;
  }
  uVar12 = 4;
  goto LAB_004010e0;
switchD_00401148_caseD_b:
  if (uVar4 == 0x7c) {
    pcVar9 = "endbase64";
LAB_004013b4:
    FUN_00401050(pcVar9);
LAB_0040116c:
    uVar12 = 0;
  }
  goto LAB_004010e0;
}

