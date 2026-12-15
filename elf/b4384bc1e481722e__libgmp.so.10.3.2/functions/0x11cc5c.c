// 功能：功能未能确认；可见对 __gmp_sqrt_of_negative、__gmp_tmp_reentrant_alloc 的调用。
// rea decompile_all
// name: __gmpz_sqrt
// address: 0x11cc5c
// body: available
// range: 0x11cc5c-0x11cd47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpz_sqrt(int *param_1,int *param_2)

{
  undefined1 *puVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined1 auStack_c0 [128];
  long local_8;
  
  lVar4 = (long)param_2[1];
  if (lVar4 < 1) {
    if (lVar4 != 0) {
      param_1 = (int *)__gmp_sqrt_of_negative();
    }
    param_1[1] = 0;
  }
  else {
    uVar5 = *(undefined8 *)(param_2 + 2);
    lVar3 = lVar4 + 1 >> 1;
    param_1[1] = (int)lVar3;
    if (param_2 == param_1) {
      local_8 = 0;
      if ((ulong)(lVar3 * 8) < 0x7f01) {
        puVar1 = auStack_c0 + (0x80 - (lVar3 * 8 + 0x1eU & 0xfffffffffffffff0));
      }
      else {
        puVar1 = (undefined1 *)__gmp_tmp_reentrant_alloc(&local_8);
      }
      __gmpn_sqrtrem(puVar1,0,uVar5,lVar4);
      __gmpn_copyi(uVar5,puVar1,lVar3);
      if (local_8 != 0) {
        __gmp_tmp_reentrant_free();
      }
    }
    else {
      if (*param_1 < lVar3) {
        uVar2 = __gmpz_realloc(param_1,lVar3);
      }
      else {
        uVar2 = *(undefined8 *)(param_1 + 2);
      }
      __gmpn_sqrtrem(uVar2,0,uVar5,lVar4);
    }
  }
  return;
}

