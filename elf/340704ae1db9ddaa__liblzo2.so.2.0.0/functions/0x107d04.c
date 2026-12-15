// 功能：功能未能确认；可见对 _lzo1c_store_run 的调用。
// rea decompile_all
// name: FUN_00107d04
// address: 0x107d04
// body: available
// range: 0x107d04-0x1080e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7322473cee8ed1b8ee62e90649e14fd85cbaaa3e1667aee1b34bace13b602cad
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00107d04(byte *param_1,long param_2,byte *param_3,long *param_4,long param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  char cVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  
  pbVar8 = param_3 + 1;
  pbVar1 = param_1 + param_2;
  pbVar2 = param_1 + param_2 + -9;
  pbVar9 = param_1 + 1;
  pbVar7 = param_3;
  pbVar13 = param_1;
  pbVar14 = pbVar2;
LAB_00107d5c:
  do {
    bVar3 = pbVar9[3];
    uVar10 = ((ulong)*pbVar9 ^ ((ulong)pbVar9[1] ^ ((ulong)bVar3 << 6 ^ (ulong)pbVar9[2]) << 5) << 5
             ) * 0x21 >> 5;
    uVar12 = uVar10 & 0x3fff;
    pbVar15 = *(byte **)(param_5 + uVar12 * 8);
    if ((param_1 <= pbVar15) && (uVar11 = (long)pbVar9 - (long)pbVar15, uVar11 - 1 < 0x3fff)) {
      if ((0x2000 < uVar11) && (pbVar15[3] != bVar3)) {
        uVar12 = uVar10 & 0x7ff ^ 0x201f;
        pbVar15 = *(byte **)(param_5 + uVar12 * 8);
        if (((pbVar15 < param_1) || (uVar11 = (long)pbVar9 - (long)pbVar15, 0x3ffe < uVar11 - 1)) ||
           ((0x2000 < uVar11 && (pbVar15[3] != bVar3)))) goto LAB_00107ecc;
      }
      if (((*pbVar15 == *pbVar9) && (pbVar15[1] == pbVar9[1])) && (pbVar15[2] == pbVar9[2])) {
        *(byte **)(param_5 + uVar12 * 8) = pbVar9;
        pbVar5 = pbVar7;
        pbVar6 = pbVar13;
        if (pbVar9 != pbVar13) {
          if (pbVar9 == pbVar14) {
            pbVar14 = pbVar9 + 4;
            pbVar5 = pbVar7 + 1;
            pbVar7[-2] = pbVar7[-2] & 0x1f;
            *pbVar7 = *pbVar13;
            pbVar6 = pbVar13 + 1;
          }
          else {
            uVar10 = (long)pbVar9 - (long)pbVar13;
            pbVar6 = pbVar9;
            if (uVar10 < 0x20) {
              if (uVar10 < 4 && pbVar7 == pbVar8) {
                pbVar8[-2] = pbVar8[-2] | (byte)(((uint)uVar10 & 0xff) << 6);
              }
              else {
                *pbVar7 = (byte)uVar10;
                pbVar7 = pbVar7 + 1;
              }
              uVar12 = 0;
              do {
                pbVar7[uVar12] = pbVar13[uVar12];
                uVar12 = uVar12 + 1;
              } while (uVar10 != uVar12);
            }
            else {
              if (0x117 < uVar10) {
                pbVar5 = (byte *)_lzo1c_store_run();
                goto LAB_00107e2c;
              }
              pbVar14 = pbVar7 + 2;
              *pbVar7 = 0;
              pbVar7[1] = (byte)uVar10 - 0x20;
              uVar12 = 0;
              do {
                pbVar14[uVar12] = pbVar13[uVar12];
                uVar12 = uVar12 + 1;
                pbVar7 = pbVar14;
              } while (uVar10 != uVar12);
            }
            pbVar5 = pbVar7 + uVar10;
            pbVar14 = pbVar9 + 4;
          }
        }
LAB_00107e2c:
        if (pbVar15[3] == pbVar9[3]) {
          if (pbVar15[4] != pbVar9[4]) {
            pbVar13 = pbVar9 + 5;
            goto LAB_00107e50;
          }
          pbVar13 = pbVar9 + 6;
          if (((pbVar15[5] != pbVar9[5]) || (pbVar13 = pbVar9 + 7, pbVar15[6] != pbVar9[6])) ||
             (pbVar13 = pbVar9 + 8, pbVar15[7] != pbVar9[7])) goto LAB_00107e50;
          pbVar13 = pbVar9 + 9;
          pbVar7 = pbVar15 + 9;
          if (pbVar15[8] != pbVar9[8]) goto LAB_00107e50;
          for (; (pbVar13 < pbVar1 && (*pbVar7 == *pbVar13)); pbVar7 = pbVar7 + 1) {
            pbVar13 = pbVar13 + 1;
          }
          uVar10 = (long)pbVar13 - (long)pbVar6;
          pbVar8 = pbVar5 + 1;
          if (uVar10 < 0x23) {
            *pbVar5 = (char)uVar10 - 3U | 0x20;
          }
          else {
            *pbVar5 = 0x20;
            pbVar9 = pbVar8;
            for (uVar10 = uVar10 - 0x22; pbVar8 = pbVar9 + 1, 0xff < uVar10; uVar10 = uVar10 - 0xff)
            {
              *pbVar9 = 0;
              pbVar9 = pbVar8;
            }
            *pbVar9 = (byte)uVar10;
          }
          pbVar7 = pbVar8 + 2;
          *pbVar8 = (byte)uVar11 & 0x3f;
          pbVar8[1] = (byte)(uVar11 >> 6);
          if (pbVar2 <= pbVar13) goto LAB_00107e90;
          pbVar8 = pbVar7;
        }
        else {
          pbVar13 = pbVar9 + 4;
LAB_00107e50:
          pbVar13 = pbVar13 + -1;
          cVar4 = (char)pbVar13 - (char)pbVar6;
          if (uVar11 < 0x2001) {
            pbVar7 = pbVar5 + 2;
            *pbVar5 = (byte)(uVar11 - 1) & 0x1f | (cVar4 + -1) * ' ';
            pbVar5[1] = (byte)(uVar11 - 1 >> 5);
          }
          else {
            pbVar7 = pbVar5 + 3;
            *pbVar5 = cVar4 - 3U | 0x20;
            pbVar5[1] = (byte)uVar11 & 0x3f;
            pbVar5[2] = (byte)(uVar11 >> 6);
            pbVar8 = pbVar7;
          }
          if (pbVar2 <= pbVar13) goto LAB_00107e90;
        }
        pbVar9 = pbVar13;
        goto LAB_00107d5c;
      }
    }
LAB_00107ecc:
    *(byte **)(param_5 + uVar12 * 8) = pbVar9;
    pbVar9 = pbVar9 + 1;
    if (pbVar2 <= pbVar9) {
LAB_00107e90:
      if (pbVar1 != pbVar13) {
        pbVar7 = (byte *)_lzo1c_store_run(pbVar7,pbVar13,(long)pbVar1 - (long)pbVar13);
      }
      *param_4 = (long)pbVar7 - (long)param_3;
      return 0;
    }
  } while( true );
}

