// 功能：功能未能确认；可见对 _lzo1b_store_run 的调用。
// rea decompile_all
// name: FUN_00105b74
// address: 0x105b74
// body: available
// range: 0x105b74-0x10619f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7322473cee8ed1b8ee62e90649e14fd85cbaaa3e1667aee1b34bace13b602cad
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00105b74(byte *param_1,long param_2,byte *param_3,long *param_4,void *param_5)

{
  ulong uVar1;
  long lVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  ulong uVar9;
  ulong uVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  ulong uVar15;
  byte *pbVar16;
  ulong uVar17;
  undefined8 *puVar18;
  int iVar19;
  ulong uVar20;
  byte *pbVar21;
  
  pbVar3 = param_1 + param_2;
  pbVar4 = param_1 + param_2 + -9;
  memset(param_5,0,0x20000);
  pbVar14 = param_1 + 1;
  uVar17 = 1;
  uVar9 = (ulong)param_1[2] ^ ((ulong)param_1[1] ^ (ulong)*param_1 << 5) << 5;
  *(byte **)((uVar9 * 0x9f5f & 0x1ffe0) + (long)param_5) = param_1;
  uVar9 = (ulong)param_1[3] ^ (uVar9 ^ (ulong)*param_1 << 10) << 5;
  pbVar11 = param_3;
  pbVar16 = pbVar4;
LAB_00105c08:
  do {
    while( true ) {
      iVar19 = 4;
      pbVar21 = (byte *)0x0;
      puVar18 = (undefined8 *)((long)param_5 + (uVar9 * 0x9f5f & 0x1ffe0));
      uVar15 = 0;
      while( true ) {
        pbVar12 = (byte *)*puVar18;
        if (pbVar12 != (byte *)0x0) {
          uVar20 = (long)pbVar14 - (long)pbVar12;
          if (uVar20 < 0x10000) {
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
                              pbVar21 = (byte *)0x9;
                              puVar18[uVar17 - (4 - iVar19)] = pbVar14;
                              uVar17 = (ulong)((int)uVar17 + 1U & 3);
                              goto LAB_00105db0;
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
                      uVar15 = uVar20;
                    }
                  }
                }
              }
            }
          }
        }
        uVar20 = uVar15;
        iVar19 = iVar19 + -1;
        if (iVar19 == 0) break;
        puVar18 = puVar18 + 1;
        uVar15 = uVar20;
      }
      puVar18[uVar17 - 3] = pbVar14;
      uVar17 = (ulong)((int)uVar17 + 1U & 3);
      if (((byte *)0x3 < pbVar21) || ((pbVar21 == (byte *)0x3 && (uVar20 < 0x2001)))) break;
      if (pbVar4 <= pbVar14 + 1) goto LAB_00106160;
      uVar9 = (ulong)pbVar14[3] ^ (uVar9 ^ (ulong)*pbVar14 << 10) << 5;
      pbVar14 = pbVar14 + 1;
    }
LAB_00105db0:
    pbVar12 = pbVar11;
    pbVar13 = pbVar14;
    if (pbVar14 != param_1) {
      if (pbVar14 == pbVar16) {
        pbVar16 = pbVar14 + 4;
        pbVar12 = pbVar11 + 1;
        pbVar11[-2] = pbVar11[-2] & 0x1f;
        *pbVar11 = *param_1;
        pbVar13 = param_1 + 1;
      }
      else {
        uVar15 = (long)pbVar14 - (long)param_1;
        if (uVar15 < 0x20) {
          *pbVar11 = (byte)uVar15;
          uVar10 = 0;
          do {
            uVar1 = uVar10 + 1;
            pbVar11[uVar10 + 1] = param_1[uVar10];
            uVar10 = uVar1;
          } while (uVar15 != uVar1);
          lVar2 = uVar15 + 1;
        }
        else {
          if (0x117 < uVar15) {
            pbVar12 = (byte *)_lzo1b_store_run(pbVar11,param_1);
            goto LAB_00105de0;
          }
          *pbVar11 = 0;
          pbVar11[1] = (byte)uVar15 - 0x20;
          uVar10 = 0;
          do {
            pbVar11[uVar10 + 2] = param_1[uVar10];
            uVar10 = uVar10 + 1;
          } while (uVar15 != uVar10);
          lVar2 = uVar15 + 2;
        }
        pbVar12 = pbVar11 + lVar2;
        pbVar16 = pbVar14 + 4;
      }
    }
