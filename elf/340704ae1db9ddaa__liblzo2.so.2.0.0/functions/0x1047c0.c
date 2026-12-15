// 功能：功能未能确认；可见对 _lzo1b_store_run 的调用。
// rea decompile_all
// name: FUN_001047c0
// address: 0x1047c0
// body: available
// range: 0x1047c0-0x104c4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7322473cee8ed1b8ee62e90649e14fd85cbaaa3e1667aee1b34bace13b602cad
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001047c0(byte *param_1,long param_2,byte *param_3,long *param_4,void *param_5)

{
  ulong uVar1;
  long lVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined8 *puVar5;
  byte bVar6;
  ulong uVar7;
  ulong uVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  undefined8 *puVar14;
  ulong uVar15;
  int iVar16;
  byte *pbVar17;
  ulong uVar18;
  ulong uVar19;
  
  pbVar3 = param_1 + param_2;
  pbVar4 = param_1 + param_2 + -9;
  memset(param_5,0,0x20000);
  pbVar12 = param_1 + 1;
  uVar18 = 1;
  uVar7 = (ulong)param_1[2] ^ ((ulong)param_1[1] ^ (ulong)*param_1 << 5) << 5;
  *(byte **)((long)param_5 + (uVar7 * 0x9f5f >> 5 & 0x1fff) * 0x10) = param_1;
  uVar7 = (ulong)param_1[3] ^ (uVar7 ^ (ulong)*param_1 << 10) << 5;
  pbVar9 = param_3;
  pbVar13 = pbVar4;
  do {
    while( true ) {
      iVar16 = 2;
      pbVar17 = (byte *)0x0;
      puVar5 = (undefined8 *)((long)param_5 + (uVar7 * 0x9f5f >> 5 & 0x1fff) * 0x10);
      puVar14 = puVar5;
      uVar19 = 0;
      while( true ) {
        pbVar10 = (byte *)*puVar14;
        if (pbVar10 != (byte *)0x0) {
          uVar15 = (long)pbVar12 - (long)pbVar10;
          if (uVar15 < 0x10000) {
            if (pbVar10[(long)pbVar17] == pbVar12[(long)pbVar17]) {
              if (*pbVar10 == *pbVar12) {
                if (pbVar10[1] == pbVar12[1]) {
                  if (pbVar10[2] == pbVar12[2]) {
                    if (pbVar10[3] == pbVar12[3]) {
                      if (pbVar10[4] == pbVar12[4]) {
                        if (pbVar10[5] == pbVar12[5]) {
                          if (pbVar10[6] == pbVar12[6]) {
                            pbVar11 = pbVar12 + 8;
                            if ((pbVar10[7] == pbVar12[7]) &&
                               (pbVar11 = pbVar12 + 9, pbVar10[8] == pbVar12[8])) {
                              uVar19 = (ulong)((uint)uVar18 ^ 1);
                              pbVar17 = (byte *)0x9;
                              puVar14[uVar18 - (2 - iVar16)] = pbVar12;
                              goto LAB_001049fc;
                            }
                          }
                          else {
                            pbVar11 = pbVar12 + 7;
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
                    if (pbVar17 < pbVar11 + (-1 - (long)pbVar12)) {
                      pbVar17 = pbVar11 + (-1 - (long)pbVar12);
                      uVar19 = uVar15;
                    }
                  }
                }
              }
            }
          }
        }
        uVar15 = uVar19;
        iVar16 = 1;
        if (puVar14 + 1 == puVar5 + 2) break;
        puVar14 = puVar14 + 1;
        uVar19 = uVar15;
      }
      uVar19 = (ulong)((uint)uVar18 ^ 1);
      puVar14[uVar18 - 1] = pbVar12;
      if (((byte *)0x3 < pbVar17) || ((pbVar17 == (byte *)0x3 && (uVar15 < 0x2001)))) break;
      if (pbVar4 <= pbVar12 + 1) goto LAB_00104bcc;
      uVar7 = (ulong)pbVar12[3] ^ (uVar7 ^ (ulong)*pbVar12 << 10) << 5;
      pbVar12 = pbVar12 + 1;
      uVar18 = uVar19;
    }
LAB_001049fc:
    pbVar10 = pbVar9;
    pbVar11 = pbVar12;
    if (pbVar12 != param_1) {
      if (pbVar12 == pbVar13) {
        pbVar13 = pbVar12 + 4;
        pbVar10 = pbVar9 + 1;
        pbVar9[-2] = pbVar9[-2] & 0x1f;
        *pbVar9 = *param_1;
        pbVar11 = param_1 + 1;
      }
      else {
        uVar18 = (long)pbVar12 - (long)param_1;
        if (uVar18 < 0x20) {
          *pbVar9 = (byte)uVar18;
          uVar8 = 0;
          do {
            uVar1 = uVar8 + 1;
            pbVar9[uVar8 + 1] = param_1[uVar8];
            uVar8 = uVar1;
          } while (uVar18 != uVar1);
          lVar2 = uVar18 + 1;
        }
        else {
          if (0x117 < uVar18) {
            pbVar10 = (byte *)_lzo1b_store_run(pbVar9,param_1);
            goto LAB_00104a2c;
          }
          *pbVar9 = 0;
          pbVar9[1] = (byte)uVar18 - 0x20;
          uVar8 = 0;
          do {
            pbVar9[uVar8 + 2] = param_1[uVar8];
            uVar8 = uVar8 + 1;
          } while (uVar18 != uVar8);
          lVar2 = uVar18 + 2;
        }
        pbVar10 = pbVar9 + lVar2;
        pbVar13 = pbVar12 + 4;
      }
    }
LAB_00104a2c:
    param_1 = pbVar12 + (long)pbVar17;
    bVar6 = (byte)(uVar15 >> 8);
    if (pbVar17 < (byte *)0x9) {
      if (uVar15 < 0x2001) {
        pbVar9 = pbVar10 + 2;
        *pbVar10 = (byte)(uVar15 - 1) & 0x1f | ((char)pbVar17 + -1) * ' ';
        pbVar10[1] = (byte)(uVar15 - 1 >> 5);
      }
      else {
        pbVar10[1] = (byte)uVar15;
        *pbVar10 = (char)pbVar17 - 3U | 0x20;
        pbVar9 = pbVar10 + 3;
        pbVar10[2] = bVar6;
      }
    }
    else {
      for (pbVar12 = param_1 + -uVar15; (param_1 < pbVar3 && (*pbVar12 == *param_1));
          pbVar12 = pbVar12 + 1) {
        param_1 = param_1 + 1;
      }
      uVar18 = (long)param_1 - (long)pbVar11;
      pbVar12 = pbVar10 + 1;
      if (uVar18 < 0x23) {
        *pbVar10 = (char)uVar18 - 3U | 0x20;
      }
      else {
        *pbVar10 = 0x20;
        pbVar9 = pbVar12;
        for (uVar18 = uVar18 - 0x22; pbVar12 = pbVar9 + 1, 0xff < uVar18; uVar18 = uVar18 - 0xff) {
          *pbVar9 = 0;
          pbVar9 = pbVar12;
        }
        *pbVar9 = (byte)uVar18;
      }
      pbVar9 = pbVar12 + 2;
      *pbVar12 = (byte)uVar15;
      pbVar12[1] = bVar6;
    }
    if (pbVar4 <= param_1) {
LAB_00104bcc:
      if (pbVar3 != param_1) {
        pbVar9 = (byte *)_lzo1b_store_run(pbVar9,param_1,(long)pbVar3 - (long)param_1);
      }
      *param_4 = (long)pbVar9 - (long)param_3;
      return 0;
    }
    uVar18 = (ulong)((uint)uVar19 ^ 1);
    *(byte **)((long)param_5 +
              ((((ulong)pbVar11[3] ^ (uVar7 ^ (ulong)*pbVar11 << 10) << 5) * 0x9f5f >> 5 & 0x1fff) *
               2 + uVar19) * 8) = pbVar11 + 1;
    uVar7 = (ulong)param_1[2] ^ ((ulong)param_1[1] ^ (ulong)*param_1 << 5) << 5;
    pbVar12 = param_1;
  } while( true );
}

