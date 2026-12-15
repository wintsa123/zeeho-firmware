// 功能：功能未能确认；可见对 X509_VERIFY_PARAM_new、ERR_put_error 的调用。
// rea decompile_all
// name: X509_STORE_CTX_init
// address: 0x260230
// body: available
// range: 0x260230-0x26054b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int X509_STORE_CTX_init(X509_STORE_CTX *ctx,X509_STORE *store,X509 *x509,stack_st_X509 *chain)

{
  _func_1858 *p_Var1;
  _func_1857 *p_Var2;
  int iVar3;
  X509_VERIFY_PARAM *pXVar4;
  code *pcVar5;
  _func_1859 *p_Var6;
  _func_1861 *p_Var7;
  _func_1864 *p_Var8;
  _func_1866 *p_Var9;
  _func_1855 *p_Var10;
  _func_1860 *p_Var11;
  _func_1862 *p_Var12;
  X509_VERIFY_PARAM *pXVar13;
  
  ctx->ctx = store;
  ctx->current_method = 0;
  ctx->cert = x509;
  ctx->untrusted = chain;
  ctx->crls = (stack_st_X509_CRL *)0x0;
  ctx->other_ctx = (void *)0x0;
  ctx->chain = (stack_st_X509 *)0x0;
  ctx->tree = (X509_POLICY_TREE *)0x0;
  ctx->error = 0;
  ctx->current_cert = (X509 *)0x0;
  ctx->current_issuer = (X509 *)0x0;
  ctx->current_crl = (X509_CRL *)0x0;
  ctx->current_crl_score = 0;
  ctx->current_reasons = 0;
  ctx->parent = (X509_STORE_CTX *)0x0;
  (ctx->ex_data).sk = (stack_st_void *)0x0;
  *(undefined8 *)&(ctx->ex_data).dummy = 0;
  ctx->valid = 0;
  ctx->last_untrusted = 0;
  ctx->explicit_policy = 0;
  ctx->error_depth = 0;
  pXVar4 = X509_VERIFY_PARAM_new();
  ctx->param = pXVar4;
  if (pXVar4 == (X509_VERIFY_PARAM *)0x0) {
    ERR_put_error(0xb,0x8f,0x41,"x509_vfy.c",0x94d);
    return 0;
  }
  if (store == (X509_STORE *)0x0) {
    pXVar4->inh_flags = pXVar4->inh_flags | 0x11;
    ctx->cleanup = (_func_1866 *)0x0;
    pXVar13 = X509_VERIFY_PARAM_lookup("default");
    iVar3 = X509_VERIFY_PARAM_inherit(pXVar4,pXVar13);
    if (iVar3 == 0) goto LAB_002602a8;
    pcVar5 = X509_STORE_get1_crls;
    ctx->verify = FUN_0025de88;
    ctx->verify_cb = (_func_1856 *)&DAT_0025d828;
    ctx->get_issuer = X509_STORE_CTX_get1_issuer;
    ctx->check_issued = FUN_0025d970;
    ctx->check_revocation = FUN_0025e8b8;
    ctx->get_crl = (_func_1860 *)0x0;
    ctx->check_crl = FUN_002605f0;
    ctx->cert_crl = FUN_0025db18;
    ctx->lookup_certs = X509_STORE_get1_certs;
LAB_00260374:
    ctx->lookup_crls = pcVar5;
    ctx->check_policy = FUN_0025d9d8;
    iVar3 = CRYPTO_new_ex_data(5,ctx,&ctx->ex_data);
    if (iVar3 != 0) {
      return 1;
    }
    ERR_put_error(0xb,0x8f,0x41,"x509_vfy.c",0x9a0);
  }
  else {
    iVar3 = X509_VERIFY_PARAM_inherit(pXVar4,store->param);
    p_Var9 = (_func_1866 *)store->cleanup;
    ctx->verify_cb = (_func_1856 *)store->verify_cb;
    ctx->cleanup = p_Var9;
    if (iVar3 != 0) {
      pXVar13 = ctx->param;
      pXVar4 = X509_VERIFY_PARAM_lookup("default");
      iVar3 = X509_VERIFY_PARAM_inherit(pXVar13,pXVar4);
      if (iVar3 != 0) {
        p_Var2 = (_func_1857 *)store->get_issuer;
        p_Var1 = FUN_0025d970;
        if (store->check_issued != (_func_1846 *)0x0) {
          p_Var1 = (_func_1858 *)store->check_issued;
        }
        ctx->check_issued = p_Var1;
        if (p_Var2 == (_func_1857 *)0x0) {
          ctx->get_issuer = X509_STORE_CTX_get1_issuer;
        }
        else {
          ctx->get_issuer = p_Var2;
        }
        if (store->verify_cb == (_func_1844 *)0x0) {
          p_Var10 = (_func_1855 *)store->verify;
          ctx->verify_cb = (_func_1856 *)&DAT_0025d828;
          if (p_Var10 == (_func_1855 *)0x0) goto LAB_002604c8;
LAB_0026045c:
          p_Var6 = (_func_1859 *)store->check_revocation;
          ctx->verify = p_Var10;
          if (p_Var6 != (_func_1859 *)0x0) goto LAB_00260468;
LAB_002604dc:
          p_Var11 = (_func_1860 *)store->get_crl;
          ctx->check_revocation = FUN_0025e8b8;
          if (p_Var11 == (_func_1860 *)0x0) goto LAB_002604f0;
LAB_00260474:
          p_Var7 = (_func_1861 *)store->check_crl;
          ctx->get_crl = p_Var11;
          if (p_Var7 != (_func_1861 *)0x0) goto LAB_00260480;
LAB_002604fc:
          p_Var12 = (_func_1862 *)store->cert_crl;
          ctx->check_crl = FUN_002605f0;
          if (p_Var12 == (_func_1862 *)0x0) goto LAB_00260510;
LAB_0026048c:
          p_Var8 = (_func_1864 *)store->lookup_certs;
          ctx->cert_crl = p_Var12;
          if (p_Var8 != (_func_1864 *)0x0) goto LAB_00260498;
LAB_00260524:
          ctx->lookup_certs = X509_STORE_get1_certs;
        }
        else {
          p_Var10 = (_func_1855 *)store->verify;
          ctx->verify_cb = (_func_1856 *)store->verify_cb;
          if (p_Var10 != (_func_1855 *)0x0) goto LAB_0026045c;
LAB_002604c8:
          ctx->verify = FUN_0025de88;
          p_Var6 = (_func_1859 *)store->check_revocation;
          if (p_Var6 == (_func_1859 *)0x0) goto LAB_002604dc;
LAB_00260468:
          p_Var11 = (_func_1860 *)store->get_crl;
          ctx->check_revocation = p_Var6;
          if (p_Var11 != (_func_1860 *)0x0) goto LAB_00260474;
LAB_002604f0:
          p_Var7 = (_func_1861 *)store->check_crl;
          ctx->get_crl = (_func_1860 *)0x0;
          if (p_Var7 == (_func_1861 *)0x0) goto LAB_002604fc;
LAB_00260480:
          p_Var12 = (_func_1862 *)store->cert_crl;
          ctx->check_crl = p_Var7;
          if (p_Var12 != (_func_1862 *)0x0) goto LAB_0026048c;
LAB_00260510:
          ctx->cert_crl = FUN_0025db18;
          p_Var8 = (_func_1864 *)store->lookup_certs;
          if (p_Var8 == (_func_1864 *)0x0) goto LAB_00260524;
LAB_00260498:
          ctx->lookup_certs = p_Var8;
        }
        pcVar5 = X509_STORE_get1_crls;
        if (store->lookup_crls != (_func_1852 *)0x0) {
          pcVar5 = store->lookup_crls;
        }
        goto LAB_00260374;
      }
    }
LAB_002602a8:
    ERR_put_error(0xb,0x8f,0x41,"x509_vfy.c",0x965);
  }
  X509_STORE_CTX_cleanup(ctx);
  return 0;
}

