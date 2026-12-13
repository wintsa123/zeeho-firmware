// 功能：功能未能确认；可见调用方 lzo1f_1_compress。
// rea decompile_all
// name: FUN_0010c25c
// address: 0x10c25c
// body: available
// range: 0x10c25c-0x10c68f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7322473cee8ed1b8ee62e90649e14fd85cbaaa3e1667aee1b34bace13b602cad
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010c25c(byte *param_1,long param_2,byte *param_3,long *param_4,long param_5)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  long lVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  ulong uVar9;
  byte *pbVar10;
  ulong uVar11;
  ulong uVar12;
  byte *pbVar13;
  
  pbVar3 = param_1 + param_2;
  pbVar7 = param_1 + 1;
  pbVar6 = param_3;
  pbVar10 = param_1;
LAB_0010c28c:
  do {
    bVar1 = pbVar7[3];
    uVar9 = ((ulong)*pbVar7 ^ ((ulong)pbVar7[1] ^ ((ulong)bVar1 << 6 ^ (ulong)pbVar7[2]) << 5) << 5)
            * 0x21 >> 5;
    uVar12 = uVar9 & 0x3fff;
    pbVar8 = *(byte **)(param_5 + uVar12 * 8);
    if ((param_1 <= pbVar8) && (uVar11 = (long)pbVar7 - (long)pbVar8, uVar11 - 1 < 0x3fff)) {
      if ((0x800 < uVar11) && (pbVar8[3] != bVar1)) {
        uVar12 = uVar9 & 0x7ff ^ 0x201f;
        pbVar8 = *(byte **)(param_5 + uVar12 * 8);
        if (((pbVar8 < param_1) || (uVar11 = (long)pbVar7 - (long)pbVar8, 0x3ffe < uVar11 - 1)) ||
           ((0x800 < uVar11 && (pbVar8[3] != bVar1)))) goto LAB_0010c464;
      }
      if (((*pbVar8 == *pbVar7) && (pbVar8[1] == pbVar7[1])) && (pbVar8[2] == pbVar7[2])) {
        *(byte **)(param_5 + uVar12 * 8) = pbVar7;
        uVar9 = (long)pbVar7 - (long)pbVar10;
        pbVar5 = pbVar10;
        if (uVar9 != 0) {
          if (uVar9 < 4 && param_3 < pbVar6) {
            pbVar6[-2] = pbVar6[-2] | (byte)uVar9;
            pbVar5 = pbVar6;
          }
          else {
            pbVar5 = pbVar6 + 1;
            if (uVar9 < 0x20) {
              *pbVar6 = (byte)uVar9;
            }
            else {
              *pbVar6 = 0;
              pbVar6 = pbVar5;
              for (uVar12 = uVar9 - 0x1f; pbVar5 = pbVar6 + 1, 0xff < uVar12; uVar12 = uVar12 - 0xff
                  ) {
                *pbVar6 = 0;
                pbVar6 = pbVar5;
              }
              *pbVar6 = (byte)uVar12;
            }
          }
          uVar12 = 0;
          do {
            pbVar5[uVar12] = pbVar10[uVar12];
            uVar12 = uVar12 + 1;
          } while (uVar9 != uVar12);
          pbVar6 = pbVar5 + uVar9;
          pbVar5 = pbVar7;
        }
        if (pbVar8[3] == pbVar7[3]) {
          pbVar10 = pbVar7 + 5;
          if (((pbVar8[4] != pbVar7[4]) || (pbVar10 = pbVar7 + 6, pbVar8[5] != pbVar7[5])) ||
             ((pbVar10 = pbVar7 + 7, pbVar8[6] != pbVar7[6] ||
              (pbVar10 = pbVar7 + 8, pbVar8[7] != pbVar7[7])))) goto LAB_0010c4c4;
          pbVar13 = pbVar8 + 9;
          pbVar10 = pbVar7 + 9;
          if (pbVar8[8] != pbVar7[8]) goto LAB_0010c4c4;
          for (; (pbVar10 < pbVar3 && (*pbVar13 == *pbVar10)); pbVar13 = pbVar13 + 1) {
            pbVar10 = pbVar10 + 1;
          }
          uVar9 = (long)pbVar10 - (long)pbVar5;
          pbVar8 = pbVar6 + 1;
          if (uVar9 < 0x22) {
            *pbVar6 = (char)uVar9 - 2U | 0xe0;
          }
          else {
            *pbVar6 = 0xe0;
            pbVar7 = pbVar8;
            for (uVar9 = uVar9 - 0x21; pbVar8 = pbVar7 + 1, 0xff < uVar9; uVar9 = uVar9 - 0xff) {
              *pbVar7 = 0;
              pbVar7 = pbVar8;
            }
            *pbVar7 = (byte)uVar9;
          }
          pbVar7 = pbVar8 + 2;
          *pbVar8 = (byte)(((uint)uVar11 & 0x3f) << 2);
          pbVar8[1] = (byte)(uVar11 >> 6);
        }
        else {
          pbVar10 = pbVar7 + 4;
LAB_0010c4c4:
          pbVar10 = pbVar10 + -1;
          cVar2 = (char)((long)pbVar10 - (long)pbVar5);
          if (uVar11 < 0x801) {
            pbVar7 = pbVar6 + 2;
            *pbVar6 = (byte)(((uint)(uVar11 - 1) & 7) << 2) | (cVar2 + -2) * ' ';
            pbVar6[1] = (byte)(uVar11 - 1 >> 3);
          }
          else if ((uVar11 < 0x1001 && (long)pbVar10 - (long)pbVar5 == 3) && (uVar9 != 0)) {
            pbVar7 = pbVar6 + 2;
            *pbVar6 = (byte)(((uint)(uVar11 - 1) & 7) << 2);
            pbVar6[1] = (byte)(uVar11 - 1 >> 3);
          }
          else {
            pbVar6[1] = (byte)(((uint)uVar11 & 0x3f) << 2);
            *pbVar6 = cVar2 - 2U | 0xe0;
            pbVar6[2] = (byte)(uVar11 >> 6);
            pbVar7 = pbVar6 + 3;
          }
        }
        pbVar6 = pbVar7;
        if (param_1 + param_2 + -9 <= pbVar10) goto LAB_0010c500;
        pbVar7 = pbVar10;
        goto LAB_0010c28c;
      }
    }
LAB_0010c464:
    *(byte **)(param_5 + uVar12 * 8) = pbVar7;
    pbVar7 = pbVar7 + 1;
    if (param_1 + param_2 + -9 <= pbVar7) {
LAB_0010c500:
      if (pbVar3 != pbVar10) {
        uVar9 = (long)pbVar3 - (long)pbVar10;
        if (uVar9 < 4 && param_3 < pbVar6) {
          pbVar6[-2] = pbVar6[-2] | (byte)uVar9;
          pbVar7 = pbVar6;
        }
        else {
          pbVar7 = pbVar6 + 1;
          if (uVar9 < 0x20) {
            *pbVar6 = (byte)uVar9;
          }
          else {
            *pbVar6 = 0;
            pbVar3 = pbVar7;
            for (uVar12 = uVar9 - 0x1f; pbVar7 = pbVar3 + 1, 0xff < uVar12; uVar12 = uVar12 - 0xff)
            {
              *pbVar3 = 0;
              pbVar3 = pbVar7;
            }
            *pbVar3 = (byte)uVar12;
          }
        }
        uVar12 = uVar9 >> 3;
        lVar4 = 0;
        while( true ) {
          pbVar3 = pbVar7 + lVar4;
          pbVar6 = pbVar10 + lVar4;
          lVar4 = lVar4 + 8;
          if ((uVar12 + 1) * 8 == lVar4) break;
          *(undefined8 *)pbVar3 = *(undefined8 *)pbVar6;
        }
        lVar4 = uVar12 * 8;
        pbVar3 = pbVar7 + lVar4;
        pbVar6 = pbVar10 + lVar4;
        uVar12 = uVar9 + uVar12 * -8;
        if (3 < uVar12) {
          pbVar3 = pbVar3 + 4;
          pbVar6 = pbVar6 + 4;
          uVar12 = uVar12 - 4;
          *(undefined4 *)(pbVar7 + lVar4) = *(undefined4 *)(pbVar10 + lVar4);
        }
        if (uVar12 != 0) {
          uVar11 = 0;
          do {
            pbVar3[uVar11] = pbVar6[uVar11];
            uVar11 = uVar11 + 1;
          } while (uVar12 != uVar11);
        }
        pbVar6 = pbVar7 + uVar9;
      }
      *param_4 = (long)pbVar6 - (long)param_3;
      return 0;
    }
  } while( true );
}

