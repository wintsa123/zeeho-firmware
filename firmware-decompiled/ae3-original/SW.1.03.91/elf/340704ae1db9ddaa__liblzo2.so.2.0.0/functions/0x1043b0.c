// 功能：功能未能确认；可见对 _lzo1b_store_run 的调用。
// rea decompile_all
// name: FUN_001043b0
// address: 0x1043b0
// body: available
// range: 0x1043b0-0x1047b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7322473cee8ed1b8ee62e90649e14fd85cbaaa3e1667aee1b34bace13b602cad
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001043b0(byte *param_1,long param_2,byte *param_3,long *param_4,void *param_5)

{
  ulong uVar1;
  long lVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte bVar5;
  char cVar6;
  byte *pbVar7;
  byte *pbVar8;
  ulong uVar9;
  byte *pbVar10;
  ulong uVar11;
  byte *pbVar12;
  byte *pbVar13;
  ulong uVar14;
  byte *pbVar15;
  byte *pbVar16;
  
  pbVar3 = param_1 + param_2;
  pbVar4 = param_1 + param_2 + -9;
  memset(param_5,0,0x20000);
  pbVar12 = param_3;
  pbVar8 = param_1;
  pbVar13 = param_1 + 1;
  pbVar16 = pbVar4;
LAB_00104414:
  do {
    bVar5 = pbVar13[3];
    uVar9 = ((ulong)*pbVar13 ^
            ((ulong)pbVar13[1] ^ ((ulong)bVar5 << 6 ^ (ulong)pbVar13[2]) << 5) << 5) * 0x21 >> 5;
    uVar11 = uVar9 & 0x3fff;
    pbVar15 = *(byte **)((long)param_5 + uVar11 * 8);
    if ((param_1 <= pbVar15) && (uVar14 = (long)pbVar13 - (long)pbVar15, uVar14 - 1 < 0xffff)) {
      if ((0x2000 < uVar14) && (pbVar15[3] != bVar5)) {
        uVar11 = uVar9 & 0x7ff ^ 0x201f;
        pbVar15 = *(byte **)((long)param_5 + uVar11 * 8);
        if (((pbVar15 < param_1) || (uVar14 = (long)pbVar13 - (long)pbVar15, 0xfffe < uVar14 - 1))
           || ((0x2000 < uVar14 && (pbVar15[3] != bVar5)))) goto LAB_001044ec;
      }
      if (((*pbVar15 == *pbVar13) && (pbVar15[1] == pbVar13[1])) && (pbVar15[2] == pbVar13[2])) {
        *(byte **)((long)param_5 + uVar11 * 8) = pbVar13;
        pbVar7 = pbVar12;
        pbVar10 = pbVar13;
        if (pbVar13 != pbVar8) {
          if (pbVar13 == pbVar16) {
            pbVar16 = pbVar13 + 4;
            pbVar7 = pbVar12 + 1;
            pbVar12[-2] = pbVar12[-2] & 0x1f;
            *pbVar12 = *pbVar8;
            pbVar10 = pbVar8 + 1;
          }
          else {
            uVar9 = (long)pbVar13 - (long)pbVar8;
            if (uVar9 < 0x20) {
              *pbVar12 = (byte)uVar9;
              uVar11 = 0;
              do {
                uVar1 = uVar11 + 1;
                pbVar12[uVar11 + 1] = pbVar8[uVar11];
                uVar11 = uVar1;
              } while (uVar9 != uVar1);
              lVar2 = uVar9 + 1;
            }
            else {
              if (0x117 < uVar9) {
                pbVar7 = (byte *)_lzo1b_store_run();
                goto LAB_0010455c;
              }
              *pbVar12 = 0;
              pbVar12[1] = (byte)uVar9 - 0x20;
              uVar11 = 0;
              do {
                pbVar12[uVar11 + 2] = pbVar8[uVar11];
                uVar11 = uVar11 + 1;
              } while (uVar9 != uVar11);
              lVar2 = uVar9 + 2;
            }
            pbVar7 = pbVar12 + lVar2;
            pbVar16 = pbVar13 + 4;
          }
        }
LAB_0010455c:
        bVar5 = (byte)(uVar14 >> 8);
        if (pbVar15[3] == pbVar13[3]) {
          if (pbVar15[4] != pbVar13[4]) {
            pbVar8 = pbVar13 + 5;
            goto LAB_00104580;
          }
          pbVar8 = pbVar13 + 6;
          if (((pbVar15[5] != pbVar13[5]) || (pbVar8 = pbVar13 + 7, pbVar15[6] != pbVar13[6])) ||
             (pbVar8 = pbVar13 + 8, pbVar15[7] != pbVar13[7])) goto LAB_00104580;
          pbVar12 = pbVar15 + 9;
          pbVar8 = pbVar13 + 9;
          if (pbVar15[8] != pbVar13[8]) goto LAB_00104580;
          for (; (pbVar8 < pbVar3 && (*pbVar12 == *pbVar8)); pbVar12 = pbVar12 + 1) {
            pbVar8 = pbVar8 + 1;
          }
          uVar9 = (long)pbVar8 - (long)pbVar10;
          pbVar13 = pbVar7 + 1;
          if (uVar9 < 0x23) {
            *pbVar7 = (char)uVar9 - 3U | 0x20;
          }
          else {
            *pbVar7 = 0x20;
            pbVar12 = pbVar13;
            for (uVar9 = uVar9 - 0x22; pbVar13 = pbVar12 + 1, 0xff < uVar9; uVar9 = uVar9 - 0xff) {
              *pbVar12 = 0;
              pbVar12 = pbVar13;
            }
            *pbVar12 = (byte)uVar9;
          }
          pbVar12 = pbVar13 + 2;
          *pbVar13 = (byte)uVar14;
          pbVar13[1] = bVar5;
        }
        else {
          pbVar8 = pbVar13 + 4;
LAB_00104580:
          pbVar8 = pbVar8 + -1;
          cVar6 = (char)pbVar8 - (char)pbVar10;
          if (uVar14 < 0x2001) {
            pbVar12 = pbVar7 + 2;
            *pbVar7 = (byte)(uVar14 - 1) & 0x1f | (cVar6 + -1) * ' ';
            pbVar7[1] = (byte)(uVar14 - 1 >> 5);
          }
          else {
            pbVar7[1] = (byte)uVar14;
            *pbVar7 = cVar6 - 3U | 0x20;
            pbVar12 = pbVar7 + 3;
            pbVar7[2] = bVar5;
          }
        }
        if (pbVar4 <= pbVar8) goto LAB_001044fc;
        *(byte **)((long)param_5 +
                  (((ulong)pbVar10[1] ^
                   ((ulong)pbVar10[2] ^ ((ulong)pbVar10[3] ^ (ulong)pbVar10[4] << 6) << 5) << 5) *
                   0x21 >> 5 & 0x3fff) * 8) = pbVar10 + 1;
        *(byte **)((long)param_5 +
                  (((ulong)pbVar10[2] ^
                   ((ulong)pbVar10[3] ^ ((ulong)pbVar10[4] ^ (ulong)pbVar10[5] << 6) << 5) << 5) *
                   0x21 >> 5 & 0x3fff) * 8) = pbVar10 + 2;
        pbVar13 = pbVar8;
        goto LAB_00104414;
      }
    }
LAB_001044ec:
    *(byte **)((long)param_5 + uVar11 * 8) = pbVar13;
    pbVar13 = pbVar13 + 1;
    if (pbVar4 <= pbVar13) {
LAB_001044fc:
      if (pbVar3 != pbVar8) {
        pbVar12 = (byte *)_lzo1b_store_run(pbVar12,pbVar8,(long)pbVar3 - (long)pbVar8);
      }
      *param_4 = (long)pbVar12 - (long)param_3;
      return 0;
    }
  } while( true );
}

