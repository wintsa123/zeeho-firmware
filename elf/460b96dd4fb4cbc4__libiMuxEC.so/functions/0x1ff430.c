// 功能：功能未能确认；可见对 ERR_put_error、ssl_cert_inst 的调用。
// rea decompile_all
// name: SSL_CTX_use_PrivateKey
// address: 0x1ff430
// body: available
// range: 0x1ff430-0x1ff69b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int SSL_CTX_use_PrivateKey(SSL_CTX *ctx,EVP_PKEY *pkey)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  EVP_PKEY *to;
  cert_st *pcVar4;
  long lVar5;
  
  if (pkey == (EVP_PKEY *)0x0) {
    ERR_put_error(0x14,0xae,0x43,"ssl_rsa.c",0x261);
    return 0;
  }
  iVar1 = ssl_cert_inst(&ctx->cert);
  if (iVar1 == 0) {
    ERR_put_error(0x14,0xae,0x41,"ssl_rsa.c",0x265);
    return 0;
  }
  pcVar4 = ctx->cert;
  if (pkey->type == 0x1c) {
    if ((*(X509 **)(pcVar4 + 0x118) == (X509 *)0x0) ||
       (iVar1 = X509_check_private_key(*(X509 **)(pcVar4 + 0x118),pkey), iVar1 == 0)) {
      if ((*(X509 **)(pcVar4 + 0x150) == (X509 *)0x0) ||
         (iVar1 = X509_check_private_key(*(X509 **)(pcVar4 + 0x150),pkey), iVar1 == 0)) {
        ERR_clear_error();
        goto LAB_001ff5e8;
      }
      iVar1 = 4;
      ERR_clear_error();
    }
    else {
      iVar1 = 3;
      ERR_clear_error();
    }
  }
  else {
    iVar1 = ssl_cert_type(0,pkey);
    if (iVar1 < 0) {
LAB_001ff5e8:
      ERR_put_error(0x14,0xc1,0xf7,"ssl_rsa.c",0xc2);
      return 0;
    }
  }
  lVar5 = (long)iVar1;
  if (*(X509 **)(pcVar4 + lVar5 * 0x38 + 0x70) != (X509 *)0x0) {
    to = X509_get_pubkey(*(X509 **)(pcVar4 + lVar5 * 0x38 + 0x70));
    if (to == (EVP_PKEY *)0x0) {
      ERR_put_error(0x14,0xc1,0x41,"ssl_rsa.c",0xca);
      EVP_PKEY_free((EVP_PKEY *)0x0);
      return 0;
    }
    EVP_PKEY_copy_parameters(to,pkey);
    EVP_PKEY_free(to);
    ERR_clear_error();
    if (((pkey->type != 6) || (uVar3 = RSA_flags((pkey->pkey).rsa), (uVar3 & 1) == 0)) &&
       (iVar2 = X509_check_private_key(*(X509 **)(pcVar4 + lVar5 * 0x38 + 0x70),pkey), iVar2 == 0))
    {
      X509_free(*(X509 **)(pcVar4 + lVar5 * 0x38 + 0x70));
      *(undefined8 *)(pcVar4 + lVar5 * 0x38 + 0x70) = 0;
      return 0;
    }
  }
  if (*(EVP_PKEY **)(pcVar4 + lVar5 * 0x38 + 0x78) != (EVP_PKEY *)0x0) {
    EVP_PKEY_free(*(EVP_PKEY **)(pcVar4 + lVar5 * 0x38 + 0x78));
  }
  CRYPTO_add_lock(&pkey->references,1,10,"ssl_rsa.c",0xe8);
  *(EVP_PKEY **)(pcVar4 + lVar5 * 0x38 + 0x78) = pkey;
  *(cert_st **)pcVar4 = pcVar4 + (long)iVar1 * 0x38 + 0x70;
  *(undefined4 *)(pcVar4 + 8) = 0;
  return 1;
}

