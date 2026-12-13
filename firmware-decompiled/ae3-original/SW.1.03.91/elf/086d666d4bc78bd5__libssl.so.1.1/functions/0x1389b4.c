// 功能：功能未能确认；可见对 DataMemoryBarrier、CRYPTO_free_ex_data 的调用。
// rea decompile_all
// name: SSL_SESSION_free
// address: 0x1389b4
// body: available
// range: 0x1389b4-0x138b07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x138afc to 0x11e210 <EXTERNAL>::CRYPTO_clear_free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void SSL_SESSION_free(SSL_SESSION *ses)

{
  uint *puVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  
  if (ses == (SSL_SESSION *)0x0) {
    return;
  }
  puVar1 = &ses->compress_meth;
  do {
    uVar2 = *puVar1;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(puVar1,0x10);
    if (bVar4) {
      *puVar1 = uVar2 - 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  if (uVar2 == 1) {
    DataMemoryBarrier(2,1);
  }
  else if (0 < (int)(uVar2 - 1)) {
    return;
  }
  CRYPTO_free_ex_data(2,ses,(CRYPTO_EX_DATA *)&ses->next);
  OPENSSL_cleanse(ses->session_id + 8,0x100);
  OPENSSL_cleanse(ses->krb5_client_princ + 200,0x20);
  X509_free((X509 *)ses->verify_result);
  OPENSSL_sk_pop_free(ses->timeout,X509_free);
  OPENSSL_sk_free(ses->prev);
  CRYPTO_free(ses->tlsext_ecpointformatlist);
  CRYPTO_free((void *)ses->tlsext_tick_lifetime_hint);
  CRYPTO_free(ses->tlsext_ellipticcurvelist);
  ses->tlsext_ellipticcurvelist_length = 0;
  ses->tlsext_ellipticcurvelist = (uchar *)0x0;
  CRYPTO_free((void *)ses->tlsext_ticklen);
  ses->tlsext_tick = (uchar *)0x0;
  ses->tlsext_ticklen = 0;
  CRYPTO_free(*(void **)&ses->not_resumable);
  CRYPTO_free(ses->sess_cert);
  CRYPTO_free(*(void **)(ses[1].master_key + 0x24));
  CRYPTO_free(*(void **)(ses[1].master_key + 0xc));
  CRYPTO_free(*(void **)(ses[1].master_key + 0x2c));
  CRYPTO_THREAD_lock_free(*(undefined8 *)(ses[1].session_id + 0x10));
  CRYPTO_clear_free(ses,0x2b8,"ssl/ssl_sess.c",0x32e);
  return;
}

