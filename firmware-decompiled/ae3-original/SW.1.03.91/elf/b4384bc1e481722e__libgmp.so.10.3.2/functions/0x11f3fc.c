// 功能：功能未能确认；可见对 __gmp_tmp_reentrant_alloc、__gmpn_copyi 的调用。
// rea decompile_all
// name: __gmpq_get_d
// address: 0x11f3fc
// body: available
// range: 0x11f3fc-0x11f55f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] __gmpq_get_d(long param_1)

{
  undefined1 *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined1 *puVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  undefined1 *puVar11;
  undefined1 auVar12 [16];
  undefined1 auStack_110 [128];
  long local_20;
  undefined1 auStack_18 [16];
  long local_8;
  
  lVar7 = (long)*(int *)(param_1 + 4);
  lVar9 = (long)*(int *)(param_1 + 0x14);
  if (lVar7 == 0) {
    auVar12 = ZEXT816(0);
  }
  else {
    lVar10 = -lVar7;
    if (-1 < lVar7) {
      lVar10 = lVar7;
    }
    lVar2 = -lVar9;
    if (-1 < lVar9) {
      lVar2 = lVar9;
    }
    uVar8 = *(undefined8 *)(param_1 + 0x18);
    lVar9 = (lVar2 - lVar10) + 2;
    local_20 = 0;
    lVar3 = 0;
    if (lVar9 < 0) {
      lVar3 = -lVar9;
    }
    lVar10 = lVar10 - lVar3;
    puVar1 = (undefined1 *)(*(long *)(param_1 + 8) + lVar3 * 8);
    lVar3 = lVar3 + lVar9;
    lVar4 = lVar10 + lVar3;
    if (lVar3 < 1) {
      lVar4 = 0;
    }
    uVar6 = (lVar4 + lVar2) * 8;
    if (uVar6 < 0x7f01) {
      puVar5 = auStack_110 + (0x80 - (uVar6 + 0x1e & 0xfffffffffffffff0));
    }
    else {
      puVar5 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_20);
    }
    puVar11 = puVar1;
    if (0 < lVar3) {
      puVar11 = puVar5 + lVar2 * 8;
      lVar4 = 0;
      do {
        *(undefined8 *)(puVar11 + lVar4 * 8) = 0;
        lVar4 = lVar4 + 1;
      } while (lVar3 != lVar4);
      __gmpn_copyi(puVar11 + lVar3 * 8,puVar1,lVar10);
      lVar10 = lVar10 + lVar3;
    }
    __gmpn_tdiv_qr(auStack_18,puVar5,0,puVar11,lVar10,uVar8,lVar2);
    auVar12 = __gmpn_get_d(auStack_18,3 - (ulong)(local_8 == 0),lVar7,lVar9 * -0x40);
    uVar6 = auVar12._0_8_;
    if (local_20 != 0) {
      __gmp_tmp_reentrant_free();
      auVar12._8_8_ = 0;
      auVar12._0_8_ = uVar6;
    }
  }
  return auVar12;
}

