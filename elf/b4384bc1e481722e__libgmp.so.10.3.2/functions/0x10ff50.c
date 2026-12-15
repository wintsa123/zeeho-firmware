// 功能：功能未能确认；可见对 __gmp_tmp_reentrant_alloc、__gmpn_copyi 的调用。
// rea decompile_all
// name: __gmpf_set_q
// address: 0x10ff50
// body: available
// range: 0x10ff50-0x1100af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpf_set_q(int *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  bool bVar5;
  undefined1 *puVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  undefined1 *puVar15;
  long lVar16;
  undefined1 auStack_100 [128];
  long local_8;
  
  lVar11 = (long)*(int *)(param_2 + 4);
  lVar16 = (long)*(int *)(param_2 + 0x14);
  if (lVar11 == 0) {
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
  }
  else {
    lVar4 = -lVar11;
    if (-1 < lVar11) {
      lVar4 = lVar11;
    }
    lVar9 = *(long *)(param_2 + 8);
    lVar1 = (lVar4 - lVar16) + 1;
    uVar13 = *(undefined8 *)(param_2 + 0x18);
    local_8 = 0;
    lVar2 = (long)*param_1 + 1;
    lVar12 = *(long *)(param_1 + 4);
    lVar14 = lVar2 - lVar1;
    lVar8 = lVar4 + lVar14;
    if (lVar14 < 1) {
      lVar8 = 0;
    }
    uVar7 = (lVar8 + lVar16) * 8;
    if (uVar7 < 0x7f01) {
      puVar6 = auStack_100 + (0x80 - (uVar7 + 0x1e & 0xfffffffffffffff0));
    }
    else {
      puVar6 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
    }
    if (lVar14 < 1) {
      puVar15 = (undefined1 *)(lVar9 + lVar14 * -8);
    }
    else {
      puVar15 = puVar6 + lVar16 * 8;
      lVar8 = 0;
      do {
        *(undefined8 *)(puVar15 + lVar8 * 8) = 0;
        lVar8 = lVar8 + 1;
      } while (lVar8 != lVar14);
      __gmpn_copyi(puVar15 + lVar14 * 8,lVar9,lVar4);
    }
    __gmpn_tdiv_qr(lVar12,puVar6,0,puVar15,lVar4 + lVar14,uVar13,lVar16);
    bVar5 = *(long *)(lVar12 + lVar2 * 8 + -8) == 0;
    iVar10 = (int)lVar2 - (uint)bVar5;
    iVar3 = -iVar10;
    if (-1 < lVar11) {
      iVar3 = iVar10;
    }
    param_1[1] = iVar3;
    *(ulong *)(param_1 + 2) = lVar1 - (ulong)bVar5;
    if (local_8 != 0) {
      __gmp_tmp_reentrant_free();
    }
  }
  return;
}

