// 功能：功能未能确认；可见对 X509_CRL_get_issuer、X509_NAME_cmp 的调用。
// rea decompile_all
// name: X509_CRL_diff
// address: 0x27bd80
// body: available
// range: 0x27bd80-0x27c07f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


X509_CRL * X509_CRL_diff(X509_CRL *param_1,X509_CRL *param_2,EVP_PKEY *param_3,EVP_MD *param_4)

{
  int iVar1;
  int iVar2;
  X509_NAME *pXVar3;
  X509_NAME *b;
  X509_CRL *x;
  undefined8 uVar4;
  X509_EXTENSION *ex;
  ASN1_INTEGER *serial;
  long lVar5;
  long lVar6;
  X509_REVOKED *local_8;
  
  lVar5._0_4_ = param_1[1].idp_flags;
  lVar5._4_4_ = param_1[1].idp_reasons;
  if ((lVar5 == 0) &&
     (lVar6._0_4_ = param_2[1].idp_flags, lVar6._4_4_ = param_2[1].idp_reasons, lVar6 == 0)) {
    if ((param_1[1].idp == (ISSUING_DIST_POINT *)0x0) ||
       (param_2[1].idp == (ISSUING_DIST_POINT *)0x0)) {
      iVar2 = 0x789;
      iVar1 = 0x82;
    }
    else {
      pXVar3 = (X509_NAME *)X509_CRL_get_issuer();
      b = (X509_NAME *)X509_CRL_get_issuer(param_2);
      iVar1 = X509_NAME_cmp(pXVar3,b);
      if (iVar1 == 0) {
        iVar1 = FUN_0027955c(param_1,param_2,0x5a);
        if (iVar1 == 0) {
          iVar2 = 0x793;
          iVar1 = 0x6e;
        }
        else {
          iVar1 = FUN_0027955c(param_1,param_2,0x302);
          if (iVar1 == 0) {
            iVar2 = 0x797;
            iVar1 = 0x80;
          }
          else {
            iVar1 = ASN1_INTEGER_cmp((ASN1_INTEGER *)param_2[1].idp,(ASN1_INTEGER *)param_1[1].idp);
            if (iVar1 < 1) {
              iVar2 = 0x79c;
              iVar1 = 0x84;
            }
            else {
              if ((param_3 == (EVP_PKEY *)0x0) ||
                 ((iVar1 = X509_CRL_verify(param_1,param_3), 0 < iVar1 &&
                  (iVar1 = X509_CRL_verify(param_2,param_3), 0 < iVar1)))) {
                x = X509_CRL_new();
                if ((x != (X509_CRL *)0x0) && (iVar1 = X509_CRL_set_version(x,1), iVar1 != 0)) {
                  pXVar3 = (X509_NAME *)X509_CRL_get_issuer(param_2);
                  iVar1 = X509_CRL_set_issuer_name(x,pXVar3);
                  if (iVar1 != 0) {
                    uVar4 = X509_CRL_get0_lastUpdate(param_2);
                    iVar1 = X509_CRL_set1_lastUpdate(x,uVar4);
                    if (iVar1 != 0) {
                      uVar4 = X509_CRL_get0_nextUpdate(param_2);
                      iVar1 = X509_CRL_set1_nextUpdate(x,uVar4);
                      if ((iVar1 != 0) &&
                         (iVar1 = X509_CRL_add1_ext_i2d(x,0x8c,param_1[1].idp,1,0), iVar1 != 0)) {
                        for (iVar1 = 0; iVar2 = X509_CRL_get_ext_count(param_2), iVar1 < iVar2;
                            iVar1 = iVar1 + 1) {
                          ex = X509_CRL_get_ext(param_2,iVar1);
                          iVar2 = X509_CRL_add_ext(x,ex,-1);
                          if (iVar2 == 0) goto LAB_0027c050;
                        }
                        uVar4 = X509_CRL_get_REVOKED(param_2);
                        for (iVar1 = 0; iVar2 = OPENSSL_sk_num(uVar4), iVar1 < iVar2;
                            iVar1 = iVar1 + 1) {
                          serial = (ASN1_INTEGER *)OPENSSL_sk_value(uVar4,iVar1);
                          iVar2 = X509_CRL_get0_by_serial(param_1,&local_8,serial);
                          if (iVar2 == 0) {
                            local_8 = (X509_REVOKED *)X509_REVOKED_dup(serial);
                            if (local_8 == (X509_REVOKED *)0x0) goto LAB_0027c050;
                            iVar2 = X509_CRL_add0_revoked(x,local_8);
                            if (iVar2 == 0) {
                              X509_REVOKED_free(local_8);
                              goto LAB_0027c050;
                            }
                          }
                        }
                        if (param_3 == (EVP_PKEY *)0x0 || param_4 == (EVP_MD *)0x0) {
                          return x;
                        }
                        iVar1 = X509_CRL_sign(x,param_3,param_4);
                        if (iVar1 != 0) {
                          return x;
                        }
                      }
                    }
                  }
                }
LAB_0027c050:
                ERR_put_error(0xb,0x69,0x41,"crypto/x509/x509_vfy.c",0x7e0);
                X509_CRL_free(x);
                return (X509_CRL *)0x0;
              }
              iVar2 = 0x7a2;
              iVar1 = 0x83;
            }
          }
        }
      }
      else {
        iVar2 = 0x78e;
        iVar1 = 0x81;
      }
    }
  }
  else {
    iVar2 = 0x784;
    iVar1 = 0x7f;
  }
  ERR_put_error(0xb,0x69,iVar1,"crypto/x509/x509_vfy.c",iVar2);
  return (X509_CRL *)0x0;
}

