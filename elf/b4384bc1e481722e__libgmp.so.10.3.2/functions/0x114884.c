// 功能：功能未能确认；可见对 LZCOUNT、__gmpn_copyi 的调用。
// rea decompile_all
// name: __gmpz_export
// address: 0x114884
// body: available
// range: 0x114884-0x114c3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong __gmpz_export(ulong param_1,ulong *param_2,int param_3,ulong param_4,int param_5,long param_6,
                   long param_7)

{
  ulong *puVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  uint uVar5;
  ulong uVar6;
  int iVar7;
  byte bVar8;
  byte bVar9;
  long lVar10;
  byte *pbVar11;
  long lVar12;
  ulong uVar13;
  int iVar14;
  ulong uVar15;
  byte *pbVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  ulong *puVar21;
  ulong uVar22;
  ulong local_8;
  
  if (param_2 == (ulong *)0x0) {
    param_2 = &local_8;
  }
  lVar10 = (long)*(int *)(param_7 + 4);
  if (lVar10 == 0) {
    *param_2 = 0;
    return param_1;
  }
  puVar21 = *(ulong **)(param_7 + 8);
  lVar12 = -lVar10;
  if (-1 < lVar10) {
    lVar12 = lVar10;
  }
  uVar22 = param_4 * 8 - param_6;
  puVar1 = puVar21 + lVar12;
  uVar6 = 0;
  if (uVar22 != 0) {
    uVar6 = ((lVar12 * 0x40 - LZCOUNT(puVar1[-1])) + (uVar22 - 1)) / uVar22;
  }
  *param_2 = uVar6;
  if (param_1 == 0) {
    param_1 = (*(code *)__gmp_allocate_func)(param_4 * uVar6);
  }
  if (param_5 == 0) {
    param_5 = -1;
  }
  if ((param_6 == 0) && ((param_1 & 7) == 0 && param_4 == 8)) {
    if (param_3 == -1 && param_5 == -1) {
      __gmpn_copyi(param_1,puVar21,uVar6);
      return param_1;
    }
    if (param_5 == -1 && param_3 == 1) {
      for (lVar10 = 0; lVar10 < (long)uVar6; lVar10 = lVar10 + 1) {
        *(ulong *)(param_1 + lVar10 * 8) = puVar21[uVar6 + (-1 - lVar10)];
      }
      return param_1;
    }
    if (param_3 == -1 && param_5 == 1) {
      for (lVar10 = 0; lVar10 < (long)uVar6; lVar10 = lVar10 + 1) {
        uVar22 = puVar21[lVar10];
        *(ulong *)(param_1 + lVar10 * 8) =
             ((uVar22 & 0xff000000) << 8 | uVar22 >> 8 & 0xff000000) +
             ((uVar22 & 0xff00) << 0x28 | (uVar22 & 0xff0000) << 0x18) +
             (uVar22 >> 0x38) + (uVar22 << 0x38) +
             (uVar22 >> 0x18 & 0xff0000 | uVar22 >> 0x28 & 0xff00);
      }
      return param_1;
    }
    if (param_3 == 1 && param_5 == 1) {
      for (lVar10 = 0; lVar10 < (long)uVar6; lVar10 = lVar10 + 1) {
        uVar22 = puVar21[uVar6 + (-1 - lVar10)];
        *(ulong *)(param_1 + lVar10 * 8) =
             ((uVar22 & 0xff00) << 0x28 | (uVar22 & 0xff0000) << 0x18) +
             ((uVar22 & 0xff000000) << 8 | uVar22 >> 8 & 0xff000000) +
             (uVar22 >> 0x38) + (uVar22 << 0x38) +
             (uVar22 >> 0x18 & 0xff0000 | uVar22 >> 0x28 & 0xff00);
      }
      return param_1;
    }
  }
  uVar3 = -param_4;
  if (-1 < param_5) {
    uVar3 = param_4;
  }
  uVar4 = -param_4;
  if (param_3 < 0) {
    uVar4 = param_4;
  }
  uVar18 = uVar22 >> 3;
  uVar2 = (uint)uVar22 & 7;
  lVar12 = param_4 - 1;
  lVar10 = (uVar6 - 1) * param_4;
  lVar20 = -(long)param_5;
  bVar9 = (char)(1L << uVar2) - 1;
  if (param_3 < 0) {
    lVar10 = 0;
  }
  if (param_5 < 0) {
    lVar12 = 0;
  }
  pbVar11 = (byte *)(param_1 + lVar10 + lVar12);
  uVar15 = 0;
  uVar13 = 0;
  for (uVar19 = 0; uVar19 != uVar6; uVar19 = uVar19 + 1) {
    lVar10 = 0;
    pbVar16 = pbVar11;
    while( true ) {
      iVar14 = (int)uVar15;
      bVar8 = (byte)uVar13;
      if ((long)uVar18 <= lVar10) break;
      if (iVar14 < 8) {
        if (puVar21 == puVar1) {
          uVar13 = 0;
        }
        else {
          uVar13 = *puVar21;
          puVar21 = puVar21 + 1;
        }
        *pbVar16 = bVar8 | (byte)(uVar13 << (uVar15 & 0x3f));
        uVar5 = iVar14 + 0x38;
        uVar13 = uVar13 >> ((ulong)(8 - iVar14) & 0x3f);
      }
      else {
        uVar13 = uVar13 >> 8;
        uVar5 = iVar14 - 8;
        *pbVar16 = bVar8;
      }
      uVar15 = (ulong)uVar5;
      pbVar16 = pbVar16 + lVar20;
      lVar10 = lVar10 + 1;
    }
    pbVar11 = pbVar11 + -(uVar18 * (long)param_5);
    if ((uVar22 & 7) == 0) {
      uVar17 = uVar18;
    }
    else {
      if (iVar14 < (int)uVar2) {
        if (puVar21 == puVar1) {
          uVar13 = 0;
        }
        else {
          uVar13 = *puVar21;
          puVar21 = puVar21 + 1;
        }
        *pbVar11 = bVar9 & (bVar8 | (byte)(uVar13 << (uVar15 & 0x3f)));
        uVar13 = uVar13 >> ((ulong)(uVar2 - iVar14) & 0x3f);
        iVar7 = 0x40 - uVar2;
      }
      else {
        uVar13 = uVar13 >> uVar2;
        *pbVar11 = bVar8 & bVar9;
        iVar7 = -uVar2;
      }
      uVar15 = (ulong)(uint)(iVar14 + iVar7);
      pbVar11 = pbVar11 + lVar20;
      uVar17 = uVar18 + 1;
    }
    for (; uVar17 < param_4; uVar17 = uVar17 + 1) {
      *pbVar11 = 0;
      pbVar11 = pbVar11 + lVar20;
    }
    pbVar11 = pbVar11 + uVar3 + uVar4;
  }
  return param_1;
}

