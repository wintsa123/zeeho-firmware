// 功能：功能未能确认；可见对 sk_num、sk_value 的调用。
// rea decompile_all
// name: FUN_002605ec
// address: 0x2605ec
// body: available
// range: 0x2605ec-0x2605ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_002605ec(X509_STORE_CTX *param_1,X509_CRL *param_2)

{
  time_t *t;
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  EVP_PKEY *r;
  ASN1_TIME *pAVar5;
  X509 *a;
  X509 *b;
  ulong uVar6;
  _func_1856 *p_Var7;
  X509 *x;
  _STACK *p_Var8;
  X509_STORE_CTX XStack_f8;
  
  iVar3 = param_1->error_depth;
  iVar2 = sk_num(&param_1->chain->stack);
  x = param_1->current_issuer;
  if (x == (X509 *)0x0) {
    if (iVar3 < iVar2 + -1) {
      x = sk_value(&param_1->chain->stack,iVar3 + 1);
    }
    else {
      x = sk_value(&param_1->chain->stack,iVar2 + -1);
      iVar3 = (*param_1->check_issued)(param_1,x,x);
      if (iVar3 == 0) {
        param_1->error = 0x21;
        iVar3 = (*param_1->verify_cb)(0,param_1);
        if (iVar3 == 0) goto LAB_00260804;
      }
    }
    if (x == (X509 *)0x0) {
      EVP_PKEY_free((EVP_PKEY *)0x0);
      return true;
    }
  }
  if (param_2->base_crl_number == (ASN1_INTEGER *)0x0) {
    if ((((uint)x->ex_flags >> 1 & 1) != 0) && (((uint)x->ex_kusage >> 1 & 1) == 0)) {
      param_1->error = 0x23;
      iVar3 = (*param_1->verify_cb)(0,param_1);
      if (iVar3 == 0) goto LAB_00260804;
    }
    uVar4 = param_1->current_crl_score;
    if ((uVar4 >> 7 & 1) == 0) {
      param_1->error = 0x2c;
      iVar3 = (*param_1->verify_cb)(0,param_1);
      if (iVar3 == 0) goto LAB_00260804;
      uVar4 = param_1->current_crl_score;
    }
    if ((uVar4 >> 3 & 1) == 0) {
      if (param_1->parent == (X509_STORE_CTX *)0x0) {
        iVar3 = X509_STORE_CTX_init(&XStack_f8,param_1->ctx,param_1->current_issuer,
                                    param_1->untrusted);
        if (iVar3 != 0) {
          XStack_f8.crls = param_1->crls;
          X509_STORE_CTX_set0_param(&XStack_f8,param_1->param);
          XStack_f8.verify_cb = param_1->verify_cb;
          XStack_f8.parent = param_1;
          iVar3 = X509_verify_cert(&XStack_f8);
          if (iVar3 < 1) {
            X509_STORE_CTX_cleanup(&XStack_f8);
          }
          else {
            p_Var8 = &param_1->chain->stack;
            iVar3 = sk_num(p_Var8);
            a = sk_value(p_Var8,iVar3 + -1);
            iVar3 = sk_num(&(XStack_f8.chain)->stack);
            b = sk_value(&(XStack_f8.chain)->stack,iVar3 + -1);
            iVar3 = X509_cmp(a,b);
            if (iVar3 == 0) {
              X509_STORE_CTX_cleanup(&XStack_f8);
              goto LAB_0026073c;
            }
            X509_STORE_CTX_cleanup(&XStack_f8);
          }
        }
      }
      param_1->error = 0x36;
      iVar3 = (*param_1->verify_cb)(0,param_1);
      if (iVar3 == 0) goto LAB_00260804;
    }
LAB_0026073c:
    if (((uint)param_2->idp_flags >> 1 & 1) != 0) {
      param_1->error = 0x29;
      iVar3 = (*param_1->verify_cb)(0,param_1);
      if (iVar3 == 0) goto LAB_00260804;
    }
  }
  if (((uint)param_1->current_crl_score >> 6 & 1) == 0) {
    t = &param_1->param->check_time;
    uVar6 = param_1->param->flags;
    pAVar5 = param_2->crl->lastUpdate;
    param_1->current_crl = param_2;
    if ((uVar6 & 2) == 0) {
      t = (time_t *)0x0;
    }
    iVar3 = X509_cmp_time(pAVar5,t);
    if (iVar3 == 0) {
      param_1->error = 0xf;
      iVar3 = (*param_1->verify_cb)(0,param_1);
joined_r0x00260800:
      if (iVar3 == 0) goto LAB_00260804;
    }
    else if (0 < iVar3) {
      param_1->error = 0xb;
      iVar3 = (*param_1->verify_cb)(0,param_1);
      goto joined_r0x00260800;
    }
    pAVar5 = param_2->crl->nextUpdate;
    if (pAVar5 != (ASN1_TIME *)0x0) {
      iVar3 = X509_cmp_time(pAVar5,t);
      if (iVar3 == 0) {
        param_1->error = 0x10;
        iVar3 = (*param_1->verify_cb)(0,param_1);
        if (iVar3 == 0) {
LAB_00260804:
          EVP_PKEY_free((EVP_PKEY *)0x0);
          return false;
        }
        param_1->current_crl = (X509_CRL *)0x0;
        goto LAB_00260628;
      }
      if ((iVar3 < 0) && (((uint)param_1->current_crl_score >> 1 & 1) == 0)) {
        param_1->error = 0xc;
        iVar3 = (*param_1->verify_cb)(0,param_1);
        if (iVar3 == 0) goto LAB_00260804;
      }
    }
    param_1->current_crl = (X509_CRL *)0x0;
  }
LAB_00260628:
  r = X509_get_pubkey(x);
  if (r == (EVP_PKEY *)0x0) {
    p_Var7 = param_1->verify_cb;
    iVar3 = 6;
  }
  else {
    iVar3 = X509_CRL_check_suiteb(param_2,r,param_1->param->flags);
    if (iVar3 != 0) {
      param_1->error = iVar3;
      iVar3 = (*param_1->verify_cb)(0,param_1);
      bVar1 = false;
      if (iVar3 == 0) goto LAB_00260658;
    }
    bVar1 = true;
    iVar3 = X509_CRL_verify(param_2,r);
    if (0 < iVar3) goto LAB_00260658;
    iVar3 = 8;
    p_Var7 = param_1->verify_cb;
  }
  param_1->error = iVar3;
  iVar3 = (*p_Var7)(0,param_1);
  bVar1 = iVar3 != 0;
LAB_00260658:
  EVP_PKEY_free(r);
  return bVar1;
}

