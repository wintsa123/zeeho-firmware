// 功能：功能未能确认；可见对 _lzo1c_store_run 的调用。
// rea decompile_all
// name: FUN_0010a5b8
// address: 0x10a5b8
// body: available
// range: 0x10a5b8-0x10aab7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7322473cee8ed1b8ee62e90649e14fd85cbaaa3e1667aee1b34bace13b602cad
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010a5b8(byte *param_1,long param_2,byte *param_3,long *param_4,long param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  long lVar3;
  ulong uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  ulong uVar11;
  byte *pbVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  byte *pbVar16;
  ulong uVar17;
  
  pbVar1 = param_1 + param_2;
  pbVar2 = param_1 + param_2 + -9;
  pbVar10 = param_1 + 1;
  pbVar12 = param_3 + 1;
  uVar17 = 1;
  uVar4 = (ulong)param_1[2] ^ ((ulong)param_1[1] ^ (ulong)*param_1 << 5) << 5;
  *(byte **)((uVar4 * 0x9f5f & 0x1ffe0) + param_5) = param_1;
  uVar4 = (ulong)param_1[3] ^ (uVar4 ^ (ulong)*param_1 << 10) << 5;
  pbVar5 = param_3;
  pbVar6 = param_1;
  pbVar9 = pbVar2;
  do {
    lVar3 = param_5 + (uVar4 * 0x9f5f & 0x1ffe0);
    lVar14 = 0;
    pbVar16 = (byte *)0x0;
    uVar11 = 0;
    do {
      pbVar7 = *(byte **)(lVar3 + lVar14);
      uVar15 = uVar11;
      if ((pbVar7 < param_1) || (uVar13 = (long)pbVar10 - (long)pbVar7, 0x3ffe < uVar13 - 1)) {
        *(byte **)(lVar3 + lVar14) = pbVar10;
      }
      else if ((((pbVar7[(long)pbVar16] == pbVar10[(long)pbVar16]) && (*pbVar7 == *pbVar10)) &&
               (pbVar7[1] == pbVar10[1])) && (pbVar7[2] == pbVar10[2])) {
        uVar15 = uVar13;
        if (pbVar7[3] == pbVar10[3]) {
          if (pbVar7[4] == pbVar10[4]) {
            if (pbVar7[5] == pbVar10[5]) {
              pbVar8 = pbVar10 + 7;
              if (((pbVar7[6] == pbVar10[6]) && (pbVar8 = pbVar10 + 8, pbVar7[7] == pbVar10[7])) &&
                 (pbVar8 = pbVar10 + 9, pbVar7[8] == pbVar10[8])) {
                uVar15 = uVar11;
                if (pbVar16 < (byte *)0x9 || uVar13 < uVar11) {
                  pbVar16 = (byte *)0x9;
                  uVar15 = uVar13;
                }
                goto LAB_0010a694;
              }
            }
            else {
              pbVar8 = pbVar10 + 6;
            }
          }
          else {
            pbVar8 = pbVar10 + 5;
          }
        }
        else {
          pbVar8 = pbVar10 + 4;
        }
        pbVar8 = pbVar8 + (-1 - (long)pbVar10);
        if (pbVar16 < pbVar8) {
          pbVar16 = pbVar8;
        }
        else if (pbVar16 != pbVar8 || uVar11 <= uVar13) {
          uVar15 = uVar11;
        }
      }
LAB_0010a694:
      lVar14 = lVar14 + 8;
      uVar11 = uVar15;
    } while (lVar14 != 0x20);
    *(byte **)(lVar3 + uVar17 * 8) = pbVar10;
    if ((pbVar16 < (byte *)0x4) && ((pbVar16 != (byte *)0x3 || (0x2000 < uVar15)))) {
      if (pbVar2 <= pbVar10 + 1) goto LAB_0010aa74;
      uVar4 = (ulong)pbVar10[3] ^ (uVar4 ^ (ulong)*pbVar10 << 10) << 5;
      pbVar16 = pbVar6;
      pbVar10 = pbVar10 + 1;
    }
    else {
      pbVar7 = pbVar5;
      pbVar8 = pbVar10;
      if (pbVar10 != pbVar6) {
        if (pbVar10 == pbVar9) {
          pbVar9 = pbVar10 + 4;
          pbVar7 = pbVar5 + 1;
          pbVar5[-2] = pbVar5[-2] & 0x1f;
          *pbVar5 = *pbVar6;
          pbVar8 = pbVar6 + 1;
        }
        else {
          uVar11 = (long)pbVar10 - (long)pbVar6;
          if (uVar11 < 0x20) {
            if (uVar11 < 4 && pbVar5 == pbVar12) {
              pbVar12[-2] = pbVar12[-2] | (byte)(((uint)uVar11 & 0xff) << 6);
            }
            else {
              *pbVar5 = (byte)uVar11;
              pbVar5 = pbVar5 + 1;
            }
            uVar13 = 0;
            do {
              pbVar5[uVar13] = pbVar6[uVar13];
              uVar13 = uVar13 + 1;
            } while (uVar11 != uVar13);
          }
          else {
            if (0x117 < uVar11) {
              pbVar7 = (byte *)_lzo1c_store_run();
              goto LAB_0010a824;
            }
            pbVar9 = pbVar5 + 2;
            *pbVar5 = 0;
            pbVar5[1] = (byte)uVar11 - 0x20;
            uVar13 = 0;
            do {
              pbVar9[uVar13] = pbVar6[uVar13];
              uVar13 = uVar13 + 1;
              pbVar5 = pbVar9;
            } while (uVar11 != uVar13);
          }
          pbVar7 = pbVar5 + uVar11;
          pbVar9 = pbVar10 + 4;
        }
      }
LAB_0010a824:
      pbVar6 = pbVar10 + (long)pbVar16;
      if (pbVar16 < (byte *)0x9) {
        if (uVar15 < 0x2001) {
          pbVar5 = pbVar7 + 2;
          *pbVar7 = (byte)(uVar15 - 1) & 0x1f | ((char)pbVar16 + -1) * ' ';
          pbVar7[1] = (byte)(uVar15 - 1 >> 5);
        }
        else {
          pbVar5 = pbVar7 + 3;
          *pbVar7 = (char)pbVar16 - 3U | 0x20;
          pbVar7[1] = (byte)uVar15 & 0x3f;
          pbVar7[2] = (byte)(uVar15 >> 6);
          pbVar12 = pbVar5;
        }
        if (pbVar2 <= pbVar6) goto LAB_0010aa74;
        pbVar10 = pbVar8 + 1;
        while( true ) {
          uVar4 = (ulong)pbVar10[2] ^ (uVar4 ^ (ulong)pbVar10[-1] << 10) << 5;
          *(byte **)(param_5 + (uVar4 * 0x9f5f & 0x1ffe0)) = pbVar10;
          pbVar16 = pbVar10 + 1;
          if (pbVar6 <= pbVar16) break;
          pbVar10 = pbVar16;
        }
        uVar4 = (ulong)pbVar10[3] ^ (uVar4 ^ (ulong)*pbVar10 << 10) << 5;
      }
      else {
        for (pbVar10 = pbVar6 + -uVar15; (pbVar6 < pbVar1 && (*pbVar10 == *pbVar6));
            pbVar10 = pbVar10 + 1) {
          pbVar6 = pbVar6 + 1;
        }
        uVar11 = (long)pbVar6 - (long)pbVar8;
        pbVar10 = pbVar7 + 1;
        if (uVar11 < 0x23) {
          *pbVar7 = (char)uVar11 - 3U | 0x20;
        }
        else {
          *pbVar7 = 0x20;
          pbVar12 = pbVar10;
          for (uVar11 = uVar11 - 0x22; pbVar10 = pbVar12 + 1, 0xff < uVar11; uVar11 = uVar11 - 0xff)
          {
            *pbVar12 = 0;
            pbVar12 = pbVar10;
          }
          *pbVar12 = (byte)uVar11;
        }
        pbVar5 = pbVar10 + 2;
        *pbVar10 = (byte)uVar15 & 0x3f;
        pbVar10[1] = (byte)(uVar15 >> 6);
        if (pbVar2 <= pbVar6) {
LAB_0010aa74:
          if (pbVar1 != pbVar6) {
            pbVar5 = (byte *)_lzo1c_store_run(pbVar5,pbVar6,(long)pbVar1 - (long)pbVar6);
          }
          *param_4 = (long)pbVar5 - (long)param_3;
          return 0;
        }
        pbVar10 = pbVar8 + 1;
        while( true ) {
          uVar4 = (ulong)pbVar10[2] ^ (uVar4 ^ (ulong)pbVar10[-1] << 10) << 5;
          *(byte **)(param_5 + (uVar4 * 0x9f5f & 0x1ffe0)) = pbVar10;
          pbVar16 = pbVar10 + 1;
          if (pbVar6 <= pbVar16) break;
          pbVar10 = pbVar16;
        }
        uVar4 = (ulong)pbVar10[3] ^ (uVar4 ^ (ulong)*pbVar10 << 10) << 5;
        pbVar12 = pbVar5;
      }
      pbVar10 = pbVar6;
    }
    pbVar6 = pbVar16;
    uVar17 = (ulong)((int)uVar17 + 1U & 3);
  } while( true );
}

