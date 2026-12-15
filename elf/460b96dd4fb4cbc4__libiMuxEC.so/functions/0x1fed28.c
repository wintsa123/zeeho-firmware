// 功能：功能未能确认；可见对 ERR_put_error、ssl_cert_inst 的调用。
// rea decompile_all
// name: SSL_CTX_use_certificate
// address: 0x1fed28
// body: available
// range: 0x1fed28-0x1fef43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int SSL_CTX_use_certificate(SSL_CTX *ctx,X509 *x)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  EVP_PKEY *pkey;
  EVP_PKEY *pkey_00;
  long lVar4;
  cert_st *pcVar5;
  
  if (x == (X509 *)0x0) {
    ERR_put_error(0x14,0xab,0x43,"ssl_rsa.c",0x17e);
    return 0;
  }
  iVar1 = ssl_cert_inst(&ctx->cert);
  if (iVar1 == 0) {
    ERR_put_error(0x14,0xab,0x41,"ssl_rsa.c",0x182);
  }
  else {
    pcVar5 = ctx->cert;
    pkey = X509_get_pubkey(x);
    if (pkey == (EVP_PKEY *)0x0) {
      ERR_put_error(0x14,0xbf,0x10c,"ssl_rsa.c",399);
      return 0;
    }
    iVar1 = ssl_cert_type(x,pkey);
    if (-1 < iVar1) {
      lVar4 = (long)iVar1;
      if (*(EVP_PKEY **)(pcVar5 + lVar4 * 0x38 + 0x78) != (EVP_PKEY *)0x0) {
        EVP_PKEY_copy_parameters(pkey,*(EVP_PKEY **)(pcVar5 + lVar4 * 0x38 + 0x78));
        ERR_clear_error();
        pkey_00 = *(EVP_PKEY **)(pcVar5 + lVar4 * 0x38 + 0x78);
        if (pkey_00->type == 6) {
          uVar3 = RSA_flags((pkey_00->pkey).rsa);
          if ((uVar3 & 1) != 0) goto LAB_001fedc4;
          pkey_00 = *(EVP_PKEY **)(pcVar5 + lVar4 * 0x38 + 0x78);
        }
        iVar2 = X509_check_private_key(x,pkey_00);
        if (iVar2 == 0) {
          EVP_PKEY_free(*(EVP_PKEY **)(pcVar5 + lVar4 * 0x38 + 0x78));
          *(undefined8 *)(pcVar5 + lVar4 * 0x38 + 0x78) = 0;
          ERR_clear_error();
        }
      }
LAB_001fedc4:
      EVP_PKEY_free(pkey);
      if (*(X509 **)(pcVar5 + lVar4 * 0x38 + 0x70) != (X509 *)0x0) {
        X509_free(*(X509 **)(pcVar5 + lVar4 * 0x38 + 0x70));
      }
      CRYPTO_add_lock(&x->references,1,3,"ssl_rsa.c",0x1bd);
      *(X509 **)(pcVar5 + lVar4 * 0x38 + 0x70) = x;
      *(cert_st **)pcVar5 = pcVar5 + (long)iVar1 * 0x38 + 0x70;
      *(undefined4 *)(pcVar5 + 8) = 0;
      return 1;
    }
    ERR_put_error(0x14,0xbf,0xf7,"ssl_rsa.c",0x195);
    EVP_PKEY_free(pkey);
  }
  return 0;
}

