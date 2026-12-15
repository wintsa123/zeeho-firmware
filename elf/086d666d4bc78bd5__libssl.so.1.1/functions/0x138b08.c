// 功能：功能未能确认；可见对 CRYPTO_malloc、memcpy 的调用。
// rea decompile_all
// name: FUN_00138b08
// address: 0x138b08
// body: available
// range: 0x138b08-0x138d8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


SSL_SESSION * FUN_00138b08(void *param_1,int param_2)

{
  int iVar1;
  SSL_SESSION *ses;
  long lVar2;
  sess_cert_st *psVar3;
  ssl_session_st *psVar4;
  uchar *puVar5;
  size_t sVar6;
  char *pcVar7;
  
  ses = CRYPTO_malloc(0x2b8,"ssl/ssl_sess.c",0x6e);
  if (ses != (SSL_SESSION *)0x0) {
    memcpy(ses,param_1,0x2b8);
    *(undefined8 *)&ses->not_resumable = 0;
    ses->sess_cert = (sess_cert_st *)0x0;
    ses->verify_result = 0;
    ses->timeout = 0;
    ses->prev = (ssl_session_st *)0x0;
    ses->next = (ssl_session_st **)0x0;
    ses->tlsext_hostname = (char *)0x0;
    ses->tlsext_ecpointformatlist_length = 0;
    ses->tlsext_ecpointformatlist = (uchar *)0x0;
    ses->tlsext_ellipticcurvelist = (uchar *)0x0;
    ses->tlsext_ticklen = 0;
    ses->tlsext_tick_lifetime_hint = 0;
    ses[1].master_key[0xc] = '\0';
    ses[1].master_key[0xd] = '\0';
    ses[1].master_key[0xe] = '\0';
    ses[1].master_key[0xf] = '\0';
    ses[1].master_key[0x10] = '\0';
    ses[1].master_key[0x11] = '\0';
    ses[1].master_key[0x12] = '\0';
    ses[1].master_key[0x13] = '\0';
    ses[1].master_key[0x24] = '\0';
    ses[1].master_key[0x25] = '\0';
    ses[1].master_key[0x26] = '\0';
    ses[1].master_key[0x27] = '\0';
    ses[1].master_key[0x28] = '\0';
    ses[1].master_key[0x29] = '\0';
    ses[1].master_key[0x2a] = '\0';
    ses[1].master_key[0x2b] = '\0';
    *(undefined8 *)(ses[1].master_key + 0x2c) = 0;
    ses->compress_meth = 1;
    lVar2 = CRYPTO_THREAD_lock_new();
    *(long *)(ses[1].session_id + 0x10) = lVar2;
    if ((lVar2 != 0) && (iVar1 = CRYPTO_new_ex_data(2,ses,(CRYPTO_EX_DATA *)&ses->next), iVar1 != 0)
       ) {
      if (*(long *)((long)param_1 + 0x1b8) != 0) {
        iVar1 = X509_up_ref();
        if (iVar1 == 0) goto LAB_00138b40;
        ses->verify_result = *(long *)((long)param_1 + 0x1b8);
      }
      if (*(long *)((long)param_1 + 0x1c8) != 0) {
        lVar2 = X509_chain_up_ref();
        ses->timeout = lVar2;
        if (lVar2 == 0) goto LAB_00138b40;
      }
      if (*(char **)((long)param_1 + 0x1a0) != (char *)0x0) {
        pcVar7 = CRYPTO_strdup(*(char **)((long)param_1 + 0x1a0),"ssl/ssl_sess.c",0xa6);
        *(char **)&ses->not_resumable = pcVar7;
        if (pcVar7 == (char *)0x0) goto LAB_00138b40;
      }
      if (*(char **)((long)param_1 + 0x1a8) != (char *)0x0) {
        psVar3 = (sess_cert_st *)
                 CRYPTO_strdup(*(char **)((long)param_1 + 0x1a8),"ssl/ssl_sess.c",0xac);
        ses->sess_cert = psVar3;
        if (psVar3 == (sess_cert_st *)0x0) goto LAB_00138b40;
      }
      if (*(long *)((long)param_1 + 0x208) != 0) {
        psVar4 = (ssl_session_st *)OPENSSL_sk_dup();
        ses->prev = psVar4;
        if (psVar4 == (ssl_session_st *)0x0) goto LAB_00138b40;
      }
      iVar1 = CRYPTO_dup_ex_data(2,(CRYPTO_EX_DATA *)&ses->next,
                                 (CRYPTO_EX_DATA *)((long)param_1 + 0x210));
      if (iVar1 != 0) {
        if (*(char **)((long)param_1 + 0x228) != (char *)0x0) {
          puVar5 = (uchar *)CRYPTO_strdup(*(char **)((long)param_1 + 0x228),"ssl/ssl_sess.c",0xbf);
          ses->tlsext_ecpointformatlist = puVar5;
          if (puVar5 == (uchar *)0x0) goto LAB_00138b40;
        }
        if (*(long *)((long)param_1 + 0x238) != 0) {
          puVar5 = (uchar *)CRYPTO_memdup(*(long *)((long)param_1 + 0x238),
                                          *(undefined8 *)((long)param_1 + 0x230),"ssl/ssl_sess.c",
                                          200);
          ses->tlsext_ellipticcurvelist = puVar5;
          if (puVar5 == (uchar *)0x0) goto LAB_00138b40;
        }
        if (*(long *)((long)param_1 + 0x248) != 0) {
          sVar6 = CRYPTO_memdup(*(long *)((long)param_1 + 0x248),
                                *(long *)((long)param_1 + 0x240) << 1,"ssl/ssl_sess.c",0xd0);
          ses->tlsext_ticklen = sVar6;
          if (sVar6 == 0) goto LAB_00138b40;
        }
        if ((param_2 == 0) || (*(long *)((long)param_1 + 0x250) == 0)) {
          ses[1].ssl_version = 0;
          ses[1].key_arg_length = 0;
          ses[1].key_arg[0] = '\0';
          ses[1].key_arg[1] = '\0';
          ses[1].key_arg[2] = '\0';
          ses[1].key_arg[3] = '\0';
          ses[1].key_arg[4] = '\0';
          ses[1].key_arg[5] = '\0';
          ses[1].key_arg[6] = '\0';
          ses[1].key_arg[7] = '\0';
        }
        else {
          lVar2 = CRYPTO_memdup(*(long *)((long)param_1 + 0x250),
                                *(undefined8 *)((long)param_1 + 600),"ssl/ssl_sess.c",0xd8);
          ses->tlsext_tick_lifetime_hint = lVar2;
          if (lVar2 == 0) goto LAB_00138b40;
        }
        if (*(long *)((long)param_1 + 0x278) != 0) {
          lVar2 = CRYPTO_memdup(*(long *)((long)param_1 + 0x278),
                                *(undefined8 *)((long)param_1 + 0x280),"ssl/ssl_sess.c",0xe2);
          *(long *)(ses[1].master_key + 0xc) = lVar2;
          if (lVar2 == 0) goto LAB_00138b40;
        }
        if (*(char **)((long)param_1 + 0x290) != (char *)0x0) {
          pcVar7 = CRYPTO_strdup(*(char **)((long)param_1 + 0x290),"ssl/ssl_sess.c",0xe9);
          *(char **)(ses[1].master_key + 0x24) = pcVar7;
          if (pcVar7 == (char *)0x0) goto LAB_00138b40;
        }
        if (*(long *)((long)param_1 + 0x298) == 0) {
          return ses;
        }
        lVar2 = CRYPTO_memdup(*(long *)((long)param_1 + 0x298),
                              *(undefined8 *)((long)param_1 + 0x2a0),"ssl/ssl_sess.c",0xf2);
        *(long *)(ses[1].master_key + 0x2c) = lVar2;
        if (lVar2 != 0) {
          return ses;
        }
      }
    }
  }
LAB_00138b40:
  ERR_put_error(0x14,0x15c,0x41,"ssl/ssl_sess.c",0xf9);
  SSL_SESSION_free(ses);
  return (SSL_SESSION *)0x0;
}

