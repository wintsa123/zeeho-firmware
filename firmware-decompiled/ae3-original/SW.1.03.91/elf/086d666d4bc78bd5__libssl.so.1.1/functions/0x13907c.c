// 功能：功能未能确认；可见对 SSL_SESSION_up_ref、CRYPTO_THREAD_write_lock 的调用。
// rea decompile_all
// name: SSL_CTX_add_session
// address: 0x13907c
// body: available
// range: 0x13907c-0x1391f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int SSL_CTX_add_session(SSL_CTX *s,SSL_SESSION *c)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  SSL_SESSION *ses;
  ssl_session_st **ppsVar5;
  long lVar6;
  long lVar7;
  ssl_session_st *psVar8;
  
  SSL_SESSION_up_ref(c);
  CRYPTO_THREAD_write_lock(*(undefined8 *)&s[1].read_ahead);
  ses = (SSL_SESSION *)OPENSSL_LH_insert(s->session_cache_size,c);
  if (ses == (SSL_SESSION *)0x0 || c == ses) {
    if (ses == (SSL_SESSION *)0x0) {
      lVar6 = OPENSSL_LH_retrieve(s->session_cache_size,c);
      if ((lVar6 != 0) || (c == (SSL_SESSION *)0x0)) goto LAB_001390d4;
      ses = c;
    }
    iVar4 = 0;
    SSL_SESSION_free(ses);
  }
  else {
    FUN_0013861c(s,ses);
    SSL_SESSION_free(ses);
LAB_001390d4:
    if ((c->tlsext_ecpointformatlist_length != 0) && (c->tlsext_hostname != (char *)0x0)) {
      FUN_0013861c(s,c);
    }
    ppsVar5 = &s->session_cache_tail;
    psVar8 = *ppsVar5;
    if (psVar8 == (ssl_session_st *)0x0) {
      s->session_cache_tail = c;
      *(SSL_SESSION **)&s->session_cache_mode = c;
      c->tlsext_hostname = (char *)ppsVar5;
      c->tlsext_ecpointformatlist_length = (size_t)&s->session_cache_mode;
    }
    else {
      c->tlsext_ecpointformatlist_length = (size_t)psVar8;
      psVar8->tlsext_hostname = (char *)c;
      c->tlsext_hostname = (char *)ppsVar5;
      s->session_cache_tail = c;
    }
    lVar6 = SSL_CTX_ctrl(s,0x2b,0,(void *)0x0);
    if (0 < lVar6) {
      piVar1 = &(s->stats).sess_cb_hit;
      while( true ) {
        lVar6 = SSL_CTX_ctrl(s,0x14,0,(void *)0x0);
        lVar7 = SSL_CTX_ctrl(s,0x2b,0,(void *)0x0);
        if ((((lVar6 <= lVar7) || (lVar6 = *(long *)&s->session_cache_mode, lVar6 == 0)) ||
            (*(long *)(lVar6 + 0x150) == 0)) || (iVar4 = FUN_00138edc(s,lVar6,0), iVar4 == 0))
        break;
        do {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar3) {
            *piVar1 = *piVar1 + 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
      }
    }
    iVar4 = 1;
  }
  CRYPTO_THREAD_unlock(*(undefined8 *)&s[1].read_ahead);
  return iVar4;
}

