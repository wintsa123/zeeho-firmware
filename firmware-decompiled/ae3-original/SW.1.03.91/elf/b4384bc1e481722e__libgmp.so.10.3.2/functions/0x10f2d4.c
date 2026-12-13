// 功能：功能未能确认；可见对 __gmp_tmp_reentrant_alloc、__gmpn_mul 的调用。
// rea decompile_all
// name: __gmpf_mul
// address: 0x10f2d4
// body: available
// range: 0x10f2d4-0x10f45f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpf_mul(int *param_1,long param_2,long param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  undefined1 *puVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined1 auStack_100 [128];
  long local_8;
  
  uVar2 = *(uint *)(param_2 + 4);
  uVar3 = *(uint *)(param_3 + 4);
  lVar12 = (long)(int)uVar2;
  lVar9 = (long)(int)uVar3;
  lVar13 = (long)*param_1;
  lVar4 = -lVar12;
  if (-1 < lVar12) {
    lVar4 = lVar12;
  }
  lVar12 = *(long *)(param_2 + 0x10);
  lVar10 = -lVar9;
  if (-1 < lVar9) {
    lVar10 = lVar9;
  }
  lVar9 = *(long *)(param_3 + 0x10);
  if (lVar13 < lVar4) {
    lVar12 = lVar12 + (lVar4 - lVar13) * 8;
    lVar4 = lVar13;
  }
  if (lVar13 < lVar10) {
    lVar9 = lVar9 + (lVar10 - lVar13) * 8;
    lVar10 = lVar13;
  }
  if (lVar4 == 0 || lVar10 == 0) {
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
  }
  else {
    lVar11 = lVar4 + lVar10;
    local_8 = 0;
    uVar6 = lVar11 * 8;
    if (uVar6 < 0x7f01) {
      puVar5 = auStack_100 + (0x80 - (uVar6 + 0x1e & 0xfffffffffffffff0));
    }
    else {
      puVar5 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
    }
    if (lVar4 < lVar10) {
      lVar7 = lVar9;
      lVar8 = lVar10;
    }
    else {
      lVar7 = lVar12;
      lVar8 = lVar4;
      lVar12 = lVar9;
      lVar4 = lVar10;
    }
    lVar4 = __gmpn_mul(puVar5,lVar7,lVar8,lVar12,lVar4);
    lVar13 = lVar13 + 1;
    lVar11 = lVar11 - (ulong)(lVar4 == 0);
    if (lVar13 < lVar11) {
      puVar5 = puVar5 + (lVar11 - lVar13) * 8;
      lVar11 = lVar13;
    }
    __gmpn_copyi(*(undefined8 *)(param_1 + 4),puVar5,lVar11);
    lVar9 = *(long *)(param_3 + 8);
    lVar13 = *(long *)(param_2 + 8);
    iVar1 = -(int)lVar11;
    if (-1 < (int)(uVar2 ^ uVar3)) {
      iVar1 = (int)lVar11;
    }
    param_1[1] = iVar1;
    *(ulong *)(param_1 + 2) = (lVar13 + lVar9) - (ulong)(lVar4 == 0);
    if (local_8 != 0) {
      __gmp_tmp_reentrant_free();
    }
  }
  return;
}

