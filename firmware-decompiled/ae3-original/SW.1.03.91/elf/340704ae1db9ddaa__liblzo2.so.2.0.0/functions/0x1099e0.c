// 功能：功能未能确认；可见对 _lzo1c_store_run 的调用。
// rea decompile_all
// name: FUN_001099e0
// address: 0x1099e0
// body: available
// range: 0x1099e0-0x109f47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7322473cee8ed1b8ee62e90649e14fd85cbaaa3e1667aee1b34bace13b602cad
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001099e0(byte *param_1,long param_2,byte *param_3,long *param_4,long param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  ulong uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  ulong uVar9;
  byte *pbVar10;
  byte *pbVar11;
  ulong uVar12;
  undefined8 *puVar13;
  int iVar14;
  ulong uVar15;
  byte *pbVar16;
  ulong uVar17;
  byte *pbVar18;
  
  pbVar1 = param_1 + param_2;
  uVar17 = 1;
  pbVar2 = param_1 + param_2 + -9;
  pbVar11 = param_3 + 1;
  uVar4 = (ulong)param_1[2] ^ ((ulong)param_1[1] ^ (ulong)*param_1 << 5) << 5;
  *(byte **)((uVar4 * 0x9f5f & 0x1ffe0) + param_5) = param_1;
  uVar4 = (ulong)param_1[3] ^ (uVar4 ^ (ulong)*param_1 << 10) << 5;
  pbVar5 = param_3;
  pbVar6 = param_1;
  pbVar10 = pbVar2;
  pbVar16 = param_1 + 1;
  do {
    iVar14 = 4;
    pbVar18 = (byte *)0x0;
    puVar13 = (undefined8 *)(param_5 + (uVar4 * 0x9f5f & 0x1ffe0));
    uVar12 = 0;
    while( true ) {
      pbVar7 = (byte *)*puVar13;
      if (param_1 <= pbVar7) {
        uVar15 = (long)pbVar16 - (long)pbVar7;
        if (uVar15 - 1 < 0x3fff) {
          if (pbVar7[(long)pbVar18] == pbVar16[(long)pbVar18]) {
            if (*pbVar7 == *pbVar16) {
              if (pbVar7[1] == pbVar16[1]) {
                if (pbVar7[2] == pbVar16[2]) {
                  if (pbVar7[3] == pbVar16[3]) {
                    if (pbVar7[4] == pbVar16[4]) {
                      if (pbVar7[5] == pbVar16[5]) {
                        pbVar8 = pbVar16 + 7;
                        if (((pbVar7[6] == pbVar16[6]) &&
                            (pbVar8 = pbVar16 + 8, pbVar7[7] == pbVar16[7])) &&
                           (pbVar8 = pbVar16 + 9, pbVar7[8] == pbVar16[8])) {
                          pbVar18 = (byte *)0x9;
                          puVar13[uVar17 - (4 - iVar14)] = pbVar16;
                          uVar17 = (ulong)((int)uVar17 + 1U & 3);
                          goto LAB_00109c18;
                        }
                      }
                      else {
                        pbVar8 = pbVar16 + 6;
                      }
                    }
                    else {
                      pbVar8 = pbVar16 + 5;
                    }
                  }
                  else {
                    pbVar8 = pbVar16 + 4;
                  }
                  if (pbVar18 < pbVar8 + (-1 - (long)pbVar16)) {
                    pbVar18 = pbVar8 + (-1 - (long)pbVar16);
                    uVar12 = uVar15;
                  }
                }
              }
            }
          }
        }
      }
      uVar15 = uVar12;
      iVar14 = iVar14 + -1;
      if (iVar14 == 0) break;
      puVar13 = puVar13 + 1;
      uVar12 = uVar15;
    }
    puVar13[uVar17 - 3] = pbVar16;
    uVar17 = (ulong)((int)uVar17 + 1U & 3);
    if ((pbVar18 < (byte *)0x4) && ((pbVar18 != (byte *)0x3 || (0x2000 < uVar15)))) {
      pbVar18 = pbVar16 + 1;
      if (pbVar2 <= pbVar18) goto LAB_00109f04;
      uVar4 = (ulong)pbVar16[3] ^ (uVar4 ^ (ulong)*pbVar16 << 10) << 5;
    }
    else {
LAB_00109c18:
      pbVar7 = pbVar5;
      pbVar8 = pbVar16;
      if (pbVar16 != pbVar6) {
        if (pbVar16 == pbVar10) {
          pbVar10 = pbVar16 + 4;
          pbVar7 = pbVar5 + 1;
          pbVar5[-2] = pbVar5[-2] & 0x1f;
          *pbVar5 = *pbVar6;
          pbVar8 = pbVar6 + 1;
        }
        else {
          uVar12 = (long)pbVar16 - (long)pbVar6;
          if (uVar12 < 0x20) {
            if (uVar12 < 4 && pbVar5 == pbVar11) {
              pbVar11[-2] = pbVar11[-2] | (byte)(((uint)uVar12 & 0xff) << 6);
            }
            else {
              *pbVar5 = (byte)uVar12;
              pbVar5 = pbVar5 + 1;
            }
            uVar9 = 0;
            do {
              pbVar5[uVar9] = pbVar6[uVar9];
              uVar9 = uVar9 + 1;
            } while (uVar12 != uVar9);
          }
          else {
            if (0x117 < uVar12) {
              pbVar7 = (byte *)_lzo1c_store_run();
              goto LAB_00109c48;
            }
            pbVar10 = pbVar5 + 2;
            *pbVar5 = 0;
            pbVar5[1] = (byte)uVar12 - 0x20;
            uVar9 = 0;
            do {
              pbVar10[uVar9] = pbVar6[uVar9];
              uVar9 = uVar9 + 1;
              pbVar5 = pbVar10;
            } while (uVar12 != uVar9);
          }
          pbVar7 = pbVar5 + uVar12;
          pbVar10 = pbVar16 + 4;
        }
      }
LAB_00109c48:
      pbVar6 = pbVar16 + (long)pbVar18;
      if (pbVar18 < (byte *)0x9) {
        if (uVar15 < 0x2001) {
          pbVar5 = pbVar7 + 2;
          *pbVar7 = (byte)(uVar15 - 1) & 0x1f | ((char)pbVar18 + -1) * ' ';
          pbVar7[1] = (byte)(uVar15 - 1 >> 5);
        }
        else {
          pbVar5 = pbVar7 + 3;
          *pbVar7 = (char)pbVar18 - 3U | 0x20;
          pbVar7[1] = (byte)uVar15 & 0x3f;
          pbVar7[2] = (byte)(uVar15 >> 6);
          pbVar11 = pbVar5;
        }
        if (pbVar2 <= pbVar6) goto LAB_00109f04;
        uVar4 = (ulong)pbVar8[3] ^ (uVar4 ^ (ulong)*pbVar8 << 10) << 5;
        uVar3 = (int)uVar17 + 1U & 3;
        *(byte **)(param_5 + ((uVar4 * 0x9f5f >> 5 & 0xfff) * 4 + uVar17) * 8) = pbVar8 + 1;
        *(byte **)(param_5 +
                  ((((ulong)pbVar8[4] ^ (uVar4 ^ (ulong)pbVar8[1] << 10) << 5) * 0x9f5f >> 5 & 0xfff
                   ) * 4 + (ulong)uVar3) * 8) = pbVar8 + 2;
        uVar4 = (ulong)pbVar6[2] ^ ((ulong)pbVar6[1] ^ (ulong)*pbVar6 << 5) << 5;
        pbVar18 = pbVar6;
      }
      else {
        for (pbVar11 = pbVar6 + -uVar15; (pbVar6 < pbVar1 && (*pbVar11 == *pbVar6));
            pbVar11 = pbVar11 + 1) {
          pbVar6 = pbVar6 + 1;
        }
        uVar12 = (long)pbVar6 - (long)pbVar8;
        pbVar11 = pbVar7 + 1;
        if (uVar12 < 0x23) {
          *pbVar7 = (char)uVar12 - 3U | 0x20;
        }
        else {
          *pbVar7 = 0x20;
          pbVar5 = pbVar11;
          for (uVar12 = uVar12 - 0x22; pbVar11 = pbVar5 + 1, 0xff < uVar12; uVar12 = uVar12 - 0xff)
          {
            *pbVar5 = 0;
            pbVar5 = pbVar11;
          }
          *pbVar5 = (byte)uVar12;
        }
        pbVar5 = pbVar11 + 2;
        *pbVar11 = (byte)uVar15 & 0x3f;
        pbVar11[1] = (byte)(uVar15 >> 6);
        if (pbVar2 <= pbVar6) {
LAB_00109f04:
          if (pbVar1 != pbVar6) {
            pbVar5 = (byte *)_lzo1c_store_run(pbVar5,pbVar6,(long)pbVar1 - (long)pbVar6);
          }
          *param_4 = (long)pbVar5 - (long)param_3;
          return 0;
        }
        uVar4 = (ulong)pbVar8[3] ^ (uVar4 ^ (ulong)*pbVar8 << 10) << 5;
        uVar3 = (int)uVar17 + 1U & 3;
        *(byte **)(param_5 + ((uVar4 * 0x9f5f >> 5 & 0xfff) * 4 + uVar17) * 8) = pbVar8 + 1;
        *(byte **)(param_5 +
                  ((((ulong)pbVar8[4] ^ (uVar4 ^ (ulong)pbVar8[1] << 10) << 5) * 0x9f5f >> 5 & 0xfff
                   ) * 4 + (ulong)uVar3) * 8) = pbVar8 + 2;
        uVar4 = (ulong)pbVar6[2] ^ ((ulong)pbVar6[1] ^ (ulong)*pbVar6 << 5) << 5;
        pbVar18 = pbVar6;
        pbVar11 = pbVar5;
      }
      uVar17 = (ulong)(uVar3 + 1 & 3);
      pbVar6 = pbVar18;
    }
    pbVar16 = pbVar18;
  } while( true );
}

