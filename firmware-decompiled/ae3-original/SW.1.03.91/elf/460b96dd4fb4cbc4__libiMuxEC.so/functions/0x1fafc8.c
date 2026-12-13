// 功能：功能未能确认；可见对 SSL_SESSION_free、SSL_set_ssl_method 的调用。
// rea decompile_all
// name: SSL_set_session
// address: 0x1fafc8
// body: available
// range: 0x1fafc8-0x1fb0cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int SSL_set_session(SSL *to,SSL_SESSION *session)

{
  int iVar1;
  uint uVar2;
  SSL_METHOD *method;
  undefined8 uVar3;
  
  if (session == (SSL_SESSION *)0x0) {
    if (to->session != (SSL_SESSION *)0x0) {
      SSL_SESSION_free(to->session);
      to->session = (SSL_SESSION *)0x0;
    }
    uVar2 = 1;
    if (to->method != *(SSL_METHOD **)to->psk_server_callback) {
      iVar1 = SSL_set_ssl_method(to,*(SSL_METHOD **)to->psk_server_callback);
      uVar2 = (uint)(iVar1 != 0);
    }
  }
  else {
    method = (SSL_METHOD *)
             (**(code **)(*(long *)to->psk_server_callback + 0xb8))(session->ssl_version);
    if ((method == (SSL_METHOD *)0x0) &&
       (method = (*to->method->get_ssl_method)(session->ssl_version), method == (ssl_method_st *)0x0
       )) {
      ERR_put_error(0x14,0xc3,0xf0,"ssl_sess.c",0x398);
      return 0;
    }
    if ((to->method == method) || (iVar1 = SSL_set_ssl_method(to,method), uVar2 = 0, iVar1 != 0)) {
      CRYPTO_add_lock((int *)(session->krb5_client_princ + 0x30),1,0xe,"ssl_sess.c",0x3b0);
      if (to->session != (SSL_SESSION *)0x0) {
        SSL_SESSION_free(to->session);
      }
      uVar3 = *(undefined8 *)(session->krb5_client_princ + 0x28);
      to->session = session;
      *(undefined8 *)&to->debug = uVar3;
      uVar2 = 1;
    }
  }
  return uVar2;
}

