// 功能：功能未能确认；可见对 SSL_CTX_set_ciphersuites、ERR_put_error 的调用。
// rea decompile_all
// name: SSL_CTX_set_ssl_version
// address: 0x130930
// body: available
// range: 0x130930-0x1309df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int SSL_CTX_set_ssl_version(SSL_CTX *ctx,SSL_METHOD *meth)

{
  int iVar1;
  long lVar2;
  
  ctx->method = meth;
  iVar1 = SSL_CTX_set_ciphersuites
                    (ctx,
                     "TLS_AES_256_GCM_SHA384:TLS_CHACHA20_POLY1305_SHA256:TLS_AES_128_GCM_SHA256");
  if (iVar1 == 0) {
    ERR_put_error(0x14,0xaa,0xe6,"ssl/ssl_lib.c",0x292);
    iVar1 = 0;
  }
  else {
    lVar2 = FUN_0012da30(ctx->method,ctx->cert_store,&ctx->cipher_list,&ctx->cipher_list_by_id,
                         "ALL:!COMPLEMENTOFDEFAULT:!eNULL",ctx->msg_callback);
    if ((lVar2 == 0) || (iVar1 = OPENSSL_sk_num(), iVar1 < 1)) {
      iVar1 = 0;
      ERR_put_error(0x14,0xaa,0xe6,"ssl/ssl_lib.c",0x29b);
    }
    else {
      iVar1 = 1;
    }
  }
  return iVar1;
}

