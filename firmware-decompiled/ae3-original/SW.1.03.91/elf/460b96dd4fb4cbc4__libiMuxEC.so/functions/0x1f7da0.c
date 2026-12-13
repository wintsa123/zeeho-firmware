// 功能：功能未能确认；可见对 SSL_get_SSL_CTX、SSL_new 的调用。
// rea decompile_all
// name: SSL_dup
// address: 0x1f7da0
// body: available
// range: 0x1f7da0-0x1f807b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


SSL * SSL_dup(SSL *ssl)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  SSL_CTX *ctx;
  SSL *to;
  cert_st *pcVar9;
  long lVar10;
  cb *cb;
  BIO *bp;
  _STACK *p_Var11;
  X509_NAME *xn;
  X509_NAME *pXVar12;
  void *pvVar13;
  SSL_METHOD *pSVar14;
  X509_STORE_CTX *extraout_x1;
  GEN_SESSION_CB pGVar15;
  X509_VERIFY_PARAM *from;
  SSL_SESSION *pSVar16;
  _func_3149 *p_Var17;
  
  ctx = SSL_get_SSL_CTX(ssl);
  to = SSL_new(ctx);
  if (to == (SSL *)0x0) {
    return (SSL *)0x0;
  }
  iVar6 = ssl->version;
  iVar8 = ssl->type;
  pSVar16 = ssl->session;
  pSVar14 = ssl->method;
  to->method = pSVar14;
  to->version = iVar6;
  to->type = iVar8;
  if (pSVar16 == (SSL_SESSION *)0x0) {
    (*pSVar14->ssl_free)(to);
    pSVar14 = ssl->method;
    to->method = pSVar14;
    (*pSVar14->ssl_new)(to);
    pcVar9 = ssl->cert;
    if (pcVar9 != (cert_st *)0x0) {
      if (to->cert != (cert_st *)0x0) {
        ssl_cert_free(to->cert);
        pcVar9 = ssl->cert;
      }
      pcVar9 = (cert_st *)ssl_cert_dup(pcVar9);
      to->cert = pcVar9;
      if (pcVar9 == (cert_st *)0x0) goto LAB_001f802c;
    }
    SSL_set_session_id_context(to,ssl->sid_ctx,ssl->sid_ctx_length);
  }
  else {
    SSL_copy_session_id(to,ssl);
  }
  iVar6 = ssl->references;
  uVar5 = *(undefined4 *)&ssl->field_0x1ac;
  to->options = ssl->options;
  to->references = iVar6;
  *(undefined4 *)&to->field_0x1ac = uVar5;
  lVar10 = SSL_ctrl(ssl,0x32,0,(void *)0x0);
  SSL_ctrl(to,0x33,lVar10,(void *)0x0);
  iVar6 = SSL_get_read_ahead(ssl);
  SSL_set_read_ahead(to,iVar6);
  pvVar13 = ssl->msg_callback_arg;
  to->msg_callback = ssl->msg_callback;
  to->msg_callback_arg = pvVar13;
  iVar6 = SSL_get_verify_mode(ssl);
  uVar7 = SSL_get_verify_callback((int)ssl,extraout_x1);
  SSL_set_verify(to,iVar6,(callback *)(ulong)uVar7);
  iVar6 = SSL_get_verify_depth(ssl);
  SSL_set_verify_depth(to,iVar6);
  pGVar15 = ssl->generate_session_id;
  to->generate_session_id = pGVar15;
  SSL_get_info_callback(ssl,(int)pGVar15,uVar7);
  SSL_set_info_callback(to,cb);
  *(undefined4 *)&to->ctx = *(undefined4 *)&ssl->ctx;
  iVar6 = CRYPTO_dup_ex_data(1,(CRYPTO_EX_DATA *)&to->verify_result,
                             (CRYPTO_EX_DATA *)&ssl->verify_result);
  if (iVar6 == 0) goto LAB_001f802c;
  if (ssl->rbio == (BIO *)0x0) {
    bp = ssl->wbio;
    if (bp != (BIO *)0x0) {
LAB_001f8014:
      lVar10 = BIO_ctrl(bp,0xc,0,&to->wbio);
      if (lVar10 == 0) goto LAB_001f802c;
    }
  }
  else {
    lVar10 = BIO_ctrl(ssl->rbio,0xc,0,&to->rbio);
    if (lVar10 == 0) goto LAB_001f802c;
    bp = ssl->wbio;
    if (bp != (BIO *)0x0) {
      if (bp != ssl->rbio) goto LAB_001f8014;
      to->wbio = to->rbio;
    }
  }
  iVar6 = ssl->in_handshake;
  p_Var17 = ssl->handshake_func;
  from = ssl->param;
  to->rwstate = ssl->rwstate;
  to->in_handshake = iVar6;
  to->handshake_func = p_Var17;
  iVar1 = ssl->new_session;
  iVar6 = ssl->quiet_shutdown;
  iVar2 = ssl->shutdown;
  iVar8 = ssl->state;
  iVar3 = ssl->rstate;
  iVar4 = ssl->hit;
  uVar7 = ssl->tlsext_hb_pending;
  to->server = ssl->server;
  to->new_session = iVar1;
  to->quiet_shutdown = iVar6;
  to->shutdown = iVar2;
  to->state = iVar8;
  to->rstate = iVar3;
  to->init_num = 0;
  to->hit = iVar4;
  to->tlsext_hb_pending = uVar7;
  X509_VERIFY_PARAM_inherit(to->param,from);
  if (&ssl->cipher_list->stack != (_STACK *)0x0) {
    p_Var11 = sk_dup(&ssl->cipher_list->stack);
    to->cipher_list = (stack_st_SSL_CIPHER *)p_Var11;
    if (p_Var11 == (_STACK *)0x0) goto LAB_001f802c;
  }
  if (&ssl->cipher_list_by_id->stack != (_STACK *)0x0) {
    p_Var11 = sk_dup(&ssl->cipher_list_by_id->stack);
    to->cipher_list_by_id = (stack_st_SSL_CIPHER *)p_Var11;
    if (p_Var11 == (_STACK *)0x0) goto LAB_001f802c;
  }
  p_Var11 = *(_STACK **)&(ssl->ex_data).dummy;
  if (p_Var11 == (_STACK *)0x0) {
    return to;
  }
  p_Var11 = sk_dup(p_Var11);
  if (p_Var11 != (_STACK *)0x0) {
    *(_STACK **)&(to->ex_data).dummy = p_Var11;
    iVar6 = 0;
    do {
      iVar8 = sk_num(p_Var11);
      if (iVar8 <= iVar6) {
        return to;
      }
      xn = sk_value(p_Var11,iVar6);
      pXVar12 = X509_NAME_dup(xn);
      pvVar13 = sk_set(p_Var11,iVar6,pXVar12);
      iVar6 = iVar6 + 1;
    } while (pvVar13 != (void *)0x0);
    X509_NAME_free(xn);
  }
LAB_001f802c:
  SSL_free(to);
  return (SSL *)0x0;
}

