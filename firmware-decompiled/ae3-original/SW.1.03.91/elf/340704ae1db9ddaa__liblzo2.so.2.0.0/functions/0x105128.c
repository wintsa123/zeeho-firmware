// 功能：功能未能确认；可见对 _lzo1b_store_run 的调用。
// rea decompile_all
// name: FUN_00105128
// address: 0x105128
// body: available
// range: 0x105128-0x10569b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7322473cee8ed1b8ee62e90649e14fd85cbaaa3e1667aee1b34bace13b602cad
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00105128(byte *param_1,long param_2,byte *param_3,long *param_4,void *param_5)

{
  ulong uVar1;
  long lVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined8 *puVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  ulong uVar9;
  ulong uVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  ulong uVar16;
  undefined8 *puVar17;
  ulong uVar18;
  int iVar19;
  ulong uVar20;
  byte *pbVar21;
  
  pbVar3 = param_1 + param_2;
  pbVar4 = param_1 + param_2 + -9;
  memset(param_5,0,0x20000);
  pbVar14 = param_1 + 1;
  uVar9 = (ulong)param_1[2] ^ ((ulong)param_1[1] ^ (ulong)*param_1 << 5) << 5;
  *(byte **)((long)param_5 + (uVar9 * 0x9f5f >> 5 & 0x1fff) * 0x10) = param_1;
  uVar20 = (ulong)param_1[3] ^ (uVar9 ^ (ulong)*param_1 << 10) << 5;
  pbVar11 = param_3;
  pbVar15 = pbVar4;
  uVar9 = 1;
  do {
    iVar19 = 2;
    pbVar21 = (byte *)0x0;
    puVar5 = (undefined8 *)((long)param_5 + (uVar20 * 0x9f5f >> 5 & 0x1fff) * 0x10);
    puVar17 = puVar5;
    uVar16 = 0;
    while( true ) {
      pbVar12 = (byte *)*puVar17;
      if (pbVar12 != (byte *)0x0) {
        uVar18 = (long)pbVar14 - (long)pbVar12;
        if (uVar18 < 0x10000) {
          if (pbVar12[(long)pbVar21] == pbVar14[(long)pbVar21]) {
            if (*pbVar12 == *pbVar14) {
              if (pbVar12[1] == pbVar14[1]) {
                if (pbVar12[2] == pbVar14[2]) {
                  if (pbVar12[3] == pbVar14[3]) {
                    if (pbVar12[4] == pbVar14[4]) {
                      if (pbVar12[5] == pbVar14[5]) {
                        if (pbVar12[6] == pbVar14[6]) {
                          pbVar13 = pbVar14 + 8;
                          if ((pbVar12[7] == pbVar14[7]) &&
                             (pbVar13 = pbVar14 + 9, pbVar12[8] == pbVar14[8])) {
                            uVar16 = (ulong)((uint)uVar9 ^ 1);
                            pbVar21 = (byte *)0x9;
                            puVar17[uVar9 - (2 - iVar19)] = pbVar14;
                            goto LAB_00105368;
                          }
                        }
                        else {
                          pbVar13 = pbVar14 + 7;
                        }
                      }
                      else {
                        pbVar13 = pbVar14 + 6;
                      }
                    }
                    else {
                      pbVar13 = pbVar14 + 5;
                    }
                  }
                  else {
                    pbVar13 = pbVar14 + 4;
                  }
                  if (pbVar21 < pbVar13 + (-1 - (long)pbVar14)) {
                    pbVar21 = pbVar13 + (-1 - (long)pbVar14);
                    uVar16 = uVar18;
                  }
                }
              }
            }
          }
        }
      }
      uVar18 = uVar16;
      iVar19 = 1;
      if (puVar17 + 1 == puVar5 + 2) break;
      puVar17 = puVar17 + 1;
      uVar16 = uVar18;
    }
    uVar16 = (ulong)((uint)uVar9 ^ 1);
    puVar17[uVar9 - 1] = pbVar14;
    if ((pbVar21 < (byte *)0x4) && ((pbVar21 != (byte *)0x3 || (0x2000 < uVar18)))) {
      if (pbVar4 <= pbVar14 + 1) goto LAB_0010565c;
      uVar20 = (ulong)pbVar14[3] ^ (uVar20 ^ (ulong)*pbVar14 << 10) << 5;
      pbVar14 = pbVar14 + 1;
    }
    else {
LAB_00105368:
      pbVar12 = pbVar11;
      pbVar13 = pbVar14;
      if (pbVar14 != param_1) {
        if (pbVar14 == pbVar15) {
          pbVar15 = pbVar14 + 4;
          pbVar12 = pbVar11 + 1;
          pbVar11[-2] = pbVar11[-2] & 0x1f;
          *pbVar11 = *param_1;
          pbVar13 = param_1 + 1;
        }
        else {
          uVar9 = (long)pbVar14 - (long)param_1;
          if (uVar9 < 0x20) {
            *pbVar11 = (byte)uVar9;
            uVar10 = 0;
            do {
              uVar1 = uVar10 + 1;
              pbVar11[uVar10 + 1] = param_1[uVar10];
              uVar10 = uVar1;
            } while (uVar9 != uVar1);
            lVar2 = uVar9 + 1;
          }
          else {
            if (0x117 < uVar9) {
              pbVar12 = (byte *)_lzo1b_store_run(pbVar11,param_1);
              goto LAB_00105398;
            }
            *pbVar11 = 0;
            pbVar11[1] = (byte)uVar9 - 0x20;
            uVar10 = 0;
            do {
              pbVar11[uVar10 + 2] = param_1[uVar10];
              uVar10 = uVar10 + 1;
            } while (uVar9 != uVar10);
            lVar2 = uVar9 + 2;
          }
          pbVar12 = pbVar11 + lVar2;
          pbVar15 = pbVar14 + 4;
        }
      }
LAB_00105398:
      pbVar14 = pbVar14 + (long)pbVar21;
      bVar8 = (byte)(uVar18 >> 8);
      param_1 = pbVar14;
      if (pbVar21 < (byte *)0x9) {
        if (uVar18 < 0x2001) {
          pbVar11 = pbVar12 + 2;
          *pbVar12 = (byte)(uVar18 - 1) & 0x1f | ((char)pbVar21 + -1) * ' ';
          pbVar12[1] = (byte)(uVar18 - 1 >> 5);
        }
        else {
          pbVar12[1] = (byte)uVar18;
          *pbVar12 = (char)pbVar21 - 3U | 0x20;
          pbVar11 = pbVar12 + 3;
          pbVar12[2] = bVar8;
        }
        if (pbVar4 <= pbVar14) {
LAB_0010565c:
          if (pbVar3 != param_1) {
            pbVar11 = (byte *)_lzo1b_store_run(pbVar11,param_1,(long)pbVar3 - (long)param_1);
          }
          *param_4 = (long)pbVar11 - (long)param_3;
          return 0;
        }
        pbVar21 = pbVar13 + 1;
        while( true ) {
          uVar20 = (ulong)pbVar21[2] ^ (uVar20 ^ (ulong)pbVar21[-1] << 10) << 5;
          *(byte **)((long)param_5 + (uVar20 * 0x9f5f >> 5 & 0x1fff) * 0x10) = pbVar21;
          param_1 = pbVar21 + 1;
          if (pbVar14 <= param_1) break;
          pbVar21 = param_1;
        }
        uVar20 = (ulong)pbVar21[3] ^ (uVar20 ^ (ulong)*pbVar21 << 10) << 5;
      }
      else {
        for (pbVar14 = pbVar14 + -uVar18; (param_1 < pbVar3 && (*pbVar14 == *param_1));
            pbVar14 = pbVar14 + 1) {
          param_1 = param_1 + 1;
        }
        uVar9 = (long)param_1 - (long)pbVar13;
        pbVar14 = pbVar12 + 1;
        if (uVar9 < 0x23) {
          *pbVar12 = (char)uVar9 - 3U | 0x20;
        }
        else {
          *pbVar12 = 0x20;
          pbVar11 = pbVar14;
          for (uVar9 = uVar9 - 0x22; pbVar14 = pbVar11 + 1, 0xff < uVar9; uVar9 = uVar9 - 0xff) {
            *pbVar11 = 0;
            pbVar11 = pbVar14;
          }
          *pbVar11 = (byte)uVar9;
        }
        pbVar11 = pbVar14 + 2;
        *pbVar14 = (byte)uVar18;
        pbVar14[1] = bVar8;
        if (pbVar4 <= param_1) goto LAB_0010565c;
        uVar9 = (ulong)pbVar13[3] ^ (uVar20 ^ (ulong)*pbVar13 << 10) << 5;
        *(byte **)((long)param_5 + ((uVar9 * 0x9f5f >> 5 & 0x1fff) * 2 + uVar16) * 8) = pbVar13 + 1;
        uVar7 = (uint)uVar16 ^ 1;
        uVar6 = uVar7 + 1 & 1;
        uVar9 = (ulong)pbVar13[4] ^ (uVar9 ^ (ulong)pbVar13[1] << 10) << 5;
        *(byte **)((long)param_5 + ((uVar9 * 0x9f5f >> 5 & 0x1fff) * 2 + (ulong)uVar7) * 8) =
             pbVar13 + 2;
        uVar9 = (ulong)pbVar13[5] ^ (uVar9 ^ (ulong)pbVar13[2] << 10) << 5;
        *(byte **)((long)param_5 + ((uVar9 * 0x9f5f >> 5 & 0x1fff) * 2 + (ulong)uVar6) * 8) =
             pbVar13 + 3;
        uVar16 = (ulong)uVar6;
        *(byte **)((long)param_5 +
                  ((((ulong)pbVar13[6] ^ (uVar9 ^ (ulong)pbVar13[3] << 10) << 5) * 0x9f5f >> 5 &
                   0x1fff) * 2 + (ulong)(uVar6 ^ 1)) * 8) = pbVar13 + 4;
        uVar20 = (ulong)param_1[2] ^ ((ulong)param_1[1] ^ (ulong)*param_1 << 5) << 5;
        pbVar14 = param_1;
      }
    }
    uVar9 = uVar16;
  } while( true );
}

