// 功能：功能未能确认；可见对 OPENSSL_cleanse、CRYPTO_free 的调用。
// rea decompile_all
// name: EVP_CIPHER_CTX_cleanup
// address: 0x2421d0
// body: available
// range: 0x2421d0-0x242253 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int EVP_CIPHER_CTX_cleanup(EVP_CIPHER_CTX *a)

{
  int iVar1;
  _func_1091 *p_Var2;
  
  if (a->cipher != (EVP_CIPHER *)0x0) {
    p_Var2 = a->cipher->cleanup;
    if ((p_Var2 != (_func_1091 *)0x0) && (iVar1 = (*p_Var2)(a), iVar1 == 0)) {
      return 0;
    }
    if (a->cipher_data == (void *)0x0) goto LAB_00242210;
    OPENSSL_cleanse(a->cipher_data,(long)a->cipher->ctx_size);
  }
  if (a->cipher_data != (void *)0x0) {
    CRYPTO_free(a->cipher_data);
  }
LAB_00242210:
  if (a->engine != (ENGINE *)0x0) {
    ENGINE_finish(a->engine);
  }
  a->cipher = (EVP_CIPHER *)0x0;
  a->engine = (ENGINE *)0x0;
  a->encrypt = 0;
  a->buf_len = 0;
  a->oiv[0] = '\0';
  a->oiv[1] = '\0';
  a->oiv[2] = '\0';
  a->oiv[3] = '\0';
  a->oiv[4] = '\0';
  a->oiv[5] = '\0';
  a->oiv[6] = '\0';
  a->oiv[7] = '\0';
  a->oiv[8] = '\0';
  a->oiv[9] = '\0';
  a->oiv[10] = '\0';
  a->oiv[0xb] = '\0';
  a->oiv[0xc] = '\0';
  a->oiv[0xd] = '\0';
  a->oiv[0xe] = '\0';
  a->oiv[0xf] = '\0';
  a->iv[0] = '\0';
  a->iv[1] = '\0';
  a->iv[2] = '\0';
  a->iv[3] = '\0';
  a->iv[4] = '\0';
  a->iv[5] = '\0';
  a->iv[6] = '\0';
  a->iv[7] = '\0';
  a->iv[8] = '\0';
  a->iv[9] = '\0';
  a->iv[10] = '\0';
  a->iv[0xb] = '\0';
  a->iv[0xc] = '\0';
  a->iv[0xd] = '\0';
  a->iv[0xe] = '\0';
  a->iv[0xf] = '\0';
  a->buf[0] = '\0';
  a->buf[1] = '\0';
  a->buf[2] = '\0';
  a->buf[3] = '\0';
  a->buf[4] = '\0';
  a->buf[5] = '\0';
  a->buf[6] = '\0';
  a->buf[7] = '\0';
  a->buf[8] = '\0';
  a->buf[9] = '\0';
  a->buf[10] = '\0';
  a->buf[0xb] = '\0';
  a->buf[0xc] = '\0';
  a->buf[0xd] = '\0';
  a->buf[0xe] = '\0';
  a->buf[0xf] = '\0';
  a->buf[0x10] = '\0';
  a->buf[0x11] = '\0';
  a->buf[0x12] = '\0';
  a->buf[0x13] = '\0';
  a->buf[0x14] = '\0';
  a->buf[0x15] = '\0';
  a->buf[0x16] = '\0';
  a->buf[0x17] = '\0';
  a->buf[0x18] = '\0';
  a->buf[0x19] = '\0';
  a->buf[0x1a] = '\0';
  a->buf[0x1b] = '\0';
  a->buf[0x1c] = '\0';
  a->buf[0x1d] = '\0';
  a->buf[0x1e] = '\0';
  a->buf[0x1f] = '\0';
  *(undefined8 *)&a->num = 0;
  a->app_data = (void *)0x0;
  *(undefined8 *)&a->key_len = 0;
  a->flags = 0;
  a->cipher_data = (void *)0x0;
  a->final_used = 0;
  a->block_mask = 0;
  a->final[0] = '\0';
  a->final[1] = '\0';
  a->final[2] = '\0';
  a->final[3] = '\0';
  a->final[4] = '\0';
  a->final[5] = '\0';
  a->final[6] = '\0';
  a->final[7] = '\0';
  a->final[8] = '\0';
  a->final[9] = '\0';
  a->final[10] = '\0';
  a->final[0xb] = '\0';
  a->final[0xc] = '\0';
  a->final[0xd] = '\0';
  a->final[0xe] = '\0';
  a->final[0xf] = '\0';
  a->final[0x10] = '\0';
  a->final[0x11] = '\0';
  a->final[0x12] = '\0';
  a->final[0x13] = '\0';
  a->final[0x14] = '\0';
  a->final[0x15] = '\0';
  a->final[0x16] = '\0';
  a->final[0x17] = '\0';
  a->final[0x18] = '\0';
  a->final[0x19] = '\0';
  a->final[0x1a] = '\0';
  a->final[0x1b] = '\0';
  a->final[0x1c] = '\0';
  a->final[0x1d] = '\0';
  a->final[0x1e] = '\0';
  a->final[0x1f] = '\0';
  return 1;
}

