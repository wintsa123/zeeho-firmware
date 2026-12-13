// 功能：功能未能确认；可见对 _lzo1b_store_run 的调用。
// rea decompile_all
// name: FUN_00104c5c
// address: 0x104c5c
// body: available
// range: 0x104c5c-0x10511b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7322473cee8ed1b8ee62e90649e14fd85cbaaa3e1667aee1b34bace13b602cad
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00104c5c(byte *param_1,long param_2,byte *param_3,long *param_4,void *param_5)

{
  ulong uVar1;
  long lVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined8 *puVar5;
  uint uVar6;
  byte bVar7;
  ulong uVar8;
  ulong uVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  undefined8 *puVar15;
  ulong uVar16;
  int iVar17;
  ulong uVar18;
  ulong uVar19;
  byte *pbVar20;
  
  pbVar3 = param_1 + param_2;
  pbVar4 = param_1 + param_2 + -9;
  memset(param_5,0,0x20000);
  pbVar13 = param_1 + 1;
  uVar8 = (ulong)param_1[2] ^ ((ulong)param_1[1] ^ (ulong)*param_1 << 5) << 5;
  *(byte **)((long)param_5 + (uVar8 * 0x9f5f >> 5 & 0x1fff) * 0x10) = param_1;
  uVar19 = (ulong)param_1[3] ^ (uVar8 ^ (ulong)*param_1 << 10) << 5;
  pbVar10 = param_3;
  pbVar14 = pbVar4;
  uVar8 = 1;
  do {
    iVar17 = 2;
    pbVar20 = (byte *)0x0;
    puVar5 = (undefined8 *)((long)param_5 + (uVar19 * 0x9f5f >> 5 & 0x1fff) * 0x10);
    puVar15 = puVar5;
    uVar18 = 0;
    while( true ) {
      pbVar11 = (byte *)*puVar15;
      if (pbVar11 != (byte *)0x0) {
        uVar16 = (long)pbVar13 - (long)pbVar11;
        if (uVar16 < 0x10000) {
          if (pbVar11[(long)pbVar20] == pbVar13[(long)pbVar20]) {
            if (*pbVar11 == *pbVar13) {
              if (pbVar11[1] == pbVar13[1]) {
                if (pbVar11[2] == pbVar13[2]) {
                  if (pbVar11[3] == pbVar13[3]) {
                    if (pbVar11[4] == pbVar13[4]) {
                      if (pbVar11[5] == pbVar13[5]) {
                        if (pbVar11[6] == pbVar13[6]) {
                          pbVar12 = pbVar13 + 8;
                          if ((pbVar11[7] == pbVar13[7]) &&
                             (pbVar12 = pbVar13 + 9, pbVar11[8] == pbVar13[8])) {
                            uVar18 = (ulong)((uint)uVar8 ^ 1);
                            pbVar20 = (byte *)0x9;
                            puVar15[uVar8 - (2 - iVar17)] = pbVar13;
                            goto LAB_00104e98;
                          }
                        }
                        else {
                          pbVar12 = pbVar13 + 7;
                        }
                      }
                      else {
                        pbVar12 = pbVar13 + 6;
                      }
                    }
                    else {
                      pbVar12 = pbVar13 + 5;
                    }
                  }
                  else {
                    pbVar12 = pbVar13 + 4;
                  }
                  if (pbVar20 < pbVar12 + (-1 - (long)pbVar13)) {
                    pbVar20 = pbVar12 + (-1 - (long)pbVar13);
                    uVar18 = uVar16;
                  }
                }
              }
            }
          }
        }
      }
      uVar16 = uVar18;
      iVar17 = 1;
      if (puVar15 + 1 == puVar5 + 2) break;
      puVar15 = puVar15 + 1;
      uVar18 = uVar16;
    }
    uVar18 = (ulong)((uint)uVar8 ^ 1);
    puVar15[uVar8 - 1] = pbVar13;
    if ((pbVar20 < (byte *)0x4) && ((pbVar20 != (byte *)0x3 || (0x2000 < uVar16)))) {
      if (pbVar4 <= pbVar13 + 1) goto LAB_00105098;
      uVar19 = (ulong)pbVar13[3] ^ (uVar19 ^ (ulong)*pbVar13 << 10) << 5;
      pbVar13 = pbVar13 + 1;
    }
    else {
LAB_00104e98:
      pbVar11 = pbVar10;
      pbVar12 = pbVar13;
      if (pbVar13 != param_1) {
        if (pbVar13 == pbVar14) {
          pbVar14 = pbVar13 + 4;
          pbVar11 = pbVar10 + 1;
          pbVar10[-2] = pbVar10[-2] & 0x1f;
          *pbVar10 = *param_1;
          pbVar12 = param_1 + 1;
        }
        else {
          uVar8 = (long)pbVar13 - (long)param_1;
          if (uVar8 < 0x20) {
            *pbVar10 = (byte)uVar8;
            uVar9 = 0;
            do {
              uVar1 = uVar9 + 1;
              pbVar10[uVar9 + 1] = param_1[uVar9];
              uVar9 = uVar1;
            } while (uVar8 != uVar1);
            lVar2 = uVar8 + 1;
          }
          else {
            if (0x117 < uVar8) {
              pbVar11 = (byte *)_lzo1b_store_run(pbVar10,param_1);
              goto LAB_00104ec8;
            }
            *pbVar10 = 0;
            pbVar10[1] = (byte)uVar8 - 0x20;
            uVar9 = 0;
            do {
              pbVar10[uVar9 + 2] = param_1[uVar9];
              uVar9 = uVar9 + 1;
            } while (uVar8 != uVar9);
            lVar2 = uVar8 + 2;
          }
          pbVar11 = pbVar10 + lVar2;
          pbVar14 = pbVar13 + 4;
        }
      }
LAB_00104ec8:
      param_1 = pbVar13 + (long)pbVar20;
      bVar7 = (byte)(uVar16 >> 8);
      if (pbVar20 < (byte *)0x9) {
        if (uVar16 < 0x2001) {
          pbVar10 = pbVar11 + 2;
          *pbVar11 = (byte)(uVar16 - 1) & 0x1f | ((char)pbVar20 + -1) * ' ';
          pbVar11[1] = (byte)(uVar16 - 1 >> 5);
        }
        else {
          pbVar11[1] = (byte)uVar16;
          *pbVar11 = (char)pbVar20 - 3U | 0x20;
          pbVar10 = pbVar11 + 3;
          pbVar11[2] = bVar7;
        }
      }
      else {
        for (pbVar13 = param_1 + -uVar16; (param_1 < pbVar3 && (*pbVar13 == *param_1));
            pbVar13 = pbVar13 + 1) {
          param_1 = param_1 + 1;
        }
        uVar8 = (long)param_1 - (long)pbVar12;
        pbVar13 = pbVar11 + 1;
        if (uVar8 < 0x23) {
          *pbVar11 = (char)uVar8 - 3U | 0x20;
        }
        else {
          *pbVar11 = 0x20;
          pbVar10 = pbVar13;
          for (uVar8 = uVar8 - 0x22; pbVar13 = pbVar10 + 1, 0xff < uVar8; uVar8 = uVar8 - 0xff) {
            *pbVar10 = 0;
            pbVar10 = pbVar13;
          }
          *pbVar10 = (byte)uVar8;
        }
        pbVar10 = pbVar13 + 2;
        *pbVar13 = (byte)uVar16;
        pbVar13[1] = bVar7;
      }
      if (pbVar4 <= param_1) {
LAB_00105098:
        if (pbVar3 != param_1) {
          pbVar10 = (byte *)_lzo1b_store_run(pbVar10,param_1,(long)pbVar3 - (long)param_1);
        }
        *param_4 = (long)pbVar10 - (long)param_3;
        return 0;
      }
      uVar8 = (ulong)pbVar12[3] ^ (uVar19 ^ (ulong)*pbVar12 << 10) << 5;
      uVar6 = (uint)uVar18 ^ 1;
      *(byte **)((long)param_5 + ((uVar8 * 0x9f5f >> 5 & 0x1fff) * 2 + uVar18) * 8) = pbVar12 + 1;
      *(byte **)((long)param_5 +
                ((((ulong)pbVar12[4] ^ (uVar8 ^ (ulong)pbVar12[1] << 10) << 5) * 0x9f5f >> 5 &
                 0x1fff) * 2 + (ulong)uVar6) * 8) = pbVar12 + 2;
      uVar18 = (ulong)(uVar6 + 1 & 1);
      uVar19 = (ulong)param_1[2] ^ ((ulong)param_1[1] ^ (ulong)*param_1 << 5) << 5;
      pbVar13 = param_1;
    }
    uVar8 = uVar18;
  } while( true );
}

