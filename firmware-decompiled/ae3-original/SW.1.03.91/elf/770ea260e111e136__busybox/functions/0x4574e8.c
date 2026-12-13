// 功能：功能未能确认。
// rea decompile_all
// name: FUN_004574e8
// address: 0x4574e8
// body: available
// range: 0x4574e8-0x457867 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004574e8(byte *param_1,ulong param_2,byte *param_3,int *param_4,long param_5)

{
  long lVar1;
  char cVar2;
  byte bVar3;
  byte *pbVar4;
  byte bVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  byte *pbVar11;
  ulong uVar12;
  long lVar13;
  uint uVar14;
  ulong uVar15;
  
  pbVar6 = param_1 + 4;
  pbVar4 = param_1;
  pbVar9 = param_3;
LAB_00457518:
  do {
    bVar3 = pbVar6[3];
    uVar10 = ((uint)*pbVar6 ^ ((uint)pbVar6[1] ^ ((uint)pbVar6[2] ^ (uint)bVar3 << 6) << 5) << 5) *
             0x21 >> 5;
    uVar12 = (ulong)(uVar10 & 0x3fff);
    uVar15 = (long)pbVar6 - *(long *)(param_5 + uVar12 * 8);
    uVar7 = (uint)uVar15;
    pbVar8 = pbVar6 + -(uVar15 & 0xffffffff);
    if ((param_1 <= pbVar8) && (uVar7 - 1 < 0xbfff)) {
      if ((0x800 < uVar7) && ((uint)pbVar8[3] != (uint)bVar3)) {
        uVar12 = (ulong)(uVar10 & 0x7ff ^ 0x201f);
        uVar15 = (long)pbVar6 - *(long *)(param_5 + uVar12 * 8);
        uVar7 = (uint)uVar15;
        pbVar8 = pbVar6 + -(uVar15 & 0xffffffff);
        if (((pbVar8 < param_1) || (0xbffe < uVar7 - 1)) ||
           ((0x800 < uVar7 && (pbVar8[3] != bVar3)))) goto LAB_004575e8;
      }
      if ((((uint)*pbVar8 == (uint)*pbVar6) && ((uint)pbVar8[1] == (uint)pbVar6[1])) &&
         ((uint)pbVar8[2] == (uint)pbVar6[2])) {
        *(byte **)(param_5 + uVar12 * 8) = pbVar6;
        uVar10 = (int)pbVar6 - (int)pbVar4;
        if (uVar10 != 0) {
          pbVar11 = pbVar9 + 1;
          if (uVar10 < 4) {
            pbVar9[-2] = pbVar9[-2] | (byte)uVar10;
            pbVar11 = pbVar9;
          }
          else if (uVar10 < 0x13) {
            *pbVar9 = (byte)uVar10 - 3;
          }
          else {
            *pbVar9 = 0;
            pbVar9 = pbVar11;
            for (uVar14 = uVar10 - 0x12; pbVar11 = pbVar9 + 1, 0xff < uVar14; uVar14 = uVar14 - 0xff
                ) {
              *pbVar9 = 0;
              pbVar9 = pbVar11;
            }
            *pbVar9 = (byte)uVar14;
          }
          lVar13 = 0;
          lVar1 = (ulong)(uVar10 - 1) + 1;
          do {
            pbVar11[lVar13] = pbVar4[lVar13];
            lVar13 = lVar13 + 1;
          } while (lVar1 != lVar13);
          pbVar4 = pbVar4 + lVar1;
          pbVar9 = pbVar11 + lVar1;
        }
        pbVar11 = pbVar6 + 4;
        if ((((pbVar8[3] == pbVar6[3]) && (pbVar11 = pbVar6 + 5, pbVar8[4] == pbVar6[4])) &&
            ((pbVar11 = pbVar6 + 6, pbVar8[5] == pbVar6[5] &&
             ((pbVar11 = pbVar6 + 7, pbVar8[6] == pbVar6[6] &&
              (pbVar11 = pbVar6 + 8, pbVar8[7] == pbVar6[7])))))) &&
           (pbVar11 = pbVar6 + 9, pbVar8[8] == pbVar6[8])) {
          for (pbVar8 = pbVar8 + 9;
              (pbVar11 < param_1 + (param_2 & 0xffffffff) && (*pbVar8 == *pbVar11));
              pbVar8 = pbVar8 + 1) {
            pbVar11 = pbVar11 + 1;
          }
          uVar10 = (int)pbVar11 - (int)pbVar4;
          pbVar4 = pbVar9 + 1;
          if (uVar7 < 0x4001) {
            uVar14 = uVar7 - 1;
            if (uVar10 < 0x22) {
              bVar3 = (char)uVar10 - 2;
              goto LAB_00457788;
            }
            uVar10 = uVar10 - 0x21;
            *pbVar9 = 0x20;
          }
          else {
            uVar14 = uVar7 - 0x4000;
            bVar5 = (byte)(uVar14 >> 0xb) & 8 | 0x10;
            if (uVar10 < 10) {
              bVar3 = (char)uVar10 - 2;
              goto LAB_004577a0;
            }
            uVar10 = uVar10 - 9;
            *pbVar9 = bVar5;
          }
          for (; pbVar6 = pbVar4 + 1, 0xff < uVar10; uVar10 = uVar10 - 0xff) {
            *pbVar4 = 0;
            pbVar4 = pbVar6;
          }
          *pbVar4 = (byte)uVar10;
LAB_004577a8:
          *pbVar6 = (byte)((uVar14 & 0x3f) << 2);
          pbVar6[1] = (byte)(uVar14 >> 6);
          pbVar4 = pbVar11;
        }
        else {
          pbVar11 = pbVar11 + -1;
          cVar2 = (char)pbVar11 - (char)pbVar4;
          if (0x800 < uVar7) {
            bVar3 = cVar2 - 2;
            if (uVar7 < 0x4001) {
LAB_00457788:
              uVar14 = uVar7 - 1;
              bVar3 = bVar3 | 0x20;
            }
            else {
              bVar5 = (byte)(uVar7 - 0x4000 >> 0xb) & 8 | 0x10;
LAB_004577a0:
              uVar14 = uVar7 - 0x4000;
              bVar3 = bVar3 | bVar5;
            }
            pbVar6 = pbVar9 + 1;
            *pbVar9 = bVar3;
            goto LAB_004577a8;
          }
          *pbVar9 = (char)(uVar7 - 1) * '\x04' & 0x1cU | (cVar2 + -1) * ' ';
          pbVar9[1] = (byte)(uVar7 - 1 >> 3);
          pbVar4 = pbVar11;
          pbVar6 = pbVar9;
        }
        pbVar9 = pbVar6 + 2;
        if (param_1 + ((param_2 & 0xffffffff) - 0xd) <= pbVar4) goto LAB_00457714;
        pbVar6 = pbVar4;
        goto LAB_00457518;
      }
    }
LAB_004575e8:
    *(byte **)(param_5 + uVar12 * 8) = pbVar6;
    pbVar6 = pbVar6 + 1;
    if (param_1 + ((param_2 & 0xffffffff) - 0xd) <= pbVar6) {
LAB_00457714:
      *param_4 = (int)pbVar9 - (int)param_3;
      return (int)(param_1 + (param_2 & 0xffffffff)) - (int)pbVar4;
    }
  } while( true );
}

