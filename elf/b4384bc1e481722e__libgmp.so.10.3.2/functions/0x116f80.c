// 功能：功能未能确认；可见对 __gmpz_realloc、__gmpn_copyi 的调用。
// rea decompile_all
// name: __gmpz_import
// address: 0x116f80
// body: available
// range: 0x116f80-0x117263 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpz_import(int *param_1,long param_2,int param_3,long param_4,int param_5,long param_6,
                  ulong param_7)

{
  long lVar1;
  byte bVar2;
  bool bVar3;
  ulong *puVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  byte *pbVar11;
  long lVar12;
  ulong uVar13;
  byte *pbVar14;
  ulong uVar15;
  ulong uVar16;
  int iVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  
  uVar15 = param_4 * 8 - param_6;
  lVar18 = (long)param_5;
  uVar20 = uVar15 * param_2 + 0x3f >> 6;
  if ((long)*param_1 < (long)uVar20) {
    puVar4 = (ulong *)__gmpz_realloc(param_1,uVar20);
  }
  else {
    puVar4 = *(ulong **)(param_1 + 2);
  }
  if (param_5 == 0) {
    if (param_6 == 0) {
      lVar18 = -1;
      goto LAB_00116fe8;
    }
    lVar18 = -1;
    uVar16 = uVar15 + 7 >> 3;
LAB_0011711c:
    uVar16 = -uVar16;
  }
  else {
    if (param_6 == 0) {
LAB_00116fe8:
      iVar17 = (int)lVar18;
      if (param_4 == 8 && param_3 == -1) {
        bVar3 = (param_7 & 7) == 0;
        if (bVar3 && iVar17 == -1) {
          __gmpn_copyi(puVar4,param_7,param_2);
          goto LAB_00117020;
        }
        if (bVar3 && iVar17 == 1) {
          for (lVar18 = 0; lVar18 < param_2; lVar18 = lVar18 + 1) {
            uVar15 = *(ulong *)(param_7 + lVar18 * 8);
            puVar4[lVar18] =
                 ((uVar15 & 0xff000000) << 8 | uVar15 >> 8 & 0xff000000) +
                 ((uVar15 & 0xff00) << 0x28 | (uVar15 & 0xff0000) << 0x18) +
                 (uVar15 >> 0x38) + (uVar15 << 0x38) +
                 (uVar15 >> 0x18 & 0xff0000 | uVar15 >> 0x28 & 0xff00);
          }
          goto LAB_00117020;
        }
      }
      if ((param_4 == 8 && param_3 == 1) && ((param_7 & 7) == 0 && iVar17 == -1)) {
        for (lVar18 = 0; lVar18 < param_2; lVar18 = lVar18 + 1) {
          puVar4[lVar18] = *(ulong *)(param_7 + param_2 * 8 + -8 + lVar18 * -8);
        }
        goto LAB_00117020;
      }
    }
    uVar16 = uVar15 + 7 >> 3;
    if ((int)lVar18 < 0) goto LAB_0011711c;
  }
  uVar8 = (uint)uVar15 & 7;
  lVar6 = param_4 + -1;
  lVar1 = -param_4;
  if (param_3 < 0) {
    lVar1 = param_4;
  }
  lVar12 = 0;
  uVar5 = 0;
  param_4 = (param_2 + -1) * param_4;
  if (param_3 < 0) {
    param_4 = 0;
  }
  if ((int)lVar18 < 0) {
    lVar6 = 0;
  }
  lVar19 = -((uVar15 >> 3) * lVar18);
  pbVar11 = (byte *)(param_7 + param_4 + lVar6);
  uVar7 = 0;
  for (; lVar12 != param_2; lVar12 = lVar12 + 1) {
    pbVar14 = pbVar11;
    for (uVar13 = 0; iVar17 = (int)uVar7, uVar13 != uVar15 >> 3; uVar13 = uVar13 + 1) {
      bVar2 = *pbVar14;
      pbVar14 = pbVar14 + -lVar18;
      uVar5 = uVar5 | (ulong)bVar2 << (uVar7 & 0x3f);
      uVar9 = iVar17 + 8;
      if (0x3f < (int)uVar9) {
        uVar9 = iVar17 - 0x38;
        *puVar4 = uVar5;
        puVar4 = puVar4 + 1;
        uVar5 = (ulong)(bVar2 >> ((ulong)(8 - uVar9) & 0x3f));
      }
      uVar7 = (ulong)uVar9;
    }
    lVar6 = (long)pbVar11 + lVar19;
    if ((uVar15 & 7) != 0) {
      lVar6 = lVar6 + -lVar18;
      uVar10 = (ulong)pbVar11[lVar19] & ~(-1L << uVar8);
      uVar13 = uVar7 & 0x3f;
      uVar9 = iVar17 + uVar8;
      uVar7 = (ulong)uVar9;
      uVar5 = uVar5 | uVar10 << uVar13;
      if (0x3f < (int)uVar9) {
        uVar7 = (ulong)(uVar9 - 0x40);
        *puVar4 = uVar5;
        puVar4 = puVar4 + 1;
        uVar5 = uVar10 >> ((ulong)(uVar8 - (uVar9 - 0x40)) & 0x3f);
      }
    }
    pbVar11 = (byte *)(lVar6 + uVar16 + lVar1);
  }
  if ((int)uVar7 != 0) {
    *puVar4 = uVar5;
  }
LAB_00117020:
  lVar18 = uVar20 - 1;
  do {
    iVar17 = (int)lVar18 + 1;
    if (lVar18 == -1) {
      iVar17 = 0;
      break;
    }
    lVar18 = lVar18 + -1;
  } while (*(long *)(*(long *)(param_1 + 2) + lVar18 * 8 + 8) == 0);
  param_1[1] = iVar17;
  return;
}

