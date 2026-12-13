// 功能：功能未能确认；可见对 BIO_s_file、BIO_new 的调用。
// rea decompile_all
// name: SSL_use_PrivateKey_file
// address: 0x137738
// body: available
// range: 0x137738-0x137853 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int SSL_use_PrivateKey_file(SSL *ssl,char *file,int type)

{
  int iVar1;
  BIO_METHOD *type_00;
  BIO *bp;
  long lVar2;
  EVP_PKEY *pkey;
  int reason;
  int line;
  
  type_00 = BIO_s_file();
  bp = BIO_new(type_00);
  if (bp == (BIO *)0x0) {
    line = 0xfc;
    reason = 7;
  }
  else {
    lVar2 = BIO_ctrl(bp,0x6c,3,file);
    if ((int)lVar2 < 1) {
      line = 0x101;
      reason = 2;
    }
    else {
      if (type == 1) {
        pkey = PEM_read_bio_PrivateKey
                         (bp,(EVP_PKEY **)0x0,(undefined1 *)ssl[8].tlsext_session_ticket,
                          ssl[8].tls_session_ticket_ext_cb);
        reason = 9;
      }
      else {
        if (type != 2) {
          line = 0x10d;
          reason = 0x7c;
          goto LAB_00137774;
        }
        pkey = d2i_PrivateKey_bio(bp,(EVP_PKEY **)0x0);
        reason = 0xd;
      }
      if (pkey != (EVP_PKEY *)0x0) {
        iVar1 = SSL_use_PrivateKey(ssl,pkey);
        EVP_PKEY_free(pkey);
        goto LAB_00137784;
      }
      line = 0x111;
    }
  }
LAB_00137774:
  iVar1 = 0;
  ERR_put_error(0x14,0xcb,reason,"ssl/ssl_rsa.c",line);
LAB_00137784:
  BIO_free(bp);
  return iVar1;
}

