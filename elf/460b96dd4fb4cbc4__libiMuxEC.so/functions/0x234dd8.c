// 功能：功能未能确认；可见对 BN_dup、BN_free 的调用。
// rea decompile_all
// name: FUN_00234dd8
// address: 0x234dd8
// body: available
// range: 0x234dd8-0x234f27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00234dd8(long param_1,long param_2)

{
  BIGNUM *pBVar1;
  BIGNUM *pBVar2;
  void *pvVar3;
  long lVar4;
  long lVar5;
  undefined1 *puVar6;
  
  lVar5 = *(long *)(param_2 + 0x20);
  lVar4 = *(long *)(param_1 + 0x20);
  puVar6 = *(undefined1 **)(param_2 + 0x10);
  if (*(BIGNUM **)(lVar5 + 8) == (BIGNUM *)0x0) {
    pBVar2 = *(BIGNUM **)(lVar4 + 8);
    pBVar1 = (BIGNUM *)0x0;
  }
  else {
    pBVar1 = BN_dup(*(BIGNUM **)(lVar5 + 8));
    if (pBVar1 == (BIGNUM *)0x0) {
      return 0;
    }
    pBVar2 = *(BIGNUM **)(lVar4 + 8);
  }
  if (pBVar2 != (BIGNUM *)0x0) {
    BN_free(pBVar2);
  }
  *(BIGNUM **)(lVar4 + 8) = pBVar1;
  if (*(BIGNUM **)(lVar5 + 0x10) == (BIGNUM *)0x0) {
    pBVar2 = (BIGNUM *)0x0;
  }
  else {
    pBVar2 = BN_dup(*(BIGNUM **)(lVar5 + 0x10));
    if (pBVar2 == (BIGNUM *)0x0) {
      return 0;
    }
  }
  if (*(BIGNUM **)(lVar4 + 0x10) != (BIGNUM *)0x0) {
    BN_free(*(BIGNUM **)(lVar4 + 0x10));
  }
  *(BIGNUM **)(lVar4 + 0x10) = pBVar2;
  if (puVar6 != dhx_asn1_meth) {
    *(undefined8 *)(lVar4 + 0x18) = *(undefined8 *)(lVar5 + 0x18);
    return 1;
  }
  if (*(BIGNUM **)(lVar5 + 0x40) == (BIGNUM *)0x0) {
    pBVar2 = (BIGNUM *)0x0;
  }
  else {
    pBVar2 = BN_dup(*(BIGNUM **)(lVar5 + 0x40));
    if (pBVar2 == (BIGNUM *)0x0) {
      return 0;
    }
  }
  if (*(BIGNUM **)(lVar4 + 0x40) != (BIGNUM *)0x0) {
    BN_free(*(BIGNUM **)(lVar4 + 0x40));
  }
  *(BIGNUM **)(lVar4 + 0x40) = pBVar2;
  if (*(BIGNUM **)(lVar5 + 0x48) == (BIGNUM *)0x0) {
    pBVar2 = (BIGNUM *)0x0;
  }
  else {
    pBVar2 = BN_dup(*(BIGNUM **)(lVar5 + 0x48));
    if (pBVar2 == (BIGNUM *)0x0) {
      return 0;
    }
  }
  if (*(BIGNUM **)(lVar4 + 0x48) != (BIGNUM *)0x0) {
    BN_free(*(BIGNUM **)(lVar4 + 0x48));
  }
  *(BIGNUM **)(lVar4 + 0x48) = pBVar2;
  if (*(void **)(lVar4 + 0x50) != (void *)0x0) {
    CRYPTO_free(*(void **)(lVar4 + 0x50));
    *(undefined8 *)(lVar4 + 0x50) = 0;
    *(undefined4 *)(lVar4 + 0x58) = 0;
  }
  if (*(void **)(lVar5 + 0x50) == (void *)0x0) {
    return 1;
  }
  pvVar3 = BUF_memdup(*(void **)(lVar5 + 0x50),(long)*(int *)(lVar5 + 0x58));
  *(void **)(lVar4 + 0x50) = pvVar3;
  if (pvVar3 == (void *)0x0) {
    return 0;
  }
  *(undefined4 *)(lVar4 + 0x58) = *(undefined4 *)(lVar5 + 0x58);
  return 1;
}

