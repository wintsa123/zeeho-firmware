// 功能：功能未能确认；可见对 _lzo1b_store_run 的调用。
// rea decompile_all
// name: FUN_00103c04
// address: 0x103c04
// body: available
// range: 0x103c04-0x103fbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7322473cee8ed1b8ee62e90649e14fd85cbaaa3e1667aee1b34bace13b602cad
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00103c04(byte *param_1,long param_2,byte *param_3,long *param_4,void *param_5)

{
  ulong uVar1;
  long lVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte bVar5;
  char cVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  ulong uVar11;
  ulong uVar12;
  byte *pbVar13;
  ulong uVar14;
  byte *pbVar15;
  byte *pbVar16;
  
  pbVar3 = param_1 + param_2;
  pbVar4 = param_1 + param_2 + -9;
  memset(param_5,0,0x20000);
  pbVar10 = param_1 + 1;
  pbVar9 = param_3;
  pbVar13 = param_1;
  pbVar16 = pbVar4;
LAB_00103c68:
  do {
    bVar5 = pbVar10[3];
    uVar11 = ((ulong)*pbVar10 ^
             ((ulong)pbVar10[1] ^ ((ulong)bVar5 << 6 ^ (ulong)pbVar10[2]) << 5) << 5) * 0x21 >> 5;
    uVar12 = uVar11 & 0x3fff;
    pbVar15 = *(byte **)((long)param_5 + uVar12 * 8);
    if ((param_1 <= pbVar15) && (uVar14 = (long)pbVar10 - (long)pbVar15, uVar14 - 1 < 0xffff)) {
      if ((0x2000 < uVar14) && (pbVar15[3] != bVar5)) {
        uVar12 = uVar11 & 0x7ff ^ 0x201f;
        pbVar15 = *(byte **)((long)param_5 + uVar12 * 8);
        if (((pbVar15 < param_1) || (uVar14 = (long)pbVar10 - (long)pbVar15, 0xfffe < uVar14 - 1))
           || ((0x2000 < uVar14 && (pbVar15[3] != bVar5)))) goto LAB_00103da8;
      }
      if (((*pbVar15 == *pbVar10) && (pbVar15[1] == pbVar10[1])) && (pbVar15[2] == pbVar10[2])) {
        *(byte **)((long)param_5 + uVar12 * 8) = pbVar10;
        pbVar7 = pbVar9;
        pbVar8 = pbVar13;
        if (pbVar10 != pbVar13) {
          if (pbVar10 == pbVar16) {
            pbVar16 = pbVar10 + 4;
            pbVar7 = pbVar9 + 1;
            pbVar9[-2] = pbVar9[-2] & 0x1f;
            *pbVar9 = *pbVar13;
            pbVar8 = pbVar13 + 1;
          }
          else {
            uVar11 = (long)pbVar10 - (long)pbVar13;
            pbVar8 = pbVar10;
            if (uVar11 < 0x20) {
              *pbVar9 = (byte)uVar11;
              uVar12 = 0;
              do {
                uVar1 = uVar12 + 1;
                pbVar9[uVar12 + 1] = pbVar13[uVar12];
                uVar12 = uVar1;
              } while (uVar11 != uVar1);
              lVar2 = uVar11 + 1;
            }
            else {
              if (0x117 < uVar11) {
                pbVar7 = (byte *)_lzo1b_store_run();
                goto LAB_00103d38;
              }
              *pbVar9 = 0;
              pbVar9[1] = (byte)uVar11 - 0x20;
              uVar12 = 0;
              do {
                pbVar9[uVar12 + 2] = pbVar13[uVar12];
                uVar12 = uVar12 + 1;
              } while (uVar11 != uVar12);
              lVar2 = uVar11 + 2;
            }
            pbVar7 = pbVar9 + lVar2;
            pbVar16 = pbVar10 + 4;
          }
        }
LAB_00103d38:
        bVar5 = (byte)(uVar14 >> 8);
        if (pbVar15[3] == pbVar10[3]) {
          if (pbVar15[4] != pbVar10[4]) {
            pbVar13 = pbVar10 + 5;
            goto LAB_00103d5c;
          }
          pbVar13 = pbVar10 + 6;
          if (((pbVar15[5] != pbVar10[5]) || (pbVar13 = pbVar10 + 7, pbVar15[6] != pbVar10[6])) ||
             (pbVar13 = pbVar10 + 8, pbVar15[7] != pbVar10[7])) goto LAB_00103d5c;
          pbVar9 = pbVar15 + 9;
          pbVar13 = pbVar10 + 9;
          if (pbVar15[8] != pbVar10[8]) goto LAB_00103d5c;
          for (; (pbVar13 < pbVar3 && (*pbVar9 == *pbVar13)); pbVar9 = pbVar9 + 1) {
            pbVar13 = pbVar13 + 1;
          }
          uVar11 = (long)pbVar13 - (long)pbVar8;
          pbVar10 = pbVar7 + 1;
          if (uVar11 < 0x23) {
            *pbVar7 = (char)uVar11 - 3U | 0x20;
          }
          else {
            *pbVar7 = 0x20;
            pbVar9 = pbVar10;
            for (uVar11 = uVar11 - 0x22; pbVar10 = pbVar9 + 1, 0xff < uVar11; uVar11 = uVar11 - 0xff
                ) {
              *pbVar9 = 0;
              pbVar9 = pbVar10;
            }
            *pbVar9 = (byte)uVar11;
          }
          pbVar9 = pbVar10 + 2;
          *pbVar10 = (byte)uVar14;
          pbVar10[1] = bVar5;
        }
        else {
          pbVar13 = pbVar10 + 4;
LAB_00103d5c:
          pbVar13 = pbVar13 + -1;
          cVar6 = (char)pbVar13 - (char)pbVar8;
          if (uVar14 < 0x2001) {
            pbVar9 = pbVar7 + 2;
            *pbVar7 = (byte)(uVar14 - 1) & 0x1f | (cVar6 + -1) * ' ';
            pbVar7[1] = (byte)(uVar14 - 1 >> 5);
          }
          else {
            pbVar7[1] = (byte)uVar14;
            *pbVar7 = cVar6 - 3U | 0x20;
            pbVar9 = pbVar7 + 3;
            pbVar7[2] = bVar5;
          }
        }
        if (pbVar4 <= pbVar13) goto LAB_00103f20;
        pbVar10 = pbVar13;
        goto LAB_00103c68;
      }
    }
LAB_00103da8:
    *(byte **)((long)param_5 + uVar12 * 8) = pbVar10;
    pbVar10 = pbVar10 + 1;
    if (pbVar4 <= pbVar10) {
LAB_00103f20:
      if (pbVar3 != pbVar13) {
        pbVar9 = (byte *)_lzo1b_store_run(pbVar9,pbVar13,(long)pbVar3 - (long)pbVar13);
      }
      *param_4 = (long)pbVar9 - (long)param_3;
      return 0;
    }
  } while( true );
}

