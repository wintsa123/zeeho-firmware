// 功能：功能未能确认；可见对 ERR_put_error、X509_NAME_cmp 的调用。
// rea decompile_all
// name: FUN_0025fb7c
// address: 0x25fb7c
// body: available
// range: 0x25fb7c-0x25fb7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


X509_CRL * FUN_0025fb7c(X509_CRL *param_1,X509_CRL *param_2,EVP_PKEY *param_3,EVP_MD *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  X509_CRL *x;
  X509_EXTENSION *ex;
  undefined8 *puVar4;
  _STACK *p_Var5;
  X509_REVOKED *pXStack_8;
  
  if ((param_1->base_crl_number != (ASN1_INTEGER *)0x0) ||
     (param_2->base_crl_number != (ASN1_INTEGER *)0x0)) {
    ERR_put_error(0xb,0x69,0x7f,"x509_vfy.c",0x823);
    return (X509_CRL *)0x0;
  }
  if ((param_1->crl_number == (ASN1_INTEGER *)0x0) || (param_2->crl_number == (ASN1_INTEGER *)0x0))
  {
    ERR_put_error(0xb,0x69,0x82,"x509_vfy.c",0x828);
    return (X509_CRL *)0x0;
  }
  iVar1 = X509_NAME_cmp(param_1->crl->issuer,param_2->crl->issuer);
  if (iVar1 == 0) {
    iVar1 = FUN_0025d830(param_1,param_2,0x5a);
    if (iVar1 == 0) {
      iVar2 = 0x832;
      iVar1 = 0x6e;
    }
    else {
      iVar1 = FUN_0025d830(param_1,param_2,0x302);
      if (iVar1 == 0) {
        iVar2 = 0x836;
        iVar1 = 0x80;
      }
      else {
        iVar1 = ASN1_INTEGER_cmp(param_2->crl_number,param_1->crl_number);
        if (iVar1 < 1) {
          iVar2 = 0x83b;
          iVar1 = 0x84;
        }
        else {
          if ((param_3 == (EVP_PKEY *)0x0) ||
             ((iVar1 = X509_CRL_verify(param_1,param_3), 0 < iVar1 &&
              (iVar1 = X509_CRL_verify(param_2,param_3), 0 < iVar1)))) {
            x = X509_CRL_new();
            if (x == (X509_CRL *)0x0) {
              ERR_put_error(0xb,0x69,0x41,"x509_vfy.c",0x87f);
              return (X509_CRL *)0x0;
            }
            iVar1 = X509_CRL_set_version(x,1);
            if ((((iVar1 != 0) &&
                 (iVar1 = X509_CRL_set_issuer_name(x,param_2->crl->issuer), iVar1 != 0)) &&
                (iVar1 = X509_CRL_set_lastUpdate(x,param_2->crl->lastUpdate), iVar1 != 0)) &&
               ((iVar1 = X509_CRL_set_nextUpdate(x,param_2->crl->nextUpdate), iVar1 != 0 &&
                (iVar1 = X509_CRL_add1_ext_i2d(x,0x8c,param_1->crl_number,1,0), iVar1 != 0)))) {
              iVar1 = 0;
              do {
                iVar2 = X509_CRL_get_ext_count(param_2);
                if (iVar2 <= iVar1) {
                  p_Var5 = &param_2->crl->revoked->stack;
                  iVar1 = 0;
                  goto LAB_0025fdb8;
                }
                ex = X509_CRL_get_ext(param_2,iVar1);
                iVar2 = X509_CRL_add_ext(x,ex,-1);
                iVar1 = iVar1 + 1;
              } while (iVar2 != 0);
            }
            goto LAB_0025fc60;
          }
          iVar2 = 0x841;
          iVar1 = 0x83;
        }
      }
    }
  }
  else {
    iVar2 = 0x82d;
    iVar1 = 0x81;
  }
  ERR_put_error(0xb,0x69,iVar1,"x509_vfy.c",iVar2);
  return (X509_CRL *)0x0;
  while( true ) {
    pXStack_8 = (X509_REVOKED *)X509_REVOKED_dup(puVar4);
    if (pXStack_8 == (X509_REVOKED *)0x0) goto LAB_0025fc60;
    iVar2 = X509_CRL_add0_revoked(x,pXStack_8);
    if (iVar2 == 0) break;
LAB_0025fdb8:
    do {
      iVar3 = sk_num(p_Var5);
      iVar2 = iVar1 + 1;
      if (iVar3 <= iVar1) {
        if (param_3 == (EVP_PKEY *)0x0 || param_4 == (EVP_MD *)0x0) {
          return x;
        }
        iVar1 = X509_CRL_sign(x,param_3,param_4);
        if (iVar1 != 0) {
          return x;
        }
        goto LAB_0025fc60;
      }
      puVar4 = sk_value(p_Var5,iVar1);
      iVar3 = X509_CRL_get0_by_serial(param_1,&pXStack_8,(ASN1_INTEGER *)*puVar4);
      iVar1 = iVar2;
    } while (iVar3 != 0);
  }
  X509_REVOKED_free(pXStack_8);
LAB_0025fc60:
  ERR_put_error(0xb,0x69,0x41,"x509_vfy.c",0x87f);
  X509_CRL_free(x);
  return (X509_CRL *)0x0;
}

