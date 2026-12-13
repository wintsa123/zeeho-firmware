// 功能：功能未能确认；可见对 BN_dup、CRYPTO_strdup 的调用。
// rea decompile_all
// name: SSL_SRP_CTX_init
// address: 0x157cec
// body: available
// range: 0x157cec-0x157f23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 SSL_SRP_CTX_init(long param_1)

{
  char *pcVar1;
  BIGNUM *pBVar2;
  int reason;
  int line;
  long lVar3;
  
  if (param_1 == 0) {
    return 0;
  }
  lVar3 = *(long *)(param_1 + 0x5a0);
  if (lVar3 == 0) {
    return 0;
  }
  memset((void *)(param_1 + 0x790),0,0x80);
  *(undefined8 *)(param_1 + 0x790) = *(undefined8 *)(lVar3 + 0x2e8);
  *(undefined8 *)(param_1 + 0x798) = *(undefined8 *)(lVar3 + 0x2f0);
  *(undefined8 *)(param_1 + 0x7a0) = *(undefined8 *)(lVar3 + 0x2f8);
  *(undefined8 *)(param_1 + 0x7a8) = *(undefined8 *)(lVar3 + 0x300);
  *(undefined4 *)(param_1 + 0x800) = *(undefined4 *)(lVar3 + 0x358);
  if (*(BIGNUM **)(lVar3 + 0x310) != (BIGNUM *)0x0) {
    pBVar2 = BN_dup(*(BIGNUM **)(lVar3 + 0x310));
    *(BIGNUM **)(param_1 + 0x7b8) = pBVar2;
    if (pBVar2 != (BIGNUM *)0x0) goto LAB_00157d50;
LAB_00157dc8:
    line = 0x62;
    reason = 3;
    goto LAB_00157dd8;
  }
LAB_00157d50:
  if (*(BIGNUM **)(lVar3 + 0x318) != (BIGNUM *)0x0) {
    pBVar2 = BN_dup(*(BIGNUM **)(lVar3 + 0x318));
    *(BIGNUM **)(param_1 + 0x7c0) = pBVar2;
    if (pBVar2 == (BIGNUM *)0x0) goto LAB_00157dc8;
  }
  if (*(BIGNUM **)(lVar3 + 800) != (BIGNUM *)0x0) {
    pBVar2 = BN_dup(*(BIGNUM **)(lVar3 + 800));
    *(BIGNUM **)(param_1 + 0x7c8) = pBVar2;
    if (pBVar2 == (BIGNUM *)0x0) goto LAB_00157dc8;
  }
  if (*(BIGNUM **)(lVar3 + 0x328) != (BIGNUM *)0x0) {
    pBVar2 = BN_dup(*(BIGNUM **)(lVar3 + 0x328));
    *(BIGNUM **)(param_1 + 2000) = pBVar2;
    if (pBVar2 == (BIGNUM *)0x0) goto LAB_00157dc8;
  }
  if (*(BIGNUM **)(lVar3 + 0x330) != (BIGNUM *)0x0) {
    pBVar2 = BN_dup(*(BIGNUM **)(lVar3 + 0x330));
    *(BIGNUM **)(param_1 + 0x7d8) = pBVar2;
    if (pBVar2 == (BIGNUM *)0x0) goto LAB_00157dc8;
  }
  if (*(BIGNUM **)(lVar3 + 0x338) != (BIGNUM *)0x0) {
    pBVar2 = BN_dup(*(BIGNUM **)(lVar3 + 0x338));
    *(BIGNUM **)(param_1 + 0x7e0) = pBVar2;
    if (pBVar2 == (BIGNUM *)0x0) goto LAB_00157dc8;
  }
  if (*(BIGNUM **)(lVar3 + 0x348) != (BIGNUM *)0x0) {
    pBVar2 = BN_dup(*(BIGNUM **)(lVar3 + 0x348));
    *(BIGNUM **)(param_1 + 0x7f0) = pBVar2;
    if (pBVar2 == (BIGNUM *)0x0) goto LAB_00157dc8;
  }
  if (*(BIGNUM **)(lVar3 + 0x340) != (BIGNUM *)0x0) {
    pBVar2 = BN_dup(*(BIGNUM **)(lVar3 + 0x340));
    *(BIGNUM **)(param_1 + 0x7e8) = pBVar2;
    if (pBVar2 == (BIGNUM *)0x0) goto LAB_00157dc8;
  }
  if (*(char **)(lVar3 + 0x308) == (char *)0x0) {
LAB_00157ed4:
    if (*(char **)(lVar3 + 0x350) == (char *)0x0) {
LAB_00157f00:
      *(undefined8 *)(param_1 + 0x808) = *(undefined8 *)(lVar3 + 0x360);
      return 1;
    }
    pcVar1 = CRYPTO_strdup(*(char **)(lVar3 + 0x350),"ssl/tls_srp.c",0x6b);
    *(char **)(param_1 + 0x7f8) = pcVar1;
    if (pcVar1 != (char *)0x0) goto LAB_00157f00;
    line = 0x6c;
  }
  else {
    pcVar1 = CRYPTO_strdup(*(char **)(lVar3 + 0x308),"ssl/tls_srp.c",0x66);
    *(char **)(param_1 + 0x7b0) = pcVar1;
    if (pcVar1 != (char *)0x0) goto LAB_00157ed4;
    line = 0x67;
  }
  reason = 0x44;
LAB_00157dd8:
  ERR_put_error(0x14,0x139,reason,"ssl/tls_srp.c",line);
  CRYPTO_free(*(void **)(param_1 + 0x7b0));
  CRYPTO_free(*(void **)(param_1 + 0x7f8));
  BN_free(*(BIGNUM **)(param_1 + 0x7b8));
  BN_free(*(BIGNUM **)(param_1 + 0x7c0));
  BN_free(*(BIGNUM **)(param_1 + 0x7c8));
  BN_free(*(BIGNUM **)(param_1 + 2000));
  BN_free(*(BIGNUM **)(param_1 + 0x7d8));
  BN_free(*(BIGNUM **)(param_1 + 0x7e0));
  BN_free(*(BIGNUM **)(param_1 + 0x7e8));
  BN_free(*(BIGNUM **)(param_1 + 0x7f0));
  memset((void *)(param_1 + 0x790),0,0x80);
  return 0;
}

