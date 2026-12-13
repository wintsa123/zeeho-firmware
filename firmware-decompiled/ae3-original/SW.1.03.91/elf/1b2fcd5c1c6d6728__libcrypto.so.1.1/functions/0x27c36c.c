// 功能：功能未能确认；可见对 X509_VERIFY_PARAM_new、X509_VERIFY_PARAM_lookup 的调用。
// rea decompile_all
// name: X509_STORE_CTX_init
// address: 0x27c36c
// body: available
// range: 0x27c36c-0x27c5cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int X509_STORE_CTX_init(X509_STORE_CTX *ctx,X509_STORE *store,X509 *x509,stack_st_X509 *chain)

{
  int iVar1;
  code *pcVar2;
  X509_VERIFY_PARAM *pXVar3;
  X509_PURPOSE *xp;
  X509_VERIFY_PARAM *to;
  stack_st_X509_CRL *psVar4;
  
  ctx->ctx = store;
  *(X509 **)&ctx->current_method = x509;
  ctx->cert = (X509 *)chain;
  ctx->untrusted = (stack_st_X509 *)0x0;
  ctx->param = (X509_VERIFY_PARAM *)0x0;
  ctx->cleanup = (_func_1866 *)0x0;
  ctx->valid = 0;
  ctx->last_untrusted = 0;
  ctx->chain = (stack_st_X509 *)0x0;
  ctx->tree = (X509_POLICY_TREE *)0x0;
  ctx->explicit_policy = 0;
  *(undefined8 *)&ctx->error = 0;
  ctx->current_cert = (X509 *)0x0;
  ctx->current_issuer = (X509 *)0x0;
  ctx->current_crl = (X509_CRL *)0x0;
  ctx->current_crl_score = 0;
  ctx->current_reasons = 0;
  ctx->parent = (X509_STORE_CTX *)0x0;
  (ctx->ex_data).sk = (stack_st_void *)0x0;
  (ctx->ex_data).dummy = 0;
  if (store == (X509_STORE *)0x0) {
    ctx->lookup_crls = (_func_1865 *)0x0;
LAB_0027c3cc:
    ctx->get_issuer = FUN_00279664;
    if (store != (X509_STORE *)0x0) goto LAB_0027c47c;
LAB_0027c3dc:
    ctx->verify_cb = X509_STORE_CTX_get1_issuer;
    if (store != (X509_STORE *)0x0) goto LAB_0027c488;
LAB_0027c3ec:
    ctx->verify = (_func_1855 *)&DAT_00279078;
    if (store != (X509_STORE *)0x0) goto LAB_0027c494;
LAB_0027c3fc:
    ctx->other_ctx = FUN_0027a13c;
    if (store != (X509_STORE *)0x0) goto LAB_0027c4a0;
LAB_0027c40c:
    ctx->check_issued = FUN_0027aa30;
    if (store != (X509_STORE *)0x0) goto LAB_0027c4ac;
LAB_0027c41c:
    ctx->check_revocation = (_func_1859 *)0x0;
    if (store != (X509_STORE *)0x0) goto LAB_0027c4b8;
LAB_0027c424:
    ctx->get_crl = FUN_0027c734;
    if (store != (X509_STORE *)0x0) goto LAB_0027c4c4;
LAB_0027c434:
    ctx->check_crl = FUN_002799b4;
    if (store != (X509_STORE *)0x0) goto LAB_0027c4d0;
LAB_0027c444:
    ctx->cert_crl = FUN_0027981c;
    if (store != (X509_STORE *)0x0) goto LAB_0027c4dc;
LAB_0027c454:
    ctx->check_policy = X509_STORE_CTX_get1_certs;
    if (store != (X509_STORE *)0x0) goto LAB_0027c4e8;
LAB_0027c464:
    pcVar2 = X509_STORE_CTX_get1_crls;
  }
  else {
    ctx->lookup_crls = (_func_1865 *)(store->ex_data).sk;
    if (store->check_issued == (_func_1846 *)0x0) goto LAB_0027c3cc;
    ctx->get_issuer = (_func_1857 *)store->check_issued;
LAB_0027c47c:
    if (store->get_issuer == (_func_1845 *)0x0) goto LAB_0027c3dc;
    ctx->verify_cb = (_func_1856 *)store->get_issuer;
LAB_0027c488:
    if (store->verify_cb == (_func_1844 *)0x0) goto LAB_0027c3ec;
    ctx->verify = (_func_1855 *)store->verify_cb;
LAB_0027c494:
    if (store->verify == (_func_1843 *)0x0) goto LAB_0027c3fc;
    ctx->other_ctx = store->verify;
LAB_0027c4a0:
    if ((_func_1858 *)store->check_revocation == (_func_1858 *)0x0) goto LAB_0027c40c;
    ctx->check_issued = (_func_1858 *)store->check_revocation;
LAB_0027c4ac:
    if (store->get_crl == (_func_1848 *)0x0) goto LAB_0027c41c;
    ctx->check_revocation = (_func_1859 *)store->get_crl;
LAB_0027c4b8:
    if ((_func_1860 *)store->check_crl == (_func_1860 *)0x0) goto LAB_0027c424;
    ctx->get_crl = (_func_1860 *)store->check_crl;
LAB_0027c4c4:
    if (store->cert_crl == (_func_1850 *)0x0) goto LAB_0027c434;
    ctx->check_crl = (_func_1861 *)store->cert_crl;
LAB_0027c4d0:
    if ((_func_1862 *)store->lookup_certs == (_func_1862 *)0x0) goto LAB_0027c444;
    ctx->cert_crl = (_func_1862 *)store->lookup_certs;
LAB_0027c4dc:
    if (store->lookup_crls == (_func_1852 *)0x0) goto LAB_0027c454;
    ctx->check_policy = (_func_1863 *)store->lookup_crls;
LAB_0027c4e8:
    pcVar2 = store->cleanup;
    if (pcVar2 == (_func_1864 *)0x0) goto LAB_0027c464;
  }
  ctx->lookup_certs = pcVar2;
  pXVar3 = X509_VERIFY_PARAM_new();
  ctx->crls = (stack_st_X509_CRL *)pXVar3;
  if (pXVar3 == (X509_VERIFY_PARAM *)0x0) {
    iVar1 = 0x8f2;
    goto LAB_0027c508;
  }
  if (store == (X509_STORE *)0x0) {
    *(uint *)&pXVar3->inh_flags = (uint)pXVar3->inh_flags | 0x11;
LAB_0027c564:
    to = (X509_VERIFY_PARAM *)ctx->crls;
    pXVar3 = X509_VERIFY_PARAM_lookup("default");
    iVar1 = X509_VERIFY_PARAM_inherit(to,pXVar3);
    if (iVar1 != 0) {
      if (*(int *)&ctx->crls[1].stack.field_0x4 == 0) {
        iVar1 = X509_PURPOSE_get_by_id(ctx->crls[1].stack.num);
        xp = X509_PURPOSE_get0(iVar1);
        if (xp != (X509_PURPOSE *)0x0) {
          psVar4 = ctx->crls;
          iVar1 = X509_PURPOSE_get_trust(xp);
          *(int *)&psVar4[1].stack.field_0x4 = iVar1;
        }
      }
      iVar1 = CRYPTO_new_ex_data(5,ctx,(CRYPTO_EX_DATA *)&ctx->parent);
      if (iVar1 != 0) {
        return 1;
      }
      iVar1 = 0x916;
      goto LAB_0027c508;
    }
  }
  else {
    iVar1 = X509_VERIFY_PARAM_inherit(pXVar3,store->param);
    if (iVar1 != 0) goto LAB_0027c564;
  }
  iVar1 = 0x903;
LAB_0027c508:
  ERR_put_error(0xb,0x8f,0x41,"crypto/x509/x509_vfy.c",iVar1);
  X509_STORE_CTX_cleanup(ctx);
  return 0;
}

