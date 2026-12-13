// 功能：功能未能确认；可见对 __gmpn_popcount、__gmpn_hamdist 的调用。
// rea decompile_all
// name: __gmpz_hamdist
// address: 0x116d6c
// body: available
// range: 0x116d6c-0x116f7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong __gmpz_hamdist(long param_1,long param_2)

{
  ulong uVar1;
  ulong *puVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong *puVar7;
  ulong *puVar8;
  long lVar9;
  ulong *puVar10;
  ulong *puVar11;
  long lVar12;
  long lVar13;
  
  puVar7 = *(ulong **)(param_1 + 8);
  lVar12 = (long)*(int *)(param_2 + 4);
  puVar10 = *(ulong **)(param_2 + 8);
  lVar13 = (long)*(int *)(param_1 + 4);
  if (lVar13 < 0) {
    if (-1 < lVar12) {
      return 0xffffffffffffffff;
    }
    lVar9 = -lVar13;
    do {
      puVar8 = puVar7 + 1;
      lVar9 = lVar9 + -1;
      puVar11 = puVar10 + 1;
      uVar4 = *puVar10;
      lVar3 = (lVar9 - lVar12) + lVar13;
      uVar1 = *puVar7;
      uVar5 = uVar4;
      lVar6 = lVar3;
      puVar2 = puVar8;
      if (*puVar7 != 0) goto LAB_00116e50;
      puVar7 = puVar8;
      puVar10 = puVar11;
    } while (uVar4 == 0);
    uVar5 = 0;
    uVar1 = uVar4;
    lVar6 = lVar9;
    puVar2 = puVar11;
    lVar9 = lVar3;
    puVar11 = puVar8;
LAB_00116e50:
    uVar1 = -uVar1 ^ -uVar5;
    uVar1 = uVar1 - (uVar1 >> 1 & 0x5555555555555555);
    uVar1 = (uVar1 >> 2 & 0x3333333333333333) + (uVar1 & 0x3333333333333333);
    uVar1 = uVar1 + (uVar1 >> 4) & 0xf0f0f0f0f0f0f0f;
    uVar1 = uVar1 + (uVar1 >> 8);
    uVar1 = uVar1 + (uVar1 >> 0x10);
    uVar1 = uVar1 + (uVar1 >> 0x20) & 0xff;
    lVar13 = lVar6;
    if (-uVar5 == 0) {
      puVar7 = puVar11;
      do {
        puVar11 = puVar7 + 1;
        uVar5 = *puVar7;
        lVar13 = lVar13 + -1;
        puVar7 = puVar11;
      } while (uVar5 == 0);
      lVar6 = (lVar6 - lVar13) + -1;
      lVar12 = uVar1 + lVar6 * 0x40;
      lVar3 = lVar9;
      if (lVar6 < lVar9) {
        lVar3 = lVar6;
      }
      if (lVar3 != 0) {
        lVar9 = lVar9 - lVar3;
        lVar6 = __gmpn_popcount(puVar2,lVar3);
        puVar2 = puVar2 + lVar3;
        lVar12 = lVar12 - lVar6;
      }
      uVar5 = uVar5 - 1;
      if (lVar9 != 0) {
        uVar1 = *puVar2;
        lVar9 = lVar9 + -1;
        puVar2 = puVar2 + 1;
        uVar5 = uVar5 ^ uVar1;
      }
      uVar5 = uVar5 - (uVar5 >> 1 & 0x5555555555555555);
      uVar1 = (uVar5 >> 2 & 0x3333333333333333) + (uVar5 & 0x3333333333333333);
      uVar1 = uVar1 + (uVar1 >> 4) & 0xf0f0f0f0f0f0f0f;
      uVar1 = uVar1 + (uVar1 >> 8);
      uVar1 = uVar1 + (uVar1 >> 0x10);
      uVar1 = lVar12 + (uVar1 + (uVar1 >> 0x20) & 0xff);
    }
    lVar12 = lVar9;
    if (lVar13 < lVar9) {
      lVar12 = lVar13;
    }
    puVar7 = puVar11;
    if (lVar12 != 0) {
      lVar9 = lVar9 - lVar12;
      lVar13 = lVar13 - lVar12;
      puVar7 = puVar11 + lVar12;
      lVar3 = __gmpn_hamdist(puVar2,puVar11,lVar12);
      puVar2 = puVar2 + lVar12;
      uVar1 = uVar1 + lVar3;
    }
    if (lVar9 == 0) {
      if (lVar13 == 0) {
        return uVar1;
      }
      puVar2 = puVar7;
      lVar9 = lVar13;
    }
  }
  else {
    if (lVar12 < 0) {
      return 0xffffffffffffffff;
    }
    puVar2 = puVar7;
    lVar3 = lVar12;
    if (lVar13 < lVar12) {
      puVar2 = puVar10;
      puVar10 = puVar7;
      lVar3 = lVar13;
      lVar13 = lVar12;
    }
    if (lVar3 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = __gmpn_hamdist(puVar2,puVar10,lVar3);
    }
    lVar9 = lVar13 - lVar3;
    if (lVar9 == 0) {
      return uVar1;
    }
    puVar2 = puVar2 + lVar3;
  }
  lVar13 = __gmpn_popcount(puVar2,lVar9);
  return uVar1 + lVar13;
}

