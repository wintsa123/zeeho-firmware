// 功能：功能未能确认；可见对 ERR_clear_error、BIO_s_file 的调用。
// rea decompile_all
// name: FUN_00137958
// address: 0x137958
// body: available
// range: 0x137958-0x137b23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00137958(SSL_CTX *param_1,SSL *param_2,void *param_3)

{
  int iVar1;
  BIO_METHOD *type;
  BIO *bp;
  long lVar2;
  ulong uVar3;
  X509 *a;
  int iVar4;
  X509 *x;
  TLS_SESSION_TICKET_EXT *cb;
  tls_session_ticket_ext_cb_fn u;
  
  ERR_clear_error();
  if (param_1 == (SSL_CTX *)0x0) {
    cb = param_2[8].tlsext_session_ticket;
    u = param_2[8].tls_session_ticket_ext_cb;
  }
  else {
    cb = param_1->default_passwd_callback_userdata;
    u = (tls_session_ticket_ext_cb_fn)param_1->client_cert_cb;
  }
  type = BIO_s_file();
  bp = BIO_new(type);
  if (bp == (BIO *)0x0) {
    iVar4 = 0x262;
    iVar1 = 7;
LAB_001379a8:
    x = (X509 *)0x0;
    ERR_put_error(0x14,0xdc,iVar1,"ssl/ssl_rsa.c",iVar4);
  }
  else {
    lVar2 = BIO_ctrl(bp,0x6c,3,param_3);
    if ((int)lVar2 < 1) {
      iVar4 = 0x267;
      iVar1 = 2;
      goto LAB_001379a8;
    }
    x = PEM_read_bio_X509_AUX(bp,(X509 **)0x0,(undefined1 *)cb,u);
    if (x == (X509 *)0x0) {
      ERR_put_error(0x14,0xdc,9,"ssl/ssl_rsa.c",0x26e);
    }
    else {
      if (param_1 == (SSL_CTX *)0x0) {
        iVar1 = SSL_use_certificate(param_2,x);
      }
      else {
        iVar1 = SSL_CTX_use_certificate(param_1,x);
      }
      uVar3 = ERR_peek_error();
      if (uVar3 == 0) {
        if (iVar1 == 0) goto LAB_00137aac;
        if (param_1 == (SSL_CTX *)0x0) {
          lVar2 = SSL_ctrl(param_2,0x58,0,(void *)0x0);
          iVar4 = (int)lVar2;
        }
        else {
          lVar2 = SSL_CTX_ctrl(param_1,0x58,0,(void *)0x0);
          iVar4 = (int)lVar2;
        }
        if (iVar4 != 0) {
          do {
            a = PEM_read_bio_X509(bp,(X509 **)0x0,(undefined1 *)cb,u);
            if (a == (X509 *)0x0) {
              uVar3 = ERR_peek_last_error();
              if ((((uint)(uVar3 >> 0x18) & 0xff) != 9) || (((uint)uVar3 & 0xfff) != 0x6c))
              goto LAB_001379b8;
              ERR_clear_error();
              goto LAB_00137aac;
            }
            if (param_1 == (SSL_CTX *)0x0) {
              lVar2 = SSL_ctrl(param_2,0x59,0,a);
              iVar4 = (int)lVar2;
            }
            else {
              lVar2 = SSL_CTX_ctrl(param_1,0x59,0,a);
              iVar4 = (int)lVar2;
            }
          } while (iVar4 != 0);
          X509_free(a);
        }
      }
    }
  }
LAB_001379b8:
  iVar1 = 0;
LAB_00137aac:
  X509_free(x);
  BIO_free(bp);
  return iVar1;
}

