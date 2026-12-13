// 功能：功能未能确认。
// rea decompile_all
// name: AudioATRCj_rev_dct
// address: 0x114490
// body: available
// range: 0x114490-0x1144eb inclusive
// range: 0x1144f0-0x11467b inclusive
// range: 0x114680-0x114693 inclusive
// range: 0x114698-0x1146d3 inclusive
// range: 0x1146d8-0x11486b inclusive
// range: 0x114870-0x11494b inclusive
// range: 0x114950-0x11497b inclusive
// range: 0x114980-0x11499b inclusive
// range: 0x1149a0-0x114acb inclusive
// range: 0x114ad0-0x114afb inclusive
// range: 0x114b00-0x114b1b inclusive
// range: 0x114b20-0x114b4b inclusive
// range: 0x114b50-0x114b7b inclusive
// range: 0x114b80-0x114bbb inclusive
// range: 0x114bc0-0x114c1b inclusive
// range: 0x114c20-0x114c73 inclusive
// range: 0x114c78-0x114d83 inclusive
// range: 0x114d88-0x114da3 inclusive
// range: 0x114da8-0x114deb inclusive
// range: 0x114df0-0x114e03 inclusive
// range: 0x114e08-0x114e1b inclusive
// range: 0x114e20-0x114ecb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c785e3e802c7ab5fb548d159a5e72b23776d4ff0af4527183cc2319272509680
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioATRCj_rev_dct(short *param_1)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar16;
  int iVar15;
  int iVar17;
  int iVar19;
  int iVar18;
  int iVar20;
  int iVar21;
  short *psVar22;
  int iVar23;
  int iVar24;
  int iVar26;
  int iVar25;
  int iVar27;
  int iVar28;
  int iVar29;
  
  psVar1 = param_1 + 8;
  psVar22 = psVar1;
  do {
    sVar2 = psVar22[-7];
    sVar3 = psVar22[-6];
    sVar4 = psVar22[-5];
    sVar5 = psVar22[-4];
    sVar6 = psVar22[-3];
    sVar7 = psVar22[-2];
    sVar8 = psVar22[-1];
    sVar9 = psVar22[-8];
    if (sVar8 == 0 &&
        (((sVar2 == 0 && sVar3 == 0) && (sVar4 == 0 && sVar5 == 0)) && (sVar6 == 0 && sVar7 == 0)))
    {
      if (sVar9 != 0) {
        uVar10 = (int)sVar9 << 2;
        uVar10 = uVar10 & 0xffff | (int)(short)uVar10 << 0x10;
        *(uint *)(psVar22 + -8) = uVar10;
        *(uint *)(psVar22 + -6) = uVar10;
        *(uint *)(psVar22 + -4) = uVar10;
        *(uint *)(psVar22 + -2) = uVar10;
      }
    }
    else {
      iVar23 = (int)sVar3;
      iVar15 = (int)sVar7;
      iVar20 = (int)sVar6;
      iVar17 = (int)sVar8;
      iVar28 = (int)sVar7;
      iVar25 = (int)sVar6;
      iVar26 = (int)sVar6;
      iVar16 = (int)sVar7;
      iVar29 = (int)sVar2;
      iVar11 = (int)sVar9;
      iVar21 = (int)sVar5;
      if (sVar4 == 0) {
        if (sVar2 == 0) {
          iVar29 = (iVar11 + sVar3) * 0x2000;
          iVar11 = (iVar11 - iVar23) * 0x2000;
          iVar13 = iVar29;
          iVar23 = iVar11;
          goto LAB_00114598;
        }
        iVar24 = iVar29 * 0x1151;
        iVar12 = iVar29 * 0x29cf;
LAB_0011460c:
        iVar13 = (iVar11 + iVar23) * 0x2000;
        iVar23 = (iVar11 - iVar23) * 0x2000;
        iVar29 = iVar12 + iVar13;
        iVar13 = iVar13 - iVar12;
        iVar11 = iVar24 + iVar23;
        iVar23 = iVar23 - iVar24;
        if (sVar8 != 0) goto LAB_0011459c;
LAB_00114630:
        if (sVar7 == 0) {
          if (sVar6 == 0) {
            if (sVar5 == 0) {
              iVar17 = 0;
              iVar12 = 0;
              iVar24 = 0;
              iVar14 = 0;
            }
            else {
              iVar14 = iVar21 * 0x8d4;
              iVar24 = iVar21 * 0x1924;
              iVar12 = iVar21 * 0x25a1;
              iVar17 = iVar21 * 0x2c63;
            }
          }
          else if (iVar21 == 0) {
            iVar14 = iVar25 * -0x1924;
            iVar24 = iVar25 * -0x2c63;
            iVar12 = iVar25 * -0x8d4;
            iVar17 = iVar25 * 0x25a1;
          }
          else {
            iVar16 = iVar21 + iVar25;
            iVar17 = iVar16 * 0x25a1 + iVar21 * 0x6c2;
            iVar14 = iVar21 * 0x21f9 + iVar16 * -0x1924;
            iVar12 = iVar16 * 0x25a1 + iVar25 * -0x2e75;
            iVar24 = iVar16 * 0x1924 + iVar26 * -0x4587;
          }
        }
        else if (iVar26 == 0) {
          if (iVar21 == 0) {
            iVar14 = iVar16 * 0x25a1;
            iVar24 = iVar16 * 0x8d4;
            iVar12 = iVar16 * -0x2c63;
            iVar17 = iVar16 * 0x1924;
          }
          else {
            iVar12 = (iVar21 + iVar28) * 0x25a1;
            iVar17 = (iVar21 + iVar28) * 0x1924;
            iVar14 = iVar12 + iVar21 * -0x1ccd;
            iVar24 = iVar17 + iVar28 * -0x1050;
            iVar12 = iVar12 + iVar15 * -0x5203;
            iVar17 = iVar17 + iVar21 * 0x133e;
          }
        }
        else if (iVar21 == 0) {
          iVar17 = (iVar25 + iVar15) * 0x25a1;
          iVar24 = (iVar25 + iVar15) * -0x2c63;
          iVar12 = iVar24 + iVar25 * 0x238e;
          iVar14 = iVar17 + iVar20 * -0x3ec5;
          iVar24 = iVar24 + iVar28 * 0x3537;
          iVar17 = iVar17 + iVar28 * -0xc7c;
        }
        else {
          iVar26 = (iVar20 + iVar28) * -0x5203;
          iVar14 = (iVar25 + iVar21 + iVar28) * 0x25a1;
          iVar16 = iVar14 + (iVar21 + iVar28) * -0xc7c;
          iVar14 = iVar14 + iVar25 * -0x3ec5;
          iVar17 = iVar21 * 0x133e + iVar16;
          iVar24 = iVar26 + iVar16 + iVar15 * 0x41b3;
          iVar12 = iVar26 + iVar14 + iVar20 * 0x6254;
          iVar14 = iVar21 * -0x1ccd + iVar14;
        }
      }
      else {
        iVar12 = (int)sVar4;
        if (iVar29 == 0) {
          iVar24 = iVar12 * -0x29cf;
          iVar12 = iVar12 * 0x1151;
          goto LAB_0011460c;
        }
        iVar13 = (iVar29 + iVar12) * 0x1151;
        iVar12 = iVar13 + iVar12 * -0x3b21;
        iVar13 = iVar13 + iVar29 * 0x187e;
        iVar24 = (iVar11 - iVar23) * 0x2000;
        iVar23 = (iVar11 + iVar23) * 0x2000;
        iVar29 = iVar13 + iVar23;
        iVar11 = iVar12 + iVar24;
        iVar13 = iVar23 - iVar13;
        iVar23 = iVar24 - iVar12;
LAB_00114598:
        if (iVar17 == 0) goto LAB_00114630;
LAB_0011459c:
        iVar27 = (int)sVar5;
        iVar18 = (int)sVar8;
        iVar19 = (int)sVar8;
        if (iVar15 == 0) {
          if (iVar20 == 0) {
            if (iVar21 == 0) {
              iVar14 = iVar17 * -0x2c63;
              iVar24 = iVar19 * 0x25a1;
              iVar12 = iVar19 * -0x1924;
              iVar17 = iVar17 * 0x8d4;
            }
            else {
              iVar24 = (iVar21 + iVar17) * 0x25a1;
              iVar17 = (iVar21 + iVar17) * 0x8d4;
              iVar12 = iVar24 + iVar19 * -0x3ec5;
              iVar14 = iVar17 + iVar19 * -0x3537;
              iVar24 = iVar24 + iVar21 * -0xc7c;
              iVar17 = iVar17 + iVar21 * 0x238e;
            }
          }
          else if (iVar21 == 0) {
            iVar17 = (iVar25 + iVar19) * 0x25a1;
            iVar14 = (iVar25 + iVar19) * -0x1924;
            iVar12 = iVar14 + iVar25 * 0x1050;
            iVar24 = iVar17 + iVar20 * -0x5203;
            iVar14 = iVar14 + iVar19 * -0x133e;
            iVar17 = iVar17 + iVar18 * -0x1ccd;
          }
          else {
            iVar28 = (iVar21 + iVar19) * -0x1ccd;
            iVar16 = (iVar21 + iVar20 + iVar18) * 0x25a1;
            iVar17 = iVar16 + (iVar20 + iVar18) * -0x3ec5;
            iVar16 = iVar16 + iVar21 * -0xc7c;
            iVar12 = iVar25 * 0x1051 + iVar17;
            iVar14 = iVar28 + iVar17 + iVar19 * 0x98e;
            iVar24 = iVar25 * -0x5203 + iVar16;
            iVar17 = iVar28 + iVar16 + iVar27 * 0x300b;
          }
        }
        else {
          iVar17 = (int)sVar5;
          if (iVar25 == 0) {
            if (iVar27 == 0) {
              iVar17 = (iVar28 + iVar19) * 0x25a1;
              iVar12 = iVar17 + iVar19 * -0x3ec5;
              iVar17 = iVar17 + iVar28 * -0xc7c;
              iVar14 = iVar12 + iVar19 * -0x133e;
              iVar24 = iVar17 + iVar28 * -0x1050;
              iVar12 = iVar12 + iVar28 * -0x5203;
              iVar17 = iVar17 + iVar19 * -0x1ccd;
            }
            else {
              iVar25 = (iVar17 + iVar19) * -0x1ccd;
              iVar26 = (iVar19 + iVar17 + iVar28) * 0x25a1;
              iVar16 = iVar26 + iVar19 * -0x3ec5;
              iVar26 = iVar26 + (iVar17 + iVar28) * -0xc7c;
              iVar12 = iVar28 * -0x5203 + iVar16;
              iVar14 = iVar25 + iVar16 + iVar19 * 0x98e;
              iVar17 = iVar25 + iVar26 + iVar27 * 0x300b;
              iVar24 = iVar28 * -0x5203 + iVar26 + iVar15 * 0x41b3;
            }
          }
          else if (iVar27 == 0) {
            iVar15 = (iVar26 + iVar15) * -0x5203;
            iVar17 = (iVar16 + iVar25 + iVar18) * 0x25a1;
            iVar28 = iVar17 + (iVar25 + iVar18) * -0x3ec5;
            iVar17 = iVar17 + iVar16 * -0xc7c;
            iVar14 = iVar18 * -0x133f + iVar28;
            iVar24 = iVar15 + iVar17 + iVar16 * 0x41b3;
            iVar12 = iVar15 + iVar28 + iVar26 * 0x6254;
            iVar17 = iVar18 * -0x1ccd + iVar17;
          }
          else {
            iVar15 = (iVar26 + iVar18 + iVar17 + iVar16) * 0x25a1;
            iVar28 = iVar15 + (iVar26 + iVar18) * -0x3ec5;
            iVar25 = (iVar17 + iVar18) * -0x1ccd;
            iVar15 = iVar15 + (iVar17 + iVar16) * -0xc7c;
            iVar17 = (iVar26 + iVar16) * -0x5203;
            iVar14 = iVar25 + iVar28 + iVar18 * 0x98e;
            iVar12 = iVar17 + iVar28 + iVar26 * 0x6254;
            iVar24 = iVar17 + iVar15 + iVar16 * 0x41b3;
            iVar17 = iVar25 + iVar15 + iVar27 * 0x300b;
          }
        }
      }
      psVar22[-1] = (short)((iVar29 - iVar17) + 0x400 >> 0xb);
      psVar22[-8] = (short)(iVar17 + iVar29 + 0x400 >> 0xb);
      psVar22[-7] = (short)(iVar12 + iVar11 + 0x400 >> 0xb);
      psVar22[-2] = (short)((iVar11 - iVar12) + 0x400 >> 0xb);
      psVar22[-6] = (short)(iVar24 + iVar23 + 0x400 >> 0xb);
      psVar22[-3] = (short)((iVar23 - iVar24) + 0x400 >> 0xb);
      psVar22[-5] = (short)(iVar14 + iVar13 + 0x400 >> 0xb);
      psVar22[-4] = (short)((iVar13 - iVar14) + 0x400 >> 0xb);
    }
    psVar22 = psVar22 + 8;
    if (param_1 + 0x48 == psVar22) {
      do {
        sVar2 = *param_1;
        sVar3 = param_1[8];
        sVar4 = param_1[0x18];
        sVar5 = param_1[0x20];
        sVar6 = param_1[0x28];
        sVar7 = param_1[0x38];
        iVar28 = (int)param_1[0x30];
        iVar16 = (int)param_1[0x10];
        iVar17 = (int)sVar2;
        iVar11 = (int)sVar5;
        if (iVar28 == 0) {
          if (iVar16 == 0) {
            iVar15 = (iVar17 + iVar11) * 0x2000;
            iVar17 = (iVar17 - iVar11) * 0x2000;
            iVar11 = iVar15;
            iVar16 = iVar17;
          }
          else {
            iVar28 = (iVar17 + iVar11) * 0x2000;
            iVar23 = (iVar17 - iVar11) * 0x2000;
            iVar17 = iVar16 * 0x1151 + iVar23;
            iVar15 = iVar16 * 0x29cf + iVar28;
            iVar11 = iVar28 + iVar16 * -0x29cf;
            iVar16 = iVar23 + iVar16 * -0x1151;
          }
        }
        else {
          iVar23 = (int)param_1[0x30];
          if (iVar16 == 0) {
            iVar16 = (iVar17 - iVar11) * 0x2000;
            iVar11 = (iVar17 + iVar11) * 0x2000;
            iVar17 = iVar28 * -0x29cf + iVar16;
            iVar15 = iVar23 * 0x1151 + iVar11;
            iVar11 = iVar11 + iVar23 * -0x1151;
            iVar16 = iVar16 + iVar28 * 0x29cf;
          }
          else {
            iVar26 = (iVar16 + iVar23) * 0x1151;
            iVar11 = ((int)sVar2 + (int)sVar5) * 0x2000;
            iVar23 = iVar26 + iVar23 * -0x3b21;
            iVar28 = ((int)sVar2 - (int)sVar5) * 0x2000;
            iVar26 = iVar26 + iVar16 * 0x187e;
            iVar17 = iVar23 + iVar28;
            iVar15 = iVar26 + iVar11;
            iVar11 = iVar11 - iVar26;
            iVar16 = iVar28 - iVar23;
          }
        }
        iVar26 = (int)sVar3;
        iVar25 = (int)sVar6;
        iVar28 = (int)sVar4;
        iVar23 = (int)sVar3;
        if (sVar7 == 0) {
          iVar20 = (int)sVar6;
          iVar21 = (int)sVar4;
          if (iVar20 == 0) {
            if (iVar28 == 0) {
              if (iVar23 == 0) {
                iVar13 = 0;
                iVar29 = 0;
                iVar24 = 0;
                iVar12 = 0;
              }
              else {
                iVar12 = iVar23 * 0x8d4;
                iVar29 = iVar23 * 0x25a1;
                iVar24 = iVar23 * 0x1924;
                iVar13 = iVar26 * 0x2c63;
              }
            }
            else if (iVar26 == 0) {
              iVar12 = iVar28 * -0x1924;
              iVar24 = iVar28 * -0x2c63;
              iVar29 = iVar28 * -0x8d4;
              iVar13 = iVar28 * 0x25a1;
            }
            else {
              iVar28 = iVar26 + iVar28;
              iVar13 = iVar28 * 0x25a1 + iVar23 * 0x6c2;
              iVar12 = iVar26 * 0x21f9 + iVar28 * -0x1924;
              iVar29 = iVar28 * 0x25a1 + iVar21 * -0x2e75;
              iVar24 = iVar28 * 0x1924 + iVar21 * -0x4587;
            }
          }
          else if (iVar21 == 0) {
            if (iVar23 == 0) {
              iVar12 = iVar20 * 0x25a1;
              iVar24 = iVar20 * 0x8d4;
              iVar29 = iVar20 * -0x2c63;
              iVar13 = iVar25 * 0x1924;
            }
            else {
              iVar29 = (iVar26 + iVar25) * 0x25a1;
              iVar13 = (iVar26 + iVar25) * 0x1924;
              iVar24 = iVar13 + iVar20 * -0x1050;
              iVar12 = iVar29 + iVar26 * -0x1ccd;
              iVar29 = iVar29 + iVar20 * -0x5203;
              iVar13 = iVar13 + iVar23 * 0x133e;
            }
          }
          else if (iVar23 == 0) {
            iVar13 = (iVar21 + iVar20) * 0x25a1;
            iVar24 = (iVar21 + iVar20) * -0x2c63;
            iVar29 = iVar24 + iVar21 * 0x238e;
            iVar12 = iVar13 + iVar21 * -0x3ec5;
            iVar24 = iVar24 + iVar20 * 0x3537;
            iVar13 = iVar13 + iVar25 * -0xc7c;
          }
          else {
            iVar20 = (iVar21 + iVar25) * -0x5203;
            iVar12 = (iVar21 + iVar26 + iVar25) * 0x25a1;
            iVar23 = iVar12 + (iVar26 + iVar25) * -0xc7c;
            iVar12 = iVar12 + iVar28 * -0x3ec5;
            iVar13 = iVar26 * 0x133e + iVar23;
            iVar24 = iVar20 + iVar23 + iVar25 * 0x41b3;
            iVar29 = iVar20 + iVar12 + iVar28 * 0x6254;
            iVar12 = iVar26 * -0x1ccd + iVar12;
          }
        }
        else {
          iVar14 = (int)sVar7;
          iVar20 = (int)sVar7;
          iVar21 = (int)sVar7;
          if (sVar6 == 0) {
            if (iVar28 == 0) {
              if (iVar26 == 0) {
                iVar24 = sVar7 * 0x25a1;
                iVar12 = iVar21 * -0x2c63;
                iVar29 = iVar21 * -0x1924;
                iVar13 = iVar21 * 0x8d4;
              }
              else {
                iVar24 = (iVar26 + iVar21) * 0x25a1;
                iVar13 = (iVar26 + iVar21) * 0x8d4;
                iVar29 = iVar24 + iVar21 * -0x3ec5;
                iVar12 = iVar13 + iVar21 * -0x3537;
                iVar24 = iVar24 + iVar26 * -0xc7c;
                iVar13 = iVar13 + iVar26 * 0x238e;
              }
            }
            else {
              iVar25 = iVar28 + iVar20;
              if (iVar26 == 0) {
                iVar12 = iVar25 * -0x1924 + iVar20 * -0x133e;
                iVar24 = iVar25 * 0x25a1 + iVar28 * -0x5203;
                iVar29 = iVar25 * -0x1924 + iVar28 * 0x1050;
                iVar13 = iVar25 * 0x25a1 + iVar14 * -0x1ccd;
              }
              else {
                iVar20 = (iVar23 + iVar25) * 0x25a1;
                iVar26 = iVar20 + iVar25 * -0x3ec5;
                iVar25 = (iVar23 + iVar14) * -0x1ccd;
                iVar20 = iVar20 + iVar23 * -0xc7c;
                iVar29 = iVar28 * 0x1051 + iVar26;
                iVar12 = iVar25 + iVar26 + iVar14 * 0x98e;
                iVar24 = iVar28 * -0x5203 + iVar20;
                iVar13 = iVar25 + iVar20 + iVar23 * 0x300b;
              }
            }
          }
          else if (sVar4 == 0) {
            if (iVar23 == 0) {
              iVar13 = (sVar6 + iVar14) * 0x25a1;
              iVar29 = iVar13 + iVar20 * -0x3ec5;
              iVar13 = iVar13 + iVar25 * -0xc7c;
              iVar12 = iVar29 + iVar20 * -0x133e;
              iVar24 = iVar13 + iVar25 * -0x1050;
              iVar29 = iVar29 + iVar25 * -0x5203;
              iVar13 = iVar13 + iVar14 * -0x1ccd;
            }
            else {
              iVar13 = (iVar23 + iVar14) * -0x1ccd;
              iVar26 = (iVar20 + iVar23 + iVar25) * 0x25a1;
              iVar28 = iVar26 + (iVar23 + iVar25) * -0xc7c;
              iVar26 = iVar26 + iVar20 * -0x3ec5;
              iVar29 = iVar25 * -0x5203 + iVar26;
              iVar12 = iVar13 + iVar26 + iVar21 * 0x98e;
              iVar24 = iVar25 * -0x1050 + iVar28;
              iVar13 = iVar13 + iVar28 + iVar23 * 0x300b;
            }
          }
          else {
            iVar23 = sVar4 + iVar21;
            if (sVar3 == 0) {
              iVar26 = (iVar25 + iVar23) * 0x25a1;
              iVar21 = (iVar28 + iVar25) * -0x5203;
              iVar23 = iVar26 + iVar23 * -0x3ec5;
              iVar26 = iVar26 + iVar25 * -0xc7c;
              iVar12 = iVar20 * -0x133f + iVar23;
              iVar29 = iVar21 + iVar23 + iVar28 * 0x6254;
              iVar13 = iVar20 * -0x1ccd + iVar26;
              iVar24 = iVar21 + iVar26 + iVar25 * 0x41b3;
            }
            else {
              iVar20 = sVar3 + iVar25;
              iVar14 = (iVar26 + iVar21) * -0x1ccd;
              iVar13 = (iVar23 + iVar20) * 0x25a1;
              iVar23 = iVar13 + iVar23 * -0x3ec5;
              iVar13 = iVar13 + iVar20 * -0xc7c;
              iVar20 = (iVar28 + iVar25) * -0x5203;
              iVar12 = iVar14 + iVar23 + iVar21 * 0x98e;
              iVar29 = iVar20 + iVar23 + iVar28 * 0x6254;
              iVar24 = iVar20 + iVar13 + iVar25 * 0x41b3;
              iVar13 = iVar14 + iVar13 + iVar26 * 0x300b;
            }
          }
        }
        psVar22 = param_1 + 1;
        param_1[0x38] = (short)((iVar15 - iVar13) + 0x20000 >> 0x12);
        param_1[0x30] = (short)((iVar17 - iVar29) + 0x20000 >> 0x12);
        *param_1 = (short)(iVar13 + iVar15 + 0x20000 >> 0x12);
        param_1[8] = (short)(iVar29 + iVar17 + 0x20000 >> 0x12);
        param_1[0x28] = (short)((iVar16 - iVar24) + 0x20000 >> 0x12);
        param_1[0x10] = (short)(iVar24 + iVar16 + 0x20000 >> 0x12);
        param_1[0x18] = (short)(iVar12 + iVar11 + 0x20000 >> 0x12);
        param_1[0x20] = (short)((iVar11 - iVar12) + 0x20000 >> 0x12);
        param_1 = psVar22;
      } while (psVar22 != psVar1);
      return;
    }
  } while( true );
}

