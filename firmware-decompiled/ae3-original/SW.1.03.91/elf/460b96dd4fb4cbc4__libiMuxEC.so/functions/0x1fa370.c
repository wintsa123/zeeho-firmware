// 功能：功能未能确认；可见对 SSL_SESSION_new、SSL_get_default_timeout 的调用。
// rea decompile_all
// name: ssl_get_new_session
// address: 0x1fa370
// body: available
// range: 0x1fa370-0x1fa657 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 ssl_get_new_session(SSL *param_1,int param_2)

{
  uchar *id;
  int iVar1;
  uint uVar2;
  SSL_SESSION *ses;
  long lVar3;
  char *pcVar4;
  int iVar5;
  GEN_SESSION_CB pGVar6;
  GEN_SESSION_CB pGVar7;
  uint local_4;
  
  ses = SSL_SESSION_new();
  if (ses == (SSL_SESSION *)0x0) {
    return 0;
  }
  lVar3 = *(long *)((long)param_1->tls_session_secret_cb_arg + 0x48);
  if (lVar3 == 0) {
    lVar3 = SSL_get_default_timeout(param_1);
    *(long *)(ses->krb5_client_princ + 0x38) = lVar3;
  }
  else {
    *(long *)(ses->krb5_client_princ + 0x38) = lVar3;
  }
  if (param_1->session != (SSL_SESSION *)0x0) {
    SSL_SESSION_free(param_1->session);
    param_1->session = (SSL_SESSION *)0x0;
  }
  if (param_2 == 0) {
    uVar2 = param_1->sid_ctx_length;
    ses->session_id_length = 0;
joined_r0x001fa4a8:
    if (uVar2 < 0x21) {
      memcpy(ses->sid_ctx,param_1->sid_ctx,(ulong)uVar2);
      iVar1 = param_1->version;
      ses->sid_ctx_length = param_1->sid_ctx_length;
      param_1->session = ses;
      ses->ssl_version = iVar1;
      ses->krb5_client_princ[0x28] = '\0';
      ses->krb5_client_princ[0x29] = '\0';
      ses->krb5_client_princ[0x2a] = '\0';
      ses->krb5_client_princ[0x2b] = '\0';
      ses->krb5_client_princ[0x2c] = '\0';
      ses->krb5_client_princ[0x2d] = '\0';
      ses->krb5_client_princ[0x2e] = '\0';
      ses->krb5_client_princ[0x2f] = '\0';
      return 1;
    }
    iVar5 = 0x215;
  }
  else {
    iVar1 = param_1->version;
    if (iVar1 == 2) {
      iVar1 = *(int *)((long)&param_1->tlsext_ocsp_resp + 4);
      ses->ssl_version = 2;
      ses->session_id_length = 0x10;
      if (iVar1 != 0) goto LAB_001fa438;
LAB_001fa514:
      CRYPTO_lock(5,0xc,"ssl_sess.c",0x1df);
      pGVar6 = param_1->generate_session_id;
      if (pGVar6 == (GEN_SESSION_CB)0x0) {
        pGVar7 = *(GEN_SESSION_CB *)((long)param_1->tls_session_secret_cb_arg + 0x180);
        pGVar6 = FUN_001f9ea8;
        if (pGVar7 != (GEN_SESSION_CB)0x0) {
          pGVar6 = pGVar7;
        }
      }
      CRYPTO_lock(6,0xc,"ssl_sess.c",0x1e4);
      local_4 = ses->session_id_length;
      id = ses->session_id;
      iVar1 = (*pGVar6)(param_1,id,&local_4);
      if (iVar1 == 0) {
        iVar5 = 0x1ea;
        iVar1 = 0x12d;
        goto LAB_001fa5d0;
      }
      if (local_4 == 0) {
LAB_001fa5bc:
        iVar5 = 0x1f5;
        iVar1 = 0x12f;
LAB_001fa5d0:
        ERR_put_error(0x14,0xb5,iVar1,"ssl_sess.c",iVar5);
        SSL_SESSION_free(ses);
        return 0;
      }
      uVar2 = ses->session_id_length;
      if (uVar2 < local_4) goto LAB_001fa5bc;
      if ((local_4 < uVar2) && (param_1->version == 2)) {
        memset(id + local_4,0,(ulong)(uVar2 - local_4));
        uVar2 = ses->session_id_length;
      }
      else {
        ses->session_id_length = local_4;
        uVar2 = local_4;
      }
      iVar1 = SSL_has_matching_session_id(param_1,id,uVar2);
      if (iVar1 != 0) {
        iVar5 = 0x201;
        iVar1 = 0x12e;
        goto LAB_001fa5d0;
      }
    }
    else {
      if (((((iVar1 != 0x300) && (iVar1 != 0x301)) && (iVar1 != 0x302)) &&
          ((iVar1 != 0x303 && (iVar1 != 0x100)))) && ((iVar1 != 0xfeff && (iVar1 != 0xfefd)))) {
        iVar5 = 0x1c5;
        iVar1 = 0x103;
        goto LAB_001fa4bc;
      }
      iVar5 = *(int *)((long)&param_1->tlsext_ocsp_resp + 4);
      ses->ssl_version = iVar1;
      ses->session_id_length = 0x20;
      if (iVar5 == 0) goto LAB_001fa514;
LAB_001fa438:
      ses->session_id_length = 0;
    }
    if (param_1->tlsext_debug_arg == (char *)0x0) {
LAB_001fa450:
      uVar2 = param_1->sid_ctx_length;
      goto joined_r0x001fa4a8;
    }
    pcVar4 = BUF_strdup(param_1->tlsext_debug_arg);
    *(char **)(ses->krb5_client_princ + 0x88) = pcVar4;
    if (pcVar4 != (char *)0x0) goto LAB_001fa450;
    iVar5 = 0x20a;
  }
  iVar1 = 0x44;
LAB_001fa4bc:
  ERR_put_error(0x14,0xb5,iVar1,"ssl_sess.c",iVar5);
  SSL_SESSION_free(ses);
  return 0;
}

