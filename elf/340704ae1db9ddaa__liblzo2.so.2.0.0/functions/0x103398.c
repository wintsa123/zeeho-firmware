// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: lzo1a_compress
// address: 0x103398
// body: available
// range: 0x103398-0x10374f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7322473cee8ed1b8ee62e90649e14fd85cbaaa3e1667aee1b34bace13b602cad
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 lzo1a_compress(byte *param_1,ulong param_2,byte *param_3,long *param_4,void *param_5)

{
  ulong uVar1;
  long lVar2;
  byte *pbVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  long lVar7;
  ulong uVar8;
  byte *pbVar9;
  byte *pbVar10;
  ulong uVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  
  if (param_2 == 0) {
    *param_4 = 0;
  }
  else {
    if (0xd < param_2) {
      pbVar3 = param_1 + (param_2 - 0xc);
      memset(param_5,0,0x10000);
      pbVar13 = param_1 + 1;
      *(byte **)((long)param_5 +
                (((ulong)param_1[2] ^ ((ulong)param_1[1] ^ (ulong)*param_1 << 5) << 5) * 0x9f5f >> 5
                & 0x1fff) * 8) = param_1;
      pbVar10 = param_1;
      pbVar12 = pbVar3;
      pbVar9 = param_3;
      do {
        while( true ) {
          bVar4 = pbVar13[2];
          bVar5 = pbVar13[1];
          bVar6 = *pbVar13;
          uVar8 = ((ulong)bVar6 ^ ((ulong)bVar4 << 5 ^ (ulong)bVar5) << 5) * 0x21 >> 5;
          uVar11 = uVar8 & 0x1fff;
          pbVar15 = *(byte **)((long)param_5 + uVar11 * 8);
          if ((param_1 <= pbVar15) && (lVar7 = (long)pbVar13 - (long)pbVar15, lVar7 - 1U < 0x2000))
          break;
LAB_00103520:
          *(byte **)((long)param_5 + uVar11 * 8) = pbVar13;
          if (pbVar3 <= pbVar13 + 1) goto LAB_001035c8;
          pbVar13 = pbVar13 + 1;
        }
        if ((*pbVar15 != bVar6) || ((pbVar15[1] != bVar5 || (pbVar15[2] != bVar4)))) {
          uVar11 = ~uVar8 & 0x1fff;
          pbVar15 = *(byte **)((long)param_5 + uVar11 * 8);
          if ((pbVar15 < param_1) ||
             ((((lVar7 = (long)pbVar13 - (long)pbVar15, 0x1fff < lVar7 - 1U || (*pbVar15 != bVar6))
               || (pbVar15[1] != bVar5)) || (pbVar15[2] != bVar4)))) goto LAB_00103520;
        }
        *(byte **)((long)param_5 + uVar11 * 8) = pbVar13;
        pbVar14 = pbVar9;
        if (pbVar13 != pbVar10) {
          if ((long)pbVar13 - (long)pbVar12 == 4) {
            pbVar14 = pbVar9 + 1;
            pbVar9[-2] = pbVar9[-2] & 0x1f;
            *pbVar9 = *pbVar10;
            pbVar12 = pbVar13;
          }
          else {
            uVar8 = (long)pbVar13 - (long)pbVar10;
            if (uVar8 < 0x20) {
              *pbVar9 = (byte)uVar8;
              uVar11 = 0;
              do {
                uVar1 = uVar11 + 1;
                pbVar9[uVar11 + 1] = pbVar10[uVar11];
                uVar11 = uVar1;
              } while (uVar8 != uVar1);
              lVar2 = uVar8 + 1;
            }
            else {
              if (0x117 < uVar8) {
                pbVar14 = (byte *)FUN_0010301c(pbVar9);
                goto LAB_00103580;
              }
              *pbVar9 = 0;
              pbVar9[1] = (byte)uVar8 - 0x20;
              uVar11 = 0;
              do {
                pbVar9[uVar11 + 2] = pbVar10[uVar11];
                uVar11 = uVar11 + 1;
              } while (uVar8 != uVar11);
              lVar2 = uVar8 + 2;
            }
            pbVar14 = pbVar9 + lVar2;
            pbVar12 = pbVar13;
          }
        }
LAB_00103580:
        if (pbVar15[3] == pbVar13[3]) {
          if (pbVar15[4] != pbVar13[4]) {
            pbVar10 = pbVar13 + 5;
            goto LAB_00103594;
          }
          if (pbVar15[5] != pbVar13[5]) {
            pbVar10 = pbVar13 + 6;
            goto LAB_00103594;
          }
          pbVar10 = pbVar13 + 7;
          if ((pbVar15[6] != pbVar13[6]) || (pbVar10 = pbVar13 + 8, pbVar15[7] != pbVar13[7]))
          goto LAB_00103594;
          pbVar9 = pbVar15 + 9;
          pbVar10 = pbVar13 + 9;
          if (pbVar15[8] != pbVar13[8]) goto LAB_00103594;
          pbVar15 = pbVar13 + 0x108;
          if ((ulong)((long)(param_1 + (param_2 - 3)) - (long)pbVar10) < 0x100) {
            pbVar15 = param_1 + (param_2 - 3);
          }
          for (; (pbVar10 < pbVar15 && (*pbVar9 == *pbVar10)); pbVar9 = pbVar9 + 1) {
            pbVar10 = pbVar10 + 1;
          }
          *pbVar14 = (byte)(lVar7 - 1U) | 0xe0;
          pbVar9 = pbVar14 + 3;
          pbVar14[1] = (byte)(lVar7 - 1U >> 5);
          pbVar14[2] = ((char)pbVar10 - (char)pbVar13) - 9;
        }
        else {
          pbVar10 = pbVar13 + 4;
LAB_00103594:
          pbVar10 = pbVar10 + -1;
          pbVar9 = pbVar14 + 2;
          *pbVar14 = (byte)(lVar7 - 1U) & 0x1f | (((char)pbVar10 - (char)pbVar13) + -2) * ' ';
          pbVar14[1] = (byte)(lVar7 - 1U >> 5);
        }
        if (pbVar3 <= pbVar10) {
LAB_001035c8:
          if (param_1 + param_2 != pbVar10) {
            pbVar9 = (byte *)FUN_0010301c(pbVar9,pbVar10,(long)(param_1 + param_2) - (long)pbVar10);
          }
          *param_4 = (long)pbVar9 - (long)param_3;
          return 0;
        }
        pbVar13 = pbVar10;
      } while( true );
    }
    lVar7 = FUN_0010301c(param_3,param_1,param_2);
    *param_4 = lVar7 - (long)param_3;
  }
  return 0;
}

