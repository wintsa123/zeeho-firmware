// 功能：功能未能确认；可见对 _lzo1b_store_run 的调用。
// rea decompile_all
// name: FUN_00106678
// address: 0x106678
// body: available
// range: 0x106678-0x106b2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7322473cee8ed1b8ee62e90649e14fd85cbaaa3e1667aee1b34bace13b602cad
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00106678(byte *param_1,long param_2,byte *param_3,long *param_4,void *param_5)

{
  ulong uVar1;
  long lVar2;
  byte *pbVar3;
  byte *pbVar4;
  ulong *puVar5;
  byte bVar6;
  char cVar7;
  ulong uVar8;
  byte *pbVar9;
  ulong uVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  ulong uVar14;
  byte *pbVar15;
  ulong uVar16;
  ulong *puVar17;
  ulong uVar18;
  byte *pbVar19;
  byte *pbVar20;
  
  pbVar3 = param_1 + param_2;
  pbVar4 = param_1 + param_2 + -9;
  memset(param_5,0,0x80000);
  pbVar19 = param_1 + 1;
  uVar14 = 1;
  uVar8 = (ulong)param_1[2] ^ ((ulong)param_1[1] ^ (ulong)*param_1 << 5) << 5;
  *(byte **)((long)param_5 + (uVar8 * 0x9f5f >> 5 & 0x1fff) * 0x40) = param_1;
  uVar8 = (ulong)param_1[3] ^ (uVar8 ^ (ulong)*param_1 << 10) << 5;
  pbVar11 = param_3;
  pbVar15 = pbVar4;
LAB_00106710:
  uVar16 = 0;
  puVar5 = (ulong *)((long)param_5 + (uVar8 * 0x9f5f >> 5 & 0x1fff) * 0x40);
  puVar17 = puVar5;
  pbVar9 = (byte *)0x0;
  do {
    pbVar13 = (byte *)*puVar17;
    pbVar20 = pbVar9;
    if ((pbVar13 == (byte *)0x0) || (uVar18 = (long)pbVar19 - (long)pbVar13, 0xffff < uVar18)) {
      *puVar17 = (ulong)pbVar19;
    }
    else if ((((pbVar13[(long)pbVar9] == pbVar19[(long)pbVar9]) && (*pbVar13 == *pbVar19)) &&
             (pbVar13[1] == pbVar19[1])) && (pbVar13[2] == pbVar19[2])) {
      if (pbVar13[3] == pbVar19[3]) {
        if (pbVar13[4] != pbVar19[4]) {
          pbVar12 = pbVar19 + 5;
          goto LAB_00106810;
        }
        if (pbVar13[5] != pbVar19[5]) {
          pbVar12 = pbVar19 + 6;
          goto LAB_00106810;
        }
        if (pbVar13[6] != pbVar19[6]) {
          pbVar12 = pbVar19 + 7;
          goto LAB_00106810;
        }
        pbVar12 = pbVar19 + 8;
        if (pbVar13[7] != pbVar19[7]) goto LAB_00106810;
        pbVar20 = pbVar13 + 9;
        pbVar12 = pbVar19 + 9;
        if (pbVar13[8] != pbVar19[8]) goto LAB_00106810;
        for (; (pbVar12 < pbVar3 && (*pbVar20 == *pbVar12)); pbVar20 = pbVar20 + 1) {
          pbVar12 = pbVar12 + 1;
        }
        pbVar20 = pbVar12 + -(long)pbVar19;
        if (pbVar9 < pbVar20) {
          uVar16 = uVar18;
          if (pbVar12 < pbVar3) goto LAB_00106740;
          goto LAB_001068bc;
        }
      }
      else {
        pbVar12 = pbVar19 + 4;
LAB_00106810:
        pbVar20 = pbVar12 + (-1 - (long)pbVar19);
        if (pbVar9 < pbVar20) {
          uVar16 = uVar18;
          goto LAB_00106740;
        }
      }
      if (pbVar9 == pbVar20 && uVar18 < uVar16) {
        uVar16 = uVar18;
      }
      pbVar20 = pbVar9;
    }
LAB_00106740:
    if (puVar17 + 1 == puVar5 + 8) break;
    puVar17 = puVar17 + 1;
    pbVar9 = pbVar20;
  } while( true );
  puVar17[uVar14 - 7] = (ulong)pbVar19;
  uVar14 = (ulong)((int)uVar14 + 1U & 7);
  uVar18 = uVar16;
  if ((pbVar20 < (byte *)0x4) && ((pbVar20 != (byte *)0x3 || (0x2000 < uVar16)))) {
    if (pbVar4 <= pbVar19 + 1) goto LAB_00106af0;
    uVar8 = (ulong)pbVar19[3] ^ (uVar8 ^ (ulong)*pbVar19 << 10) << 5;
    pbVar19 = pbVar19 + 1;
    goto LAB_00106710;
  }
LAB_001068bc:
  pbVar9 = pbVar11;
  pbVar13 = pbVar19;
  if (pbVar19 != param_1) {
    if (pbVar19 == pbVar15) {
      pbVar15 = pbVar19 + 4;
      pbVar9 = pbVar11 + 1;
      pbVar11[-2] = pbVar11[-2] & 0x1f;
      *pbVar11 = *param_1;
      pbVar13 = param_1 + 1;
    }
    else {
      uVar16 = (long)pbVar19 - (long)param_1;
      if (uVar16 < 0x20) {
        *pbVar11 = (byte)uVar16;
        uVar10 = 0;
        do {
          uVar1 = uVar10 + 1;
          pbVar11[uVar10 + 1] = param_1[uVar10];
          uVar10 = uVar1;
        } while (uVar16 != uVar1);
        lVar2 = uVar16 + 1;
      }
      else {
        if (0x117 < uVar16) {
          pbVar9 = (byte *)_lzo1b_store_run(pbVar11,param_1);
          goto LAB_001068ec;
        }
        *pbVar11 = 0;
        pbVar11[1] = (byte)uVar16 - 0x20;
        uVar10 = 0;
        do {
          pbVar11[uVar10 + 2] = param_1[uVar10];
          uVar10 = uVar10 + 1;
        } while (uVar16 != uVar10);
        lVar2 = uVar16 + 2;
      }
      pbVar9 = pbVar11 + lVar2;
      pbVar15 = pbVar19 + 4;
    }
  }
LAB_001068ec:
  pbVar19 = pbVar19 + (long)pbVar20;
  bVar6 = (byte)(uVar18 >> 8);
  cVar7 = (char)pbVar20;
  param_1 = pbVar19;
  if (pbVar20 < (byte *)0x9) {
    if (uVar18 < 0x2001) {
      pbVar11 = pbVar9 + 2;
      *pbVar9 = (byte)(uVar18 - 1) & 0x1f | (cVar7 + -1) * ' ';
      pbVar9[1] = (byte)(uVar18 - 1 >> 5);
    }
    else {
      pbVar9[1] = (byte)uVar18;
      *pbVar9 = cVar7 - 3U | 0x20;
      pbVar11 = pbVar9 + 3;
      pbVar9[2] = bVar6;
    }
    if (pbVar4 <= pbVar19) goto LAB_00106af0;
    pbVar9 = pbVar13 + 1;
    while( true ) {
      param_1 = pbVar9 + 1;
      uVar8 = (ulong)pbVar9[2] ^ (uVar8 ^ (ulong)pbVar9[-1] << 10) << 5;
      *(byte **)((long)param_5 + (uVar8 * 0x9f5f >> 5 & 0x1fff) * 0x40) = pbVar9;
      if (pbVar19 <= param_1) break;
      pbVar9 = param_1;
    }
  }
  else {
    pbVar12 = pbVar9 + 1;
    if (pbVar20 < (byte *)0x23) {
      *pbVar9 = cVar7 - 3U | 0x20;
    }
    else {
      *pbVar9 = 0x20;
      pbVar11 = pbVar12;
      for (pbVar20 = pbVar20 + -0x22; pbVar12 = pbVar11 + 1, (byte *)0xff < pbVar20;
          pbVar20 = pbVar20 + -0xff) {
        *pbVar11 = 0;
        pbVar11 = pbVar12;
      }
      *pbVar11 = (byte)pbVar20;
    }
    pbVar11 = pbVar12 + 2;
    *pbVar12 = (byte)uVar18;
    pbVar12[1] = bVar6;
    if (pbVar4 <= pbVar19) {
LAB_00106af0:
      if (pbVar3 != param_1) {
        pbVar11 = (byte *)_lzo1b_store_run(pbVar11,param_1,(long)pbVar3 - (long)param_1);
      }
      *param_4 = (long)pbVar11 - (long)param_3;
      return 0;
    }
    pbVar9 = pbVar13 + 1;
    while( true ) {
      param_1 = pbVar9 + 1;
      uVar8 = (ulong)pbVar9[2] ^ (uVar8 ^ (ulong)pbVar9[-1] << 10) << 5;
      *(byte **)((long)param_5 + (uVar8 * 0x9f5f >> 5 & 0x1fff) * 0x40) = pbVar9;
      if (pbVar19 <= param_1) break;
      pbVar9 = param_1;
    }
  }
  uVar8 = (ulong)param_1[2] ^ (uVar8 ^ (ulong)*pbVar9 << 10) << 5;
  goto LAB_00106710;
}

