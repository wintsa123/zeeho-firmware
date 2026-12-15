// 功能：功能未能确认；可见对 _lzo1c_store_run 的调用。
// rea decompile_all
// name: FUN_00108524
// address: 0x108524
// body: available
// range: 0x108524-0x1089a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7322473cee8ed1b8ee62e90649e14fd85cbaaa3e1667aee1b34bace13b602cad
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00108524(byte *param_1,long param_2,byte *param_3,long *param_4,long param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  char cVar4;
  byte *pbVar5;
  byte *pbVar6;
  ulong uVar7;
  byte *pbVar8;
  byte *pbVar9;
  ulong uVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  ulong uVar14;
  byte *pbVar15;
  
  pbVar9 = param_3 + 1;
  pbVar1 = param_1 + param_2;
  pbVar2 = param_1 + param_2 + -9;
  pbVar13 = param_3;
  pbVar6 = param_1;
  pbVar12 = param_1 + 1;
  pbVar11 = pbVar2;
LAB_0010857c:
  do {
    bVar3 = pbVar12[3];
    uVar7 = ((ulong)*pbVar12 ^
            ((ulong)pbVar12[1] ^ ((ulong)bVar3 << 6 ^ (ulong)pbVar12[2]) << 5) << 5) * 0x21 >> 5;
    uVar10 = uVar7 & 0x3fff;
    pbVar15 = *(byte **)(param_5 + uVar10 * 8);
    if ((param_1 <= pbVar15) && (uVar14 = (long)pbVar12 - (long)pbVar15, uVar14 - 1 < 0x3fff)) {
      if ((0x2000 < uVar14) && (pbVar15[3] != bVar3)) {
        uVar10 = uVar7 & 0x7ff ^ 0x201f;
        pbVar15 = *(byte **)(param_5 + uVar10 * 8);
        if (((pbVar15 < param_1) || (uVar14 = (long)pbVar12 - (long)pbVar15, 0x3ffe < uVar14 - 1))
           || ((0x2000 < uVar14 && (pbVar15[3] != bVar3)))) goto LAB_00108654;
      }
      if (((*pbVar15 == *pbVar12) && (pbVar15[1] == pbVar12[1])) && (pbVar15[2] == pbVar12[2])) {
        *(byte **)(param_5 + uVar10 * 8) = pbVar12;
        pbVar5 = pbVar13;
        pbVar8 = pbVar12;
        if (pbVar12 != pbVar6) {
          if (pbVar12 == pbVar11) {
            pbVar11 = pbVar12 + 4;
            pbVar5 = pbVar13 + 1;
            pbVar13[-2] = pbVar13[-2] & 0x1f;
            *pbVar13 = *pbVar6;
            pbVar8 = pbVar6 + 1;
          }
          else {
            uVar7 = (long)pbVar12 - (long)pbVar6;
            if (uVar7 < 0x20) {
              if (uVar7 < 4 && pbVar13 == pbVar9) {
                pbVar9[-2] = pbVar9[-2] | (byte)(((uint)uVar7 & 0xff) << 6);
              }
              else {
                *pbVar13 = (byte)uVar7;
                pbVar13 = pbVar13 + 1;
              }
              uVar10 = 0;
              do {
                pbVar13[uVar10] = pbVar6[uVar10];
                uVar10 = uVar10 + 1;
              } while (uVar7 != uVar10);
            }
            else {
              if (0x117 < uVar7) {
                pbVar5 = (byte *)_lzo1c_store_run();
                goto LAB_001086c4;
              }
              pbVar11 = pbVar13 + 2;
              *pbVar13 = 0;
              pbVar13[1] = (byte)uVar7 - 0x20;
              uVar10 = 0;
              do {
                pbVar11[uVar10] = pbVar6[uVar10];
                uVar10 = uVar10 + 1;
                pbVar13 = pbVar11;
              } while (uVar7 != uVar10);
            }
            pbVar5 = pbVar13 + uVar7;
            pbVar11 = pbVar12 + 4;
          }
        }
LAB_001086c4:
        if (pbVar15[3] == pbVar12[3]) {
          if (pbVar15[4] != pbVar12[4]) {
            pbVar6 = pbVar12 + 5;
            goto LAB_001086e8;
          }
          pbVar6 = pbVar12 + 6;
          if (((pbVar15[5] != pbVar12[5]) || (pbVar6 = pbVar12 + 7, pbVar15[6] != pbVar12[6])) ||
             (pbVar6 = pbVar12 + 8, pbVar15[7] != pbVar12[7])) goto LAB_001086e8;
          pbVar13 = pbVar15 + 9;
          pbVar6 = pbVar12 + 9;
          if (pbVar15[8] != pbVar12[8]) goto LAB_001086e8;
          for (; (pbVar6 < pbVar1 && (*pbVar13 == *pbVar6)); pbVar13 = pbVar13 + 1) {
            pbVar6 = pbVar6 + 1;
          }
          uVar7 = (long)pbVar6 - (long)pbVar8;
          pbVar9 = pbVar5 + 1;
          if (uVar7 < 0x23) {
            *pbVar5 = (char)uVar7 - 3U | 0x20;
          }
          else {
            *pbVar5 = 0x20;
            pbVar12 = pbVar9;
            for (uVar7 = uVar7 - 0x22; pbVar9 = pbVar12 + 1, 0xff < uVar7; uVar7 = uVar7 - 0xff) {
              *pbVar12 = 0;
              pbVar12 = pbVar9;
            }
            *pbVar12 = (byte)uVar7;
          }
          pbVar13 = pbVar9 + 2;
          *pbVar9 = (byte)uVar14 & 0x3f;
          pbVar9[1] = (byte)(uVar14 >> 6);
          if (pbVar2 <= pbVar6) goto LAB_00108664;
          *(byte **)(param_5 +
                    (((ulong)pbVar8[1] ^
                     ((ulong)pbVar8[2] ^ ((ulong)pbVar8[3] ^ (ulong)pbVar8[4] << 6) << 5) << 5) *
                     0x21 >> 5 & 0x3fff) * 8) = pbVar8 + 1;
          *(byte **)(param_5 +
                    (((ulong)pbVar8[2] ^
                     ((ulong)pbVar8[3] ^ ((ulong)pbVar8[4] ^ (ulong)pbVar8[5] << 6) << 5) << 5) *
                     0x21 >> 5 & 0x3fff) * 8) = pbVar8 + 2;
          pbVar9 = pbVar13;
        }
        else {
          pbVar6 = pbVar12 + 4;
LAB_001086e8:
          pbVar6 = pbVar6 + -1;
          cVar4 = (char)pbVar6 - (char)pbVar8;
          if (uVar14 < 0x2001) {
            pbVar13 = pbVar5 + 2;
            *pbVar5 = (byte)(uVar14 - 1) & 0x1f | (cVar4 + -1) * ' ';
            pbVar5[1] = (byte)(uVar14 - 1 >> 5);
          }
          else {
            pbVar5[1] = (byte)uVar14 & 0x3f;
            pbVar13 = pbVar5 + 3;
            *pbVar5 = cVar4 - 3U | 0x20;
            pbVar5[2] = (byte)(uVar14 >> 6);
            pbVar9 = pbVar13;
          }
          if (pbVar2 <= pbVar6) goto LAB_00108664;
          *(byte **)(param_5 +
                    (((ulong)pbVar8[1] ^
                     ((ulong)pbVar8[2] ^ ((ulong)pbVar8[3] ^ (ulong)pbVar8[4] << 6) << 5) << 5) *
                     0x21 >> 5 & 0x3fff) * 8) = pbVar8 + 1;
          *(byte **)(param_5 +
                    (((ulong)pbVar8[2] ^
                     ((ulong)pbVar8[3] ^ ((ulong)pbVar8[4] ^ (ulong)pbVar8[5] << 6) << 5) << 5) *
                     0x21 >> 5 & 0x3fff) * 8) = pbVar8 + 2;
        }
        pbVar12 = pbVar6;
        goto LAB_0010857c;
      }
    }
LAB_00108654:
    *(byte **)(param_5 + uVar10 * 8) = pbVar12;
    pbVar12 = pbVar12 + 1;
    if (pbVar2 <= pbVar12) {
LAB_00108664:
      if (pbVar1 != pbVar6) {
        pbVar13 = (byte *)_lzo1c_store_run(pbVar13,pbVar6,(long)pbVar1 - (long)pbVar6);
      }
      *param_4 = (long)pbVar13 - (long)param_3;
      return 0;
    }
  } while( true );
}

