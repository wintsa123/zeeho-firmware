// 功能：功能未能确认；可见对 OPENSSL_sk_new_reserve、BN_free 的调用。
// rea decompile_all
// name: RSA_set0_multi_prime_params
// address: 0x2516a0
// body: available
// range: 0x2516a0-0x2517eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
RSA_set0_multi_prime_params(long param_1,long param_2,long param_3,long param_4,int param_5)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  
  if ((param_2 == 0 || param_3 == 0) || (param_4 == 0 || param_5 == 0)) {
    return 0;
  }
  lVar2 = OPENSSL_sk_new_reserve(0,param_5);
  if (lVar2 != 0) {
    lVar5 = *(long *)(param_1 + 0x58);
    for (lVar4 = 0; (int)lVar4 < param_5; lVar4 = lVar4 + 1) {
      puVar3 = (undefined8 *)FUN_00251db0();
      if (puVar3 == (undefined8 *)0x0) goto LAB_0025179c;
      if (((*(long *)(param_2 + lVar4 * 8) == 0) || (*(long *)(param_3 + lVar4 * 8) == 0)) ||
         (*(long *)(param_4 + lVar4 * 8) == 0)) {
        FUN_00251d78(puVar3);
        goto LAB_0025179c;
      }
      BN_free((BIGNUM *)*puVar3);
      BN_free((BIGNUM *)puVar3[1]);
      BN_free((BIGNUM *)puVar3[2]);
      *puVar3 = *(undefined8 *)(param_2 + lVar4 * 8);
      puVar3[1] = *(undefined8 *)(param_3 + lVar4 * 8);
      puVar3[2] = *(undefined8 *)(param_4 + lVar4 * 8);
      OPENSSL_sk_push(lVar2,puVar3);
    }
    *(long *)(param_1 + 0x58) = lVar2;
    iVar1 = FUN_00251e78(param_1);
    if (iVar1 != 0) {
      if (lVar5 != 0) {
        OPENSSL_sk_pop_free(lVar5,FUN_00251d78);
      }
      *(undefined4 *)(param_1 + 4) = 1;
      return 1;
    }
    *(long *)(param_1 + 0x58) = lVar5;
LAB_0025179c:
    OPENSSL_sk_pop_free(lVar2,FUN_00251d44);
  }
  return 0;
}