LAB_00105de0:
    pbVar14 = pbVar14 + (long)pbVar21;
    bVar8 = (byte)(uVar20 >> 8);
    param_1 = pbVar14;
    if ((byte *)0x8 < pbVar21) {
      for (pbVar14 = pbVar14 + -uVar20; (param_1 < pbVar3 && (*pbVar14 == *param_1));
          pbVar14 = pbVar14 + 1) {
        param_1 = param_1 + 1;
      }
      uVar15 = (long)param_1 - (long)pbVar13;
      pbVar14 = pbVar12 + 1;
      if (uVar15 < 0x23) {
        *pbVar12 = (char)uVar15 - 3U | 0x20;
      }
      else {
        *pbVar12 = 0x20;
        pbVar11 = pbVar14;
        for (uVar15 = uVar15 - 0x22; pbVar14 = pbVar11 + 1, 0xff < uVar15; uVar15 = uVar15 - 0xff) {
          *pbVar11 = 0;
          pbVar11 = pbVar14;
        }
        *pbVar11 = (byte)uVar15;
      }
      pbVar11 = pbVar14 + 2;
      *pbVar14 = (byte)uVar20;
      pbVar14[1] = bVar8;
      if (pbVar4 <= param_1) goto LAB_00106160;
      uVar9 = (ulong)pbVar13[3] ^ (uVar9 ^ (ulong)*pbVar13 << 10) << 5;
      *(byte **)((long)param_5 + ((uVar9 * 0x9f5f >> 5 & 0xfff) * 4 + uVar17) * 8) = pbVar13 + 1;
      uVar5 = (int)uVar17 + 1U & 3;
      uVar6 = uVar5 + 1 & 3;
      uVar9 = (ulong)pbVar13[4] ^ (uVar9 ^ (ulong)pbVar13[1] << 10) << 5;
      *(byte **)((long)param_5 + ((uVar9 * 0x9f5f >> 5 & 0xfff) * 4 + (ulong)uVar5) * 8) =
           pbVar13 + 2;
      uVar9 = (ulong)pbVar13[5] ^ (uVar9 ^ (ulong)pbVar13[2] << 10) << 5;
      *(byte **)((long)param_5 + ((uVar9 * 0x9f5f >> 5 & 0xfff) * 4 + (ulong)uVar6) * 8) =
           pbVar13 + 3;
      uVar5 = uVar6 + 1 & 3;
      uVar6 = uVar5 + 1 & 3;
      uVar9 = (ulong)pbVar13[6] ^ (uVar9 ^ (ulong)pbVar13[3] << 10) << 5;
      *(byte **)((long)param_5 + ((uVar9 * 0x9f5f >> 5 & 0xfff) * 4 + (ulong)uVar5) * 8) =
           pbVar13 + 4;
      uVar5 = uVar6 + 1 & 3;
      uVar9 = (ulong)pbVar13[7] ^ (uVar9 ^ (ulong)pbVar13[4] << 10) << 5;
      uVar7 = uVar5 + 1 & 3;
      *(byte **)((long)param_5 + ((uVar9 * 0x9f5f >> 5 & 0xfff) * 4 + (ulong)uVar6) * 8) =
           pbVar13 + 5;
      uVar9 = (ulong)pbVar13[8] ^ (uVar9 ^ (ulong)pbVar13[5] << 10) << 5;
      *(byte **)((long)param_5 + ((uVar9 * 0x9f5f >> 5 & 0xfff) * 4 + (ulong)uVar5) * 8) =
           pbVar13 + 6;
      uVar5 = uVar7 + 1 & 3;
      uVar9 = (ulong)pbVar13[9] ^ (uVar9 ^ (ulong)pbVar13[6] << 10) << 5;
      *(byte **)((long)param_5 + ((uVar9 * 0x9f5f >> 5 & 0xfff) * 4 + (ulong)uVar7) * 8) =
           pbVar13 + 7;
      uVar17 = (ulong)(uVar5 + 1 & 3);
      *(byte **)((long)param_5 +
                ((((ulong)pbVar13[10] ^ (uVar9 ^ (ulong)pbVar13[7] << 10) << 5) * 0x9f5f >> 5 &
                 0xfff) * 4 + (ulong)uVar5) * 8) = pbVar13 + 8;
      uVar9 = (ulong)param_1[2] ^ ((ulong)param_1[1] ^ (ulong)*param_1 << 5) << 5;
      pbVar14 = param_1;
      goto LAB_00105c08;
    }
    if (uVar20 < 0x2001) {
      pbVar11 = pbVar12 + 2;
      *pbVar12 = (byte)(uVar20 - 1) & 0x1f | ((char)pbVar21 + -1) * ' ';
      pbVar12[1] = (byte)(uVar20 - 1 >> 5);
    }
    else {
      pbVar12[1] = (byte)uVar20;
      *pbVar12 = (char)pbVar21 - 3U | 0x20;
      pbVar11 = pbVar12 + 3;
      pbVar12[2] = bVar8;
    }
    if (pbVar4 <= pbVar14) {
LAB_00106160:
      if (pbVar3 != param_1) {
        pbVar11 = (byte *)_lzo1b_store_run(pbVar11,param_1,(long)pbVar3 - (long)param_1);
      }
      *param_4 = (long)pbVar11 - (long)param_3;
      return 0;
    }
    pbVar21 = pbVar13 + 1;
    while( true ) {
      uVar9 = (ulong)pbVar21[2] ^ (uVar9 ^ (ulong)pbVar21[-1] << 10) << 5;
      *(byte **)((long)param_5 + (uVar9 * 0x9f5f & 0x1ffe0)) = pbVar21;
      param_1 = pbVar21 + 1;
      if (pbVar14 <= param_1) break;
      pbVar21 = param_1;
    }
    uVar9 = (ulong)pbVar21[3] ^ (uVar9 ^ (ulong)*pbVar21 << 10) << 5;
  } while( true );
}

