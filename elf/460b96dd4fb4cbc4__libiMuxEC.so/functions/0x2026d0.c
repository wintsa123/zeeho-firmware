// 功能：功能未能确认；可见对 BN_dup、BN_copy 的调用。
// rea decompile_all
// name: SSL_set_srp_server_param
// address: 0x2026d0
// body: available
// range: 0x2026d0-0x20280f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
SSL_set_srp_server_param
          (long param_1,BIGNUM *param_2,BIGNUM *param_3,BIGNUM *param_4,BIGNUM *param_5,
          undefined8 param_6)

{
  undefined4 uVar1;
  BIGNUM *pBVar2;
  
  if (param_2 != (BIGNUM *)0x0) {
    if (*(BIGNUM **)(param_1 + 0x2d0) == (BIGNUM *)0x0) {
      pBVar2 = BN_dup(param_2);
      *(BIGNUM **)(param_1 + 0x2d0) = pBVar2;
    }
    else {
      pBVar2 = BN_copy(*(BIGNUM **)(param_1 + 0x2d0),param_2);
      if (pBVar2 == (BIGNUM *)0x0) {
        BN_free(*(BIGNUM **)(param_1 + 0x2d0));
        *(undefined8 *)(param_1 + 0x2d0) = 0;
      }
    }
  }
  if (param_3 != (BIGNUM *)0x0) {
    if (*(BIGNUM **)(param_1 + 0x2d8) == (BIGNUM *)0x0) {
      pBVar2 = BN_dup(param_3);
      *(BIGNUM **)(param_1 + 0x2d8) = pBVar2;
    }
    else {
      pBVar2 = BN_copy(*(BIGNUM **)(param_1 + 0x2d8),param_3);
      if (pBVar2 == (BIGNUM *)0x0) {
        BN_free(*(BIGNUM **)(param_1 + 0x2d8));
        *(undefined8 *)(param_1 + 0x2d8) = 0;
      }
    }
  }
  if (param_4 != (BIGNUM *)0x0) {
    if (*(BIGNUM **)(param_1 + 0x2e0) == (BIGNUM *)0x0) {
      pBVar2 = BN_dup(param_4);
      *(BIGNUM **)(param_1 + 0x2e0) = pBVar2;
    }
    else {
      pBVar2 = BN_copy(*(BIGNUM **)(param_1 + 0x2e0),param_4);
      if (pBVar2 == (BIGNUM *)0x0) {
        BN_free(*(BIGNUM **)(param_1 + 0x2e0));
        *(undefined8 *)(param_1 + 0x2e0) = 0;
      }
    }
  }
  if (param_5 != (BIGNUM *)0x0) {
    if (*(BIGNUM **)(param_1 + 0x308) == (BIGNUM *)0x0) {
      pBVar2 = BN_dup(param_5);
      *(BIGNUM **)(param_1 + 0x308) = pBVar2;
    }
    else {
      pBVar2 = BN_copy(*(BIGNUM **)(param_1 + 0x308),param_5);
      if (pBVar2 == (BIGNUM *)0x0) {
        BN_free(*(BIGNUM **)(param_1 + 0x308));
        *(undefined8 *)(param_1 + 0x308) = 0;
      }
    }
  }
  *(undefined8 *)(param_1 + 0x310) = param_6;
  if (((*(long *)(param_1 + 0x2d0) == 0) || (*(long *)(param_1 + 0x2d8) == 0)) ||
     (*(long *)(param_1 + 0x2e0) == 0)) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0xffffffff;
    if (*(long *)(param_1 + 0x308) != 0) {
      uVar1 = 1;
    }
  }
  return uVar1;
}

