// 功能：功能未能确认；可见对 ssl3_cleanup_key_block、ssl3_release_read_buffer 的调用。
// rea decompile_all
// name: ssl3_free
// address: 0x20d390
// body: available
// range: 0x20d390-0x20d477 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ssl3_free(long param_1)

{
  long lVar1;
  
  if (param_1 == 0) {
    return;
  }
  if (*(long *)(param_1 + 0x80) != 0) {
    ssl3_cleanup_key_block();
    lVar1 = *(long *)(param_1 + 0x80);
    if (*(long *)(lVar1 + 0xf0) != 0) {
      ssl3_release_read_buffer(param_1);
      lVar1 = *(long *)(param_1 + 0x80);
    }
    if (*(long *)(lVar1 + 0x108) != 0) {
      ssl3_release_write_buffer(param_1);
      lVar1 = *(long *)(param_1 + 0x80);
    }
    if (*(void **)(lVar1 + 0x140) != (void *)0x0) {
      CRYPTO_free(*(void **)(lVar1 + 0x140));
      lVar1 = *(long *)(param_1 + 0x80);
    }
    if (*(DH **)(lVar1 + 0x3b0) != (DH *)0x0) {
      DH_free(*(DH **)(lVar1 + 0x3b0));
      lVar1 = *(long *)(param_1 + 0x80);
    }
    if (*(EC_KEY **)(lVar1 + 0x3b8) != (EC_KEY *)0x0) {
      EC_KEY_free(*(EC_KEY **)(lVar1 + 0x3b8));
      lVar1 = *(long *)(param_1 + 0x80);
    }
    if (*(_STACK **)(lVar1 + 0x3e0) != (_STACK *)0x0) {
      sk_pop_free(*(_STACK **)(lVar1 + 0x3e0),X509_NAME_free);
      lVar1 = *(long *)(param_1 + 0x80);
    }
    if (*(BIO **)(lVar1 + 0x1b8) != (BIO *)0x0) {
      BIO_free(*(BIO **)(lVar1 + 0x1b8));
      lVar1 = *(long *)(param_1 + 0x80);
    }
    if (*(long *)(lVar1 + 0x1c0) != 0) {
      ssl3_free_digest_list(param_1);
      lVar1 = *(long *)(param_1 + 0x80);
    }
    if (*(void **)(lVar1 + 0x4b0) != (void *)0x0) {
      CRYPTO_free(*(void **)(lVar1 + 0x4b0));
    }
    SSL_SRP_CTX_free(param_1);
    OPENSSL_cleanse(*(void **)(param_1 + 0x80),0x4c0);
    CRYPTO_free(*(void **)(param_1 + 0x80));
    *(undefined8 *)(param_1 + 0x80) = 0;
  }
  return;
}

