// 功能：功能未能确认；可见对 BN_dup、ERR_put_error 的调用。
// rea decompile_all
// name: SSL_SRP_CTX_init
// address: 0x202350
// body: available
// range: 0x202350-0x202517 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 SSL_SRP_CTX_init(long param_1)

{
  undefined4 uVar1;
  BIGNUM *pBVar2;
  char *pcVar3;
  long lVar4;
  undefined8 uVar5;
  
  if (param_1 == 0) {
    return 0;
  }
  lVar4 = *(long *)(param_1 + 0x170);
  if (lVar4 == 0) {
    return 0;
  }
  *(undefined8 *)(param_1 + 0x2a8) = *(undefined8 *)(lVar4 + 0x238);
  uVar5 = *(undefined8 *)(lVar4 + 0x240);
  *(undefined8 *)(param_1 + 0x2b8) = *(undefined8 *)(lVar4 + 0x248);
  *(undefined8 *)(param_1 + 0x2b0) = uVar5;
  *(undefined8 *)(param_1 + 0x2c0) = *(undefined8 *)(lVar4 + 0x250);
  *(undefined8 *)(param_1 + 0x308) = 0;
  *(undefined8 *)(param_1 + 0x2d0) = 0;
  *(undefined8 *)(param_1 + 0x2c8) = 0;
  *(undefined8 *)(param_1 + 0x2e0) = 0;
  *(undefined8 *)(param_1 + 0x2d8) = 0;
  *(undefined8 *)(param_1 + 0x2f0) = 0;
  *(undefined8 *)(param_1 + 0x2e8) = 0;
  *(undefined8 *)(param_1 + 0x300) = 0;
  *(undefined8 *)(param_1 + 0x2f8) = 0;
  pBVar2 = *(BIGNUM **)(lVar4 + 0x260);
  uVar1 = *(undefined4 *)(lVar4 + 0x2a8);
  *(undefined8 *)(param_1 + 0x310) = *(undefined8 *)(lVar4 + 0x2a0);
  *(undefined4 *)(param_1 + 0x318) = uVar1;
  if (pBVar2 != (BIGNUM *)0x0) {
    pBVar2 = BN_dup(pBVar2);
    *(BIGNUM **)(param_1 + 0x2d0) = pBVar2;
    if (pBVar2 != (BIGNUM *)0x0) goto LAB_002023c4;
LAB_0020247c:
    ERR_put_error(0x14,0x139,3,"tls_srp.c",0xb0);
LAB_00202498:
    CRYPTO_free(*(void **)(param_1 + 0x2c8));
    BN_free(*(BIGNUM **)(param_1 + 0x2d0));
    BN_free(*(BIGNUM **)(param_1 + 0x2d8));
    BN_free(*(BIGNUM **)(param_1 + 0x2e0));
    BN_free(*(BIGNUM **)(param_1 + 0x2e8));
    BN_free(*(BIGNUM **)(param_1 + 0x2f0));
    BN_free(*(BIGNUM **)(param_1 + 0x2f8));
    BN_free(*(BIGNUM **)(param_1 + 0x300));
    BN_free(*(BIGNUM **)(param_1 + 0x308));
    return 0;
  }
LAB_002023c4:
  if (*(BIGNUM **)(lVar4 + 0x268) != (BIGNUM *)0x0) {
    pBVar2 = BN_dup(*(BIGNUM **)(lVar4 + 0x268));
    *(BIGNUM **)(param_1 + 0x2d8) = pBVar2;
    if (pBVar2 == (BIGNUM *)0x0) goto LAB_0020247c;
  }
  if (*(BIGNUM **)(lVar4 + 0x270) != (BIGNUM *)0x0) {
    pBVar2 = BN_dup(*(BIGNUM **)(lVar4 + 0x270));
    *(BIGNUM **)(param_1 + 0x2e0) = pBVar2;
    if (pBVar2 == (BIGNUM *)0x0) goto LAB_0020247c;
  }
  if (*(BIGNUM **)(lVar4 + 0x278) != (BIGNUM *)0x0) {
    pBVar2 = BN_dup(*(BIGNUM **)(lVar4 + 0x278));
    *(BIGNUM **)(param_1 + 0x2e8) = pBVar2;
    if (pBVar2 == (BIGNUM *)0x0) goto LAB_0020247c;
  }
  if (*(BIGNUM **)(lVar4 + 0x280) != (BIGNUM *)0x0) {
    pBVar2 = BN_dup(*(BIGNUM **)(lVar4 + 0x280));
    *(BIGNUM **)(param_1 + 0x2f0) = pBVar2;
    if (pBVar2 == (BIGNUM *)0x0) goto LAB_0020247c;
  }
  if (*(BIGNUM **)(lVar4 + 0x288) != (BIGNUM *)0x0) {
    pBVar2 = BN_dup(*(BIGNUM **)(lVar4 + 0x288));
    *(BIGNUM **)(param_1 + 0x2f8) = pBVar2;
    if (pBVar2 == (BIGNUM *)0x0) goto LAB_0020247c;
  }
  if (*(BIGNUM **)(lVar4 + 0x298) != (BIGNUM *)0x0) {
    pBVar2 = BN_dup(*(BIGNUM **)(lVar4 + 0x298));
    *(BIGNUM **)(param_1 + 0x308) = pBVar2;
    if (pBVar2 == (BIGNUM *)0x0) goto LAB_0020247c;
  }
  if (*(BIGNUM **)(lVar4 + 0x290) != (BIGNUM *)0x0) {
    pBVar2 = BN_dup(*(BIGNUM **)(lVar4 + 0x290));
    *(BIGNUM **)(param_1 + 0x300) = pBVar2;
    if (pBVar2 == (BIGNUM *)0x0) goto LAB_0020247c;
  }
  if (*(char **)(lVar4 + 600) != (char *)0x0) {
    pcVar3 = BUF_strdup(*(char **)(lVar4 + 600));
    *(char **)(param_1 + 0x2c8) = pcVar3;
    if (pcVar3 == (char *)0x0) {
      ERR_put_error(0x14,0x139,0x44,"tls_srp.c",0xb5);
      goto LAB_00202498;
    }
  }
  *(undefined8 *)(param_1 + 800) = *(undefined8 *)(lVar4 + 0x2b0);
  return 1;
}

