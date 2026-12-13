// 功能：功能未能确认；可见对 BN_dup、BN_copy 的调用。
// rea decompile_all
// name: SSL_set_srp_server_param
// address: 0x1580c4
// body: available
// range: 0x1580c4-0x158233 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
SSL_set_srp_server_param
          (long param_1,BIGNUM *param_2,BIGNUM *param_3,BIGNUM *param_4,BIGNUM *param_5,
          char *param_6)

{
  BIGNUM *pBVar1;
  char *pcVar2;
  
  if (param_2 != (BIGNUM *)0x0) {
    if (*(BIGNUM **)(param_1 + 0x7b8) == (BIGNUM *)0x0) {
      pBVar1 = BN_dup(param_2);
      *(BIGNUM **)(param_1 + 0x7b8) = pBVar1;
    }
    else {
      pBVar1 = BN_copy(*(BIGNUM **)(param_1 + 0x7b8),param_2);
      if (pBVar1 == (BIGNUM *)0x0) {
        BN_free(*(BIGNUM **)(param_1 + 0x7b8));
        *(undefined8 *)(param_1 + 0x7b8) = 0;
      }
    }
  }
  if (param_3 != (BIGNUM *)0x0) {
    if (*(BIGNUM **)(param_1 + 0x7c0) == (BIGNUM *)0x0) {
      pBVar1 = BN_dup(param_3);
      *(BIGNUM **)(param_1 + 0x7c0) = pBVar1;
    }
    else {
      pBVar1 = BN_copy(*(BIGNUM **)(param_1 + 0x7c0),param_3);
      if (pBVar1 == (BIGNUM *)0x0) {
        BN_free(*(BIGNUM **)(param_1 + 0x7c0));
        *(undefined8 *)(param_1 + 0x7c0) = 0;
      }
    }
  }
  if (param_4 != (BIGNUM *)0x0) {
    if (*(BIGNUM **)(param_1 + 0x7c8) == (BIGNUM *)0x0) {
      pBVar1 = BN_dup(param_4);
      *(BIGNUM **)(param_1 + 0x7c8) = pBVar1;
    }
    else {
      pBVar1 = BN_copy(*(BIGNUM **)(param_1 + 0x7c8),param_4);
      if (pBVar1 == (BIGNUM *)0x0) {
        BN_free(*(BIGNUM **)(param_1 + 0x7c8));
        *(undefined8 *)(param_1 + 0x7c8) = 0;
      }
    }
  }
  if (param_5 != (BIGNUM *)0x0) {
    if (*(BIGNUM **)(param_1 + 0x7f0) == (BIGNUM *)0x0) {
      pBVar1 = BN_dup(param_5);
      *(BIGNUM **)(param_1 + 0x7f0) = pBVar1;
    }
    else {
      pBVar1 = BN_copy(*(BIGNUM **)(param_1 + 0x7f0),param_5);
      if (pBVar1 == (BIGNUM *)0x0) {
        BN_free(*(BIGNUM **)(param_1 + 0x7f0));
        *(undefined8 *)(param_1 + 0x7f0) = 0;
      }
    }
  }
  if (param_6 != (char *)0x0) {
    if (*(void **)(param_1 + 0x7f8) != (void *)0x0) {
      CRYPTO_free(*(void **)(param_1 + 0x7f8));
    }
    pcVar2 = CRYPTO_strdup(param_6,"ssl/tls_srp.c",0xee);
    *(char **)(param_1 + 0x7f8) = pcVar2;
    if (pcVar2 == (char *)0x0) {
      return 0xffffffff;
    }
  }
  if ((((*(long *)(param_1 + 0x7b8) == 0) || (*(long *)(param_1 + 0x7c0) == 0)) ||
      (*(long *)(param_1 + 0x7c8) == 0)) || (*(long *)(param_1 + 0x7f0) == 0)) {
    return 0xffffffff;
  }
  return 1;
}

