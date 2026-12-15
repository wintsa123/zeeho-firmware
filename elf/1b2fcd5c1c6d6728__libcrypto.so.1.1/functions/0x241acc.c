// 功能：功能未能确认；可见对 ERR_put_error、PKCS12_verify_mac 的调用。
// rea decompile_all
// name: PKCS12_parse
// address: 0x241acc
// body: available
// range: 0x241acc-0x241dbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int PKCS12_parse(PKCS12 *p12,char *pass,EVP_PKEY **pkey,X509 **cert,stack_st_X509 **ca)

{
  int iVar1;
  int iVar2;
  stack_st_PKCS7 *psVar3;
  PKCS7 *p7;
  stack_st_PKCS12_SAFEBAG *psVar4;
  stack_st_X509 *psVar5;
  X509 *x509;
  long lVar6;
  
  if (pkey != (EVP_PKEY **)0x0) {
    *pkey = (EVP_PKEY *)0x0;
  }
  if (cert != (X509 **)0x0) {
    *cert = (X509 *)0x0;
  }
  if (p12 == (PKCS12 *)0x0) {
    ERR_put_error(0x23,0x76,0x69,"crypto/pkcs12/p12_kiss.c",0x2f);
    return 0;
  }
  if ((pass == (char *)0x0) || (*pass == '\0')) {
    iVar1 = PKCS12_verify_mac(p12,(char *)0x0,0);
    if (iVar1 == 0) {
      pass = "";
      iVar1 = PKCS12_verify_mac(p12,"",0);
      if (iVar1 == 0) {
        iVar1 = 0x42;
        goto LAB_00241b74;
      }
    }
    else {
      pass = (char *)0x0;
    }
  }
  else {
    iVar1 = PKCS12_verify_mac(p12,pass,-1);
    if (iVar1 == 0) {
      iVar1 = 0x46;
LAB_00241b74:
      x509 = (X509 *)0x0;
      lVar6 = 0;
      ERR_put_error(0x23,0x76,0x71,"crypto/pkcs12/p12_kiss.c",iVar1);
      goto LAB_00241b94;
    }
  }
  lVar6 = OPENSSL_sk_new_null();
  if (lVar6 == 0) {
    iVar2 = 0x4e;
    iVar1 = 0x41;
  }
  else {
    psVar3 = PKCS12_unpack_authsafes(p12);
    if (psVar3 != (stack_st_PKCS7 *)0x0) {
      for (iVar1 = 0; iVar2 = OPENSSL_sk_num(psVar3), iVar1 < iVar2; iVar1 = iVar1 + 1) {
        p7 = (PKCS7 *)OPENSSL_sk_value(psVar3,iVar1);
        iVar2 = OBJ_obj2nid(p7->type);
        if (iVar2 == 0x15) {
          psVar4 = PKCS12_unpack_p7data(p7);
LAB_00241cc4:
          if (psVar4 != (stack_st_PKCS12_SAFEBAG *)0x0) {
            iVar2 = FUN_002418c4(psVar4,pass,pkey,lVar6);
            if (iVar2 != 0) {
              OPENSSL_sk_pop_free(psVar4,PKCS12_SAFEBAG_free);
              goto LAB_00241d3c;
            }
            OPENSSL_sk_pop_free(psVar4,PKCS12_SAFEBAG_free);
          }
          OPENSSL_sk_pop_free(psVar3,PKCS7_free);
          goto LAB_00241cdc;
        }
        if (iVar2 == 0x1a) {
          psVar4 = PKCS12_unpack_p7encdata(p7,pass,-1);
          goto LAB_00241cc4;
        }
LAB_00241d3c:
      }
      OPENSSL_sk_pop_free(psVar3,PKCS7_free);
      do {
        x509 = (X509 *)OPENSSL_sk_pop(lVar6);
        if (x509 == (X509 *)0x0) {
          OPENSSL_sk_pop_free(lVar6,X509_free);
          return 1;
        }
        if ((((pkey != (EVP_PKEY **)0x0) && (*pkey != (EVP_PKEY *)0x0)) && (cert != (X509 **)0x0))
           && (*cert == (X509 *)0x0)) {
          ERR_set_mark();
          iVar1 = X509_check_private_key(x509,*pkey);
          if (iVar1 != 0) {
            *cert = x509;
            x509 = (X509 *)0x0;
          }
          ERR_pop_to_mark();
        }
        if (ca != (stack_st_X509 **)0x0 && x509 != (X509 *)0x0) {
          if (*ca == (stack_st_X509 *)0x0) {
            psVar5 = (stack_st_X509 *)OPENSSL_sk_new_null();
            *ca = psVar5;
          }
          if ((*ca == (stack_st_X509 *)0x0) || (iVar1 = OPENSSL_sk_push(*ca,x509), iVar1 == 0))
          goto LAB_00241b94;
          x509 = (X509 *)0x0;
        }
        X509_free(x509);
      } while( true );
    }
LAB_00241cdc:
    iVar2 = 0x53;
    iVar1 = 0x72;
  }
  x509 = (X509 *)0x0;
  ERR_put_error(0x23,0x76,iVar1,"crypto/pkcs12/p12_kiss.c",iVar2);
LAB_00241b94:
  if (pkey != (EVP_PKEY **)0x0) {
    EVP_PKEY_free(*pkey);
    *pkey = (EVP_PKEY *)0x0;
  }
  if (cert != (X509 **)0x0) {
    X509_free(*cert);
    *cert = (X509 *)0x0;
  }
  X509_free(x509);
  OPENSSL_sk_pop_free(lVar6,X509_free);
  return 0;
}

