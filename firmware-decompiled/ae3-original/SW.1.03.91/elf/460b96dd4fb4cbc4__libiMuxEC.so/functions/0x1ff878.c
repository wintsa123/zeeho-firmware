// 功能：功能未能确认；可见对 ERR_clear_error、BIO_s_file 的调用。
// rea decompile_all
// name: SSL_CTX_use_certificate_chain_file
// address: 0x1ff878
// body: available
// range: 0x1ff878-0x1ffa3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int SSL_CTX_use_certificate_chain_file(SSL_CTX *ctx,char *file)

{
  int iVar1;
  BIO_METHOD *type;
  BIO *bp;
  long lVar2;
  X509 *x;
  ulong uVar3;
  X509 *a;
  
  ERR_clear_error();
  type = BIO_s_file();
  bp = BIO_new(type);
  if (bp == (BIO *)0x0) {
    ERR_put_error(0x14,0xdc,7,"ssl_rsa.c",0x2b8);
    return 0;
  }
  lVar2 = BIO_ctrl(bp,0x6c,3,file);
  if (lVar2 < 1) {
    iVar1 = 0;
    ERR_put_error(0x14,0xdc,2,"ssl_rsa.c",0x2bd);
  }
  else {
    x = PEM_read_bio_X509_AUX
                  (bp,(X509 **)0x0,ctx->default_passwd_callback,
                   ctx->default_passwd_callback_userdata);
    if (x == (X509 *)0x0) {
      iVar1 = 0;
      ERR_put_error(0x14,0xdc,9,"ssl_rsa.c",0x2c4);
    }
    else {
      iVar1 = SSL_CTX_use_certificate(ctx,x);
      uVar3 = ERR_peek_error();
      if (iVar1 == 0 || uVar3 != 0) {
LAB_001ff8f8:
        iVar1 = 0;
      }
      else {
        SSL_CTX_ctrl(ctx,0x58,0,(void *)0x0);
        do {
          a = PEM_read_bio_X509(bp,(X509 **)0x0,ctx->default_passwd_callback,
                                ctx->default_passwd_callback_userdata);
          if (a == (X509 *)0x0) {
            uVar3 = ERR_peek_last_error();
            if ((((uint)(uVar3 >> 0x18) & 0xff) != 9) || (((uint)uVar3 & 0xfff) != 0x6c))
            goto LAB_001ff8f8;
            ERR_clear_error();
            goto LAB_001ff8fc;
          }
          lVar2 = SSL_CTX_ctrl(ctx,0x59,0,a);
        } while ((int)lVar2 != 0);
        X509_free(a);
        iVar1 = 0;
      }
LAB_001ff8fc:
      X509_free(x);
    }
  }
  BIO_free(bp);
  return iVar1;
}

