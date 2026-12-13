// 功能：功能未能确认；可见对 _lzo1c_store_run 的调用。
// rea decompile_all
// name: FUN_00109f54
// address: 0x109f54
// body: available
// range: 0x109f54-0x10a5ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7322473cee8ed1b8ee62e90649e14fd85cbaaa3e1667aee1b34bace13b602cad
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00109f54(byte *param_1,long param_2,byte *param_3,long *param_4,long param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  ulong uVar13;
  byte *pbVar14;
  byte *pbVar15;
  ulong uVar16;
  undefined8 *puVar17;
  int iVar18;
  ulong uVar19;
  byte *pbVar20;
  ulong uVar21;
  
  pbVar1 = param_1 + param_2;
  pbVar2 = param_1 + param_2 + -9;
  pbVar15 = param_3 + 1;
  uVar21 = 1;
  uVar6 = (ulong)param_1[2] ^ ((ulong)param_1[1] ^ (ulong)*param_1 << 5) << 5;
  *(byte **)((uVar6 * 0x9f5f & 0x1ffe0) + param_5) = param_1;
  uVar6 = (ulong)param_1[3] ^ (uVar6 ^ (ulong)*param_1 << 10) << 5;
  pbVar7 = param_3;
  pbVar9 = param_1;
  pbVar14 = pbVar2;
  pbVar12 = param_1 + 1;
  do {
    iVar18 = 4;
    pbVar20 = (byte *)0x0;
    puVar17 = (undefined8 *)(param_5 + (uVar6 * 0x9f5f & 0x1ffe0));
    uVar16 = 0;
    while( true ) {
      pbVar10 = (byte *)*puVar17;
      if (param_1 <= pbVar10) {
        uVar19 = (long)pbVar12 - (long)pbVar10;
        if (uVar19 - 1 < 0x3fff) {
          if (pbVar10[(long)pbVar20] == pbVar12[(long)pbVar20]) {
            if (*pbVar10 == *pbVar12) {
              if (pbVar10[1] == pbVar12[1]) {
                if (pbVar10[2] == pbVar12[2]) {
                  if (pbVar10[3] == pbVar12[3]) {
                    if (pbVar10[4] == pbVar12[4]) {
                      if (pbVar10[5] == pbVar12[5]) {
                        pbVar11 = pbVar12 + 7;
                        if (((pbVar10[6] == pbVar12[6]) &&
                            (pbVar11 = pbVar12 + 8, pbVar10[7] == pbVar12[7])) &&
                           (pbVar11 = pbVar12 + 9, pbVar10[8] == pbVar12[8])) {
                          pbVar20 = (byte *)0x9;
                          puVar17[uVar21 - (4 - iVar18)] = pbVar12;
                          uVar21 = (ulong)((int)uVar21 + 1U & 3);
                          goto LAB_0010a18c;
                        }
                      }
                      else {
                        pbVar11 = pbVar12 + 6;
                      }
                    }
                    else {
                      pbVar11 = pbVar12 + 5;
                    }
                  }
                  else {
                    pbVar11 = pbVar12 + 4;
                  }
                  if (pbVar20 < pbVar11 + (-1 - (long)pbVar12)) {
                    pbVar20 = pbVar11 + (-1 - (long)pbVar12);
                    uVar16 = uVar19;
                  }
                }
              }
            }
          }
        }
      }
      uVar19 = uVar16;
      iVar18 = iVar18 + -1;
      if (iVar18 == 0) break;
      puVar17 = puVar17 + 1;
      uVar16 = uVar19;
    }
    puVar17[uVar21 - 3] = pbVar12;
    uVar21 = (ulong)((int)uVar21 + 1U & 3);
    if ((pbVar20 < (byte *)0x4) && ((pbVar20 != (byte *)0x3 || (0x2000 < uVar19)))) {
      pbVar8 = pbVar12 + 1;
      if (pbVar2 <= pbVar8) goto LAB_0010a568;
      uVar6 = (ulong)pbVar12[3] ^ (uVar6 ^ (ulong)*pbVar12 << 10) << 5;
    }
    else {
LAB_0010a18c:
      pbVar10 = pbVar7;
      pbVar11 = pbVar12;
      if (pbVar12 != pbVar9) {
        if (pbVar12 == pbVar14) {
          pbVar14 = pbVar12 + 4;
          pbVar10 = pbVar7 + 1;
          pbVar7[-2] = pbVar7[-2] & 0x1f;
          *pbVar7 = *pbVar9;
          pbVar11 = pbVar9 + 1;
        }
        else {
          uVar16 = (long)pbVar12 - (long)pbVar9;
          if (uVar16 < 0x20) {
            if (uVar16 < 4 && pbVar7 == pbVar15) {
              pbVar15[-2] = pbVar15[-2] | (byte)(((uint)uVar16 & 0xff) << 6);
            }
            else {
              *pbVar7 = (byte)uVar16;
              pbVar7 = pbVar7 + 1;
            }
            uVar13 = 0;
            do {
              pbVar7[uVar13] = pbVar9[uVar13];
              uVar13 = uVar13 + 1;
            } while (uVar16 != uVar13);
          }
          else {
            if (0x117 < uVar16) {
              pbVar10 = (byte *)_lzo1c_store_run();
              goto LAB_0010a1bc;
            }
            pbVar14 = pbVar7 + 2;
            *pbVar7 = 0;
            pbVar7[1] = (byte)uVar16 - 0x20;
            uVar13 = 0;
            do {
              pbVar14[uVar13] = pbVar9[uVar13];
              uVar13 = uVar13 + 1;
              pbVar7 = pbVar14;
            } while (uVar16 != uVar13);
          }
          pbVar10 = pbVar7 + uVar16;
          pbVar14 = pbVar12 + 4;
        }
      }
LAB_0010a1bc:
      pbVar8 = pbVar12 + (long)pbVar20;
      if (pbVar20 < (byte *)0x9) {
        if (uVar19 < 0x2001) {
          pbVar7 = pbVar10 + 2;
          *pbVar10 = (byte)(uVar19 - 1) & 0x1f | ((char)pbVar20 + -1) * ' ';
          pbVar10[1] = (byte)(uVar19 - 1 >> 5);
        }
        else {
          pbVar7 = pbVar10 + 3;
          *pbVar10 = (char)pbVar20 - 3U | 0x20;
          pbVar10[1] = (byte)uVar19 & 0x3f;
          pbVar10[2] = (byte)(uVar19 >> 6);
          pbVar15 = pbVar7;
        }
        pbVar9 = pbVar8;
        if (pbVar2 <= pbVar8) {
LAB_0010a568:
          if (pbVar1 != pbVar9) {
            pbVar7 = (byte *)_lzo1c_store_run(pbVar7,pbVar9,(long)pbVar1 - (long)pbVar9);
          }
          *param_4 = (long)pbVar7 - (long)param_3;
          return 0;
        }
        pbVar12 = pbVar11 + 1;
        while( true ) {
          uVar6 = (ulong)pbVar12[2] ^ (uVar6 ^ (ulong)pbVar12[-1] << 10) << 5;
          *(byte **)(param_5 + (uVar6 * 0x9f5f & 0x1ffe0)) = pbVar12;
          pbVar9 = pbVar12 + 1;
          if (pbVar8 <= pbVar9) break;
          pbVar12 = pbVar9;
        }
        uVar6 = (ulong)pbVar12[3] ^ (uVar6 ^ (ulong)*pbVar12 << 10) << 5;
      }
      else {
        for (pbVar15 = pbVar8 + -uVar19; (pbVar8 < pbVar1 && (*pbVar15 == *pbVar8));
            pbVar15 = pbVar15 + 1) {
          pbVar8 = pbVar8 + 1;
        }
        uVar16 = (long)pbVar8 - (long)pbVar11;
        pbVar15 = pbVar10 + 1;
        if (uVar16 < 0x23) {
          *pbVar10 = (char)uVar16 - 3U | 0x20;
        }
        else {
          *pbVar10 = 0x20;
          pbVar9 = pbVar15;
          for (uVar16 = uVar16 - 0x22; pbVar15 = pbVar9 + 1, 0xff < uVar16; uVar16 = uVar16 - 0xff)
          {
            *pbVar9 = 0;
            pbVar9 = pbVar15;
          }
          *pbVar9 = (byte)uVar16;
        }
        pbVar7 = pbVar15 + 2;
        *pbVar15 = (byte)uVar19 & 0x3f;
        pbVar15[1] = (byte)(uVar19 >> 6);
        pbVar9 = pbVar8;
        if (pbVar2 <= pbVar8) goto LAB_0010a568;
        uVar6 = (ulong)pbVar11[3] ^ (uVar6 ^ (ulong)*pbVar11 << 10) << 5;
        *(byte **)(param_5 + ((uVar6 * 0x9f5f >> 5 & 0xfff) * 4 + uVar21) * 8) = pbVar11 + 1;
        uVar3 = (int)uVar21 + 1U & 3;
        uVar4 = uVar3 + 1 & 3;
        uVar6 = (ulong)pbVar11[4] ^ (uVar6 ^ (ulong)pbVar11[1] << 10) << 5;
        *(byte **)(param_5 + ((uVar6 * 0x9f5f >> 5 & 0xfff) * 4 + (ulong)uVar3) * 8) = pbVar11 + 2;
        uVar6 = (ulong)pbVar11[5] ^ (uVar6 ^ (ulong)pbVar11[2] << 10) << 5;
        *(byte **)(param_5 + ((uVar6 * 0x9f5f >> 5 & 0xfff) * 4 + (ulong)uVar4) * 8) = pbVar11 + 3;
        uVar3 = uVar4 + 1 & 3;
        uVar4 = uVar3 + 1 & 3;
        uVar6 = (ulong)pbVar11[6] ^ (uVar6 ^ (ulong)pbVar11[3] << 10) << 5;
        *(byte **)(param_5 + ((uVar6 * 0x9f5f >> 5 & 0xfff) * 4 + (ulong)uVar3) * 8) = pbVar11 + 4;
        uVar3 = uVar4 + 1 & 3;
        uVar6 = (ulong)pbVar11[7] ^ (uVar6 ^ (ulong)pbVar11[4] << 10) << 5;
        uVar5 = uVar3 + 1 & 3;
        *(byte **)(param_5 + ((uVar6 * 0x9f5f >> 5 & 0xfff) * 4 + (ulong)uVar4) * 8) = pbVar11 + 5;
        uVar6 = (ulong)pbVar11[8] ^ (uVar6 ^ (ulong)pbVar11[5] << 10) << 5;
        *(byte **)(param_5 + ((uVar6 * 0x9f5f >> 5 & 0xfff) * 4 + (ulong)uVar3) * 8) = pbVar11 + 6;
        uVar6 = (ulong)pbVar11[9] ^ (uVar6 ^ (ulong)pbVar11[6] << 10) << 5;
        *(byte **)(param_5 + ((uVar6 * 0x9f5f >> 5 & 0xfff) * 4 + (ulong)uVar5) * 8) = pbVar11 + 7;
        uVar3 = uVar5 + 1 & 3;
        uVar21 = (ulong)(uVar3 + 1 & 3);
        *(byte **)(param_5 +
                  ((((ulong)pbVar11[10] ^ (uVar6 ^ (ulong)pbVar11[7] << 10) << 5) * 0x9f5f >> 5 &
                   0xfff) * 4 + (ulong)uVar3) * 8) = pbVar11 + 8;
        uVar6 = (ulong)pbVar8[2] ^ ((ulong)pbVar8[1] ^ (ulong)*pbVar8 << 5) << 5;
        pbVar15 = pbVar7;
      }
    }
    pbVar12 = pbVar8;
  } while( true );
}

