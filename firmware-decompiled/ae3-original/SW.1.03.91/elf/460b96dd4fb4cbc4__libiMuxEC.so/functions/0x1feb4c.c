// 功能：功能未能确认；可见对 BIO_s_file、BIO_new 的调用。
// rea decompile_all
// name: FUN_001feb4c
// address: 0x1feb4c
// body: available
// range: 0x1feb4c-0x1feb4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001feb4c(SSL *param_1,void *param_2,int param_3)

{
  int iVar1;
  BIO_METHOD *type;
  BIO *bp;
  long lVar2;
  EVP_PKEY *pkey;
  int reason;
  
  type = BIO_s_file();
  bp = BIO_new(type);
  if (bp == (BIO *)0x0) {
    ERR_put_error(0x14,0xcb,7,"ssl_rsa.c",0x147);
    return 0;
  }
  lVar2 = BIO_ctrl(bp,0x6c,3,param_2);
  if (lVar2 < 1) {
    iVar1 = 0;
    ERR_put_error(0x14,0xcb,2,"ssl_rsa.c",0x14c);
  }
  else {
    if (param_3 == 1) {
      pkey = PEM_read_bio_PrivateKey
                       (bp,(EVP_PKEY **)0x0,*(undefined1 **)(param_1->psk_server_callback + 0xa8),
                        *(void **)(param_1->psk_server_callback + 0xb0));
      reason = 9;
    }
    else {
      if (param_3 != 2) {
        iVar1 = 0;
        ERR_put_error(0x14,0xcb,0x7c,"ssl_rsa.c",0x159);
        goto LAB_001febc0;
      }
      pkey = d2i_PrivateKey_bio(bp,(EVP_PKEY **)0x0);
      reason = 0xd;
    }
    if (pkey == (EVP_PKEY *)0x0) {
      iVar1 = 0;
      ERR_put_error(0x14,0xcb,reason,"ssl_rsa.c",0x15d);
    }
    else {
      iVar1 = SSL_use_PrivateKey(param_1,pkey);
      EVP_PKEY_free(pkey);
    }
  }
LAB_001febc0:
  BIO_free(bp);
  return iVar1;
}

