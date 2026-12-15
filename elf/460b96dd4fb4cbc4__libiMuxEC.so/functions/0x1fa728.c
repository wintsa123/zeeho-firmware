// 功能：功能未能确认；可见对 CRYPTO_add_lock、CRYPTO_lock 的调用。
// rea decompile_all
// name: SSL_CTX_add_session
// address: 0x1fa728
// body: available
// range: 0x1fa728-0x1faa1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int SSL_CTX_add_session(SSL_CTX *s,SSL_SESSION *c)

{
  SSL_SESSION *pSVar1;
  ssl_session_st *psVar2;
  long lVar3;
  long lVar4;
  void *pvVar5;
  ssl_session_st *psVar6;
  ssl_session_st *psVar7;
  _func_3088 *p_Var8;
  int iVar9;
  ssl_session_st **ppsVar10;
  
  CRYPTO_add_lock((int *)(c->krb5_client_princ + 0x30),1,0xe,"ssl_sess.c",0x2ee);
  CRYPTO_lock(9,0xc,"ssl_sess.c",0x2f3);
  pSVar1 = lh_insert((_LHASH *)s->sessions,c);
  if (pSVar1 == (SSL_SESSION *)0x0 || c == pSVar1) {
    if (pSVar1 == (SSL_SESSION *)0x0) {
      pvVar5 = lh_retrieve((_LHASH *)s->sessions,c);
      if (pvVar5 != (void *)0x0 || c == (SSL_SESSION *)0x0) goto LAB_001fa800;
      pSVar1 = c;
    }
    iVar9 = 0;
    SSL_SESSION_free(pSVar1);
  }
  else {
    psVar2 = *(ssl_session_st **)(pSVar1->krb5_client_princ + 0x80);
    ppsVar10 = &s->session_cache_head;
    if ((psVar2 != (ssl_session_st *)0x0) &&
       (psVar6 = *(ssl_session_st **)(pSVar1->krb5_client_princ + 0x78),
       psVar6 != (ssl_session_st *)0x0)) {
      if (psVar2 == (ssl_session_st *)&s->session_cache_tail) {
        if (psVar6 == (ssl_session_st *)ppsVar10) {
          s->session_cache_tail = (ssl_session_st *)0x0;
          s->session_cache_head = (ssl_session_st *)0x0;
        }
        else {
          s->session_cache_tail = psVar6;
          *(ssl_session_st **)(psVar6->krb5_client_princ + 0x80) = psVar2;
        }
      }
      else if (psVar6 == (ssl_session_st *)ppsVar10) {
        s->session_cache_head = psVar2;
        *(ssl_session_st ***)(psVar2->krb5_client_princ + 0x78) = ppsVar10;
      }
      else {
        *(ssl_session_st **)(psVar2->krb5_client_princ + 0x78) = psVar6;
        *(ssl_session_st **)(*(long *)(pSVar1->krb5_client_princ + 0x78) + 0x110) = psVar2;
      }
      pSVar1->krb5_client_princ[0x80] = '\0';
      pSVar1->krb5_client_princ[0x81] = '\0';
      pSVar1->krb5_client_princ[0x82] = '\0';
      pSVar1->krb5_client_princ[0x83] = '\0';
      pSVar1->krb5_client_princ[0x84] = '\0';
      pSVar1->krb5_client_princ[0x85] = '\0';
      pSVar1->krb5_client_princ[0x86] = '\0';
      pSVar1->krb5_client_princ[0x87] = '\0';
      pSVar1->krb5_client_princ[0x78] = '\0';
      pSVar1->krb5_client_princ[0x79] = '\0';
      pSVar1->krb5_client_princ[0x7a] = '\0';
      pSVar1->krb5_client_princ[0x7b] = '\0';
      pSVar1->krb5_client_princ[0x7c] = '\0';
      pSVar1->krb5_client_princ[0x7d] = '\0';
      pSVar1->krb5_client_princ[0x7e] = '\0';
      pSVar1->krb5_client_princ[0x7f] = '\0';
    }
    SSL_SESSION_free(pSVar1);
LAB_001fa800:
    ppsVar10 = &s->session_cache_head;
    psVar2 = *(ssl_session_st **)(c->krb5_client_princ + 0x80);
    if ((psVar2 != (ssl_session_st *)0x0) &&
       (psVar6 = *(ssl_session_st **)(c->krb5_client_princ + 0x78), psVar6 != (ssl_session_st *)0x0)
       ) {
      if (psVar2 == (ssl_session_st *)&s->session_cache_tail) {
        if (psVar6 == (ssl_session_st *)ppsVar10) {
          s->session_cache_tail = (ssl_session_st *)0x0;
          s->session_cache_head = (ssl_session_st *)0x0;
        }
        else {
          s->session_cache_tail = psVar6;
          *(ssl_session_st **)(psVar6->krb5_client_princ + 0x80) = psVar2;
        }
      }
      else if (psVar6 == (ssl_session_st *)ppsVar10) {
        s->session_cache_head = psVar2;
        *(ssl_session_st ***)(psVar2->krb5_client_princ + 0x78) = ppsVar10;
      }
      else {
        *(ssl_session_st **)(psVar2->krb5_client_princ + 0x78) = psVar6;
        *(ssl_session_st **)(*(long *)(c->krb5_client_princ + 0x78) + 0x110) = psVar2;
      }
      c->krb5_client_princ[0x80] = '\0';
      c->krb5_client_princ[0x81] = '\0';
      c->krb5_client_princ[0x82] = '\0';
      c->krb5_client_princ[0x83] = '\0';
      c->krb5_client_princ[0x84] = '\0';
      c->krb5_client_princ[0x85] = '\0';
      c->krb5_client_princ[0x86] = '\0';
      c->krb5_client_princ[0x87] = '\0';
      c->krb5_client_princ[0x78] = '\0';
      c->krb5_client_princ[0x79] = '\0';
      c->krb5_client_princ[0x7a] = '\0';
      c->krb5_client_princ[0x7b] = '\0';
      c->krb5_client_princ[0x7c] = '\0';
      c->krb5_client_princ[0x7d] = '\0';
      c->krb5_client_princ[0x7e] = '\0';
      c->krb5_client_princ[0x7f] = '\0';
    }
    psVar2 = s->session_cache_head;
    if (psVar2 == (ssl_session_st *)0x0) {
      s->session_cache_head = c;
      s->session_cache_tail = c;
      *(ssl_session_st ***)(c->krb5_client_princ + 0x78) = ppsVar10;
      *(ssl_session_st ***)(c->krb5_client_princ + 0x80) = &s->session_cache_tail;
    }
    else {
      *(ssl_session_st **)(c->krb5_client_princ + 0x80) = psVar2;
      *(SSL_SESSION **)(psVar2->krb5_client_princ + 0x78) = c;
      *(ssl_session_st ***)(c->krb5_client_princ + 0x78) = ppsVar10;
      s->session_cache_head = c;
    }
    lVar3 = SSL_CTX_ctrl(s,0x2b,0,(void *)0x0);
    if (0 < lVar3) {
      while( true ) {
        lVar3 = SSL_CTX_ctrl(s,0x14,0,(void *)0x0);
        lVar4 = SSL_CTX_ctrl(s,0x2b,0,(void *)0x0);
        if ((((lVar3 <= lVar4) || (psVar2 = s->session_cache_tail, psVar2 == (ssl_session_st *)0x0))
            || (psVar2->session_id_length == 0)) ||
           (psVar6 = lh_retrieve((_LHASH *)s->sessions,psVar2), psVar2 != psVar6)) break;
        pSVar1 = lh_delete((_LHASH *)s->sessions,psVar2);
        psVar6 = *(ssl_session_st **)(psVar2->krb5_client_princ + 0x80);
        if ((psVar6 != (ssl_session_st *)0x0) &&
           (psVar7 = *(ssl_session_st **)(psVar2->krb5_client_princ + 0x78),
           psVar7 != (ssl_session_st *)0x0)) {
          if (psVar6 == (ssl_session_st *)&s->session_cache_tail) {
            if ((ssl_session_st *)ppsVar10 == psVar7) {
              s->session_cache_tail = (ssl_session_st *)0x0;
              s->session_cache_head = (ssl_session_st *)0x0;
            }
            else {
              s->session_cache_tail = psVar7;
              *(ssl_session_st ***)(psVar7->krb5_client_princ + 0x80) = &s->session_cache_tail;
            }
          }
          else if ((ssl_session_st *)ppsVar10 == psVar7) {
            s->session_cache_head = psVar6;
            *(ssl_session_st ***)(psVar6->krb5_client_princ + 0x78) = ppsVar10;
          }
          else {
            *(ssl_session_st **)(psVar6->krb5_client_princ + 0x78) = psVar7;
            *(ssl_session_st **)(*(long *)(psVar2->krb5_client_princ + 0x78) + 0x110) = psVar6;
          }
          psVar2->krb5_client_princ[0x80] = '\0';
          psVar2->krb5_client_princ[0x81] = '\0';
          psVar2->krb5_client_princ[0x82] = '\0';
          psVar2->krb5_client_princ[0x83] = '\0';
          psVar2->krb5_client_princ[0x84] = '\0';
          psVar2->krb5_client_princ[0x85] = '\0';
          psVar2->krb5_client_princ[0x86] = '\0';
          psVar2->krb5_client_princ[0x87] = '\0';
          psVar2->krb5_client_princ[0x78] = '\0';
          psVar2->krb5_client_princ[0x79] = '\0';
          psVar2->krb5_client_princ[0x7a] = '\0';
          psVar2->krb5_client_princ[0x7b] = '\0';
          psVar2->krb5_client_princ[0x7c] = '\0';
          psVar2->krb5_client_princ[0x7d] = '\0';
          psVar2->krb5_client_princ[0x7e] = '\0';
          psVar2->krb5_client_princ[0x7f] = '\0';
        }
        p_Var8 = s->remove_session_cb;
        pSVar1->krb5_client_princ[0x10] = '\x01';
        pSVar1->krb5_client_princ[0x11] = '\0';
        pSVar1->krb5_client_princ[0x12] = '\0';
        pSVar1->krb5_client_princ[0x13] = '\0';
        if (p_Var8 != (_func_3088 *)0x0) {
          (*p_Var8)(s,pSVar1);
        }
        SSL_SESSION_free(pSVar1);
        (s->stats).sess_cache_full = (s->stats).sess_cache_full + 1;
      }
    }
    iVar9 = 1;
  }
  CRYPTO_lock(10,0xc,"ssl_sess.c",0x32e);
  return iVar9;
}

