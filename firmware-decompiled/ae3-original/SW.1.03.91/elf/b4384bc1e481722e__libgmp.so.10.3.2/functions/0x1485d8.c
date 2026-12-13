// 功能：功能未能确认；可见对 __gmp_tmp_reentrant_alloc、__gmpn_mul 的调用。
// rea decompile_all
// name: FUN_001485d8
// address: 0x1485d8
// body: available
// range: 0x1485d8-0x1487ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001485d8(undefined8 param_1,long param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 auStack_100 [128];
  long local_8;
  
  uVar8 = *(ulong *)(param_2 + 0x30);
  iVar1 = *(int *)(param_2 + 4);
  iVar2 = *(int *)(param_2 + 0x14);
  lVar9 = (long)iVar1 + (long)iVar2;
  uVar7 = uVar8 + 0x3f >> 6;
  local_8 = 0;
  uVar11 = *(undefined8 *)(param_2 + 8);
  uVar12 = *(undefined8 *)(param_2 + 0x18);
  if ((long)uVar7 < lVar9 + 1) {
    uVar10 = (lVar9 + 1) * 8;
    if (uVar10 < 0x7f01) {
      puVar5 = auStack_100 + (0x80 - (uVar10 + 0x1e & 0xfffffffffffffff0));
    }
    else {
      puVar5 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
    }
  }
  else {
    lVar4 = uVar7 + 1;
    if ((ulong)(lVar4 * 8) < 0x7f01) {
      puVar5 = auStack_100 + (0x80 - (lVar4 * 8 + 0x1eU & 0x7ffffffffffffff0));
    }
    else {
      puVar5 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
    }
    if (lVar9 != lVar4) {
      lVar3 = 0;
      do {
        *(undefined8 *)(puVar5 + lVar3 * 8 + lVar9 * 8) = 0;
        lVar3 = lVar3 + 1;
      } while (lVar3 != lVar4 - lVar9);
    }
  }
  __gmpn_mul(puVar5,uVar11,(long)iVar1,uVar12,(long)iVar2);
  lVar9 = *(long *)(param_2 + 0x20);
  if ((lVar9 != 0) && (lVar4 = __gmpn_add_n(puVar5,puVar5,param_2 + 0x28,lVar9), lVar4 != 0)) {
    do {
      if ((long)uVar7 <= lVar9) break;
      lVar4 = *(long *)(puVar5 + lVar9 * 8);
      *(long *)(puVar5 + lVar9 * 8) = lVar4 + 1;
      lVar9 = lVar9 + 1;
    } while (lVar4 + 1 == 0);
  }
  uVar10 = uVar8 >> 7;
  lVar9 = (uVar8 >> 6) * 8;
  *(ulong *)(puVar5 + lVar9) =
       *(ulong *)(puVar5 + lVar9) & (-1L << ((uint)uVar8 & 0x3f) ^ 0xffffffffffffffffU);
  __gmpn_copyi(*(undefined8 *)(param_2 + 8),puVar5,uVar7);
  lVar9 = uVar7 - uVar10;
  if (0 < lVar9) {
    puVar6 = puVar5 + uVar10 * 8;
    if (((uint)uVar8 >> 1 & 0x3f) != 0) {
      __gmpn_rshift(puVar5,puVar5 + uVar10 * 8);
      lVar9 = uVar10 + 1;
      puVar6 = puVar5;
    }
    __gmpn_copyi(param_1,puVar6,lVar9);
  }
  if (local_8 != 0) {
    __gmp_tmp_reentrant_free();
  }
  return uVar8 + 1 >> 1;
}

