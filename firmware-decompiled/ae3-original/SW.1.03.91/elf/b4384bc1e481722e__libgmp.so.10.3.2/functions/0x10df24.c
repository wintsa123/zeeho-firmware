// 功能：功能未能确认；可见对 __gmp_sqrt_of_negative、__gmp_tmp_reentrant_alloc 的调用。
// rea decompile_all
// name: __gmpf_sqrt
// address: 0x10df24
// body: available
// range: 0x10df24-0x10e037 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpf_sqrt(uint *param_1,long param_2)

{
  ulong uVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined1 auStack_d0 [128];
  long local_8;
  
  lVar9 = (long)*(int *)(param_2 + 4);
  if (lVar9 < 1) {
    if (lVar9 != 0) {
      param_1 = (uint *)__gmp_sqrt_of_negative();
    }
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
  }
  else {
    uVar2 = *param_1;
    uVar1 = *(ulong *)(param_2 + 8);
    lVar6 = *(long *)(param_2 + 0x10);
    local_8 = 0;
    param_1[1] = uVar2;
    uVar5 = uVar1 & 1;
    lVar8 = (-(ulong)(uVar2 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar2 << 1) - uVar5;
    *(long *)(param_1 + 2) = (long)(uVar1 + uVar5) / 2;
    if ((ulong)(lVar8 * 8) < 0x7f01) {
      puVar4 = auStack_d0 + (0x80 - (lVar8 * 8 + 0x1eU & 0xfffffffffffffff0));
    }
    else {
      puVar4 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
    }
    if (lVar8 < lVar9) {
      lVar6 = lVar6 + (lVar9 - lVar8) * 8;
      puVar3 = puVar4;
      lVar9 = lVar8;
    }
    else {
      if (lVar9 != lVar8) {
        lVar7 = 0;
        do {
          *(undefined8 *)(puVar4 + lVar7 * 8) = 0;
          lVar7 = lVar7 + 1;
        } while (lVar8 - lVar9 != lVar7);
      }
      puVar3 = puVar4 + (lVar8 - lVar9) * 8;
    }
    __gmpn_copyi(puVar3,lVar6,lVar9);
    __gmpn_sqrtrem(*(undefined8 *)(param_1 + 4),0,puVar4,lVar8);
    if (local_8 != 0) {
      __gmp_tmp_reentrant_free();
    }
  }
  return;
}

