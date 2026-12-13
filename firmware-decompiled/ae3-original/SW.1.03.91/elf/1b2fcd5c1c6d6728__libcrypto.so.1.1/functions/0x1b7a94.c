// 功能：功能未能确认；可见对 CMS_get0_eContentType、OBJ_obj2nid 的调用。
// rea decompile_all
// name: CMS_verify
// address: 0x1b7a94
// body: available
// range: 0x1b7a94-0x1b7fff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int CMS_verify(CMS_ContentInfo *cms,stack_st_X509 *certs,X509_STORE *store,BIO *dcont,BIO *out,
              uint flags)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  X509_STORE_CTX *ctx;
  char *pcVar5;
  long lVar6;
  CMS_SignerInfo *pCVar7;
  ASN1_OBJECT *o;
  stack_st_CMS_SignerInfo *psVar8;
  stack_st_X509_CRL *sk;
  BIO *icont;
  BIO *out_00;
  stack_st_X509 *chain;
  BIO *icont_00;
  X509 *local_10;
  X509 *local_8;
  
  if (dcont == (BIO *)0x0) {
    iVar2 = FUN_001b77b8();
    if (iVar2 == 0) {
      return 0;
    }
  }
  else if ((flags >> 7 & 1) == 0) {
    o = CMS_get0_eContentType(cms);
    iVar2 = OBJ_obj2nid(o);
    if (iVar2 == 0x313) {
      flags = flags | 0x80000;
    }
  }
  psVar8 = CMS_get0_SignerInfos(cms);
  iVar2 = OPENSSL_sk_num();
  if (iVar2 < 1) {
    iVar4 = 0x121;
    iVar2 = 0x87;
LAB_001b7fa0:
    icont = (BIO *)0x0;
    icont_00 = (BIO *)0x0;
    out_00 = (BIO *)0x0;
    iVar3 = 0;
    sk = (stack_st_X509_CRL *)0x0;
    chain = (stack_st_X509 *)0x0;
    ERR_put_error(0x2e,0x9d,iVar2,"crypto/cms/cms_smime.c",iVar4);
  }
  else {
    iVar4 = 0;
    iVar2 = 0;
    while (iVar3 = OPENSSL_sk_num(psVar8), iVar2 < iVar3) {
      pCVar7 = (CMS_SignerInfo *)OPENSSL_sk_value(psVar8,iVar2);
      iVar2 = iVar2 + 1;
      CMS_SignerInfo_get0_algs
                (pCVar7,(EVP_PKEY **)0x0,&local_10,(X509_ALGOR **)0x0,(X509_ALGOR **)0x0);
      if (local_10 != (X509 *)0x0) {
        iVar4 = iVar4 + 1;
      }
    }
    iVar2 = OPENSSL_sk_num(psVar8);
    if (iVar4 != iVar2) {
      iVar2 = CMS_set1_signers_certs(cms,certs,flags);
      iVar2 = iVar4 + iVar2;
    }
    iVar4 = OPENSSL_sk_num(psVar8);
    if (iVar2 != iVar4) {
      iVar4 = 0x130;
      iVar2 = 0x8a;
      goto LAB_001b7fa0;
    }
    if ((flags >> 5 & 1) == 0) {
      chain = CMS_get1_certs(cms);
      if ((flags >> 0xd & 1) == 0) {
        sk = CMS_get1_crls(cms);
      }
      else {
        sk = (stack_st_X509_CRL *)0x0;
      }
      for (iVar2 = 0; iVar4 = OPENSSL_sk_num(psVar8), iVar2 < iVar4; iVar2 = iVar2 + 1) {
        pCVar7 = (CMS_SignerInfo *)OPENSSL_sk_value(psVar8,iVar2);
        ctx = X509_STORE_CTX_new();
        if (ctx == (X509_STORE_CTX *)0x0) {
          ERR_put_error(0x2e,0x99,0x41,"crypto/cms/cms_smime.c",0xed);
LAB_001b7c68:
          bVar1 = false;
        }
        else {
          CMS_SignerInfo_get0_algs
                    (pCVar7,(EVP_PKEY **)0x0,&local_8,(X509_ALGOR **)0x0,(X509_ALGOR **)0x0);
          iVar4 = X509_STORE_CTX_init(ctx,store,local_8,chain);
          if (iVar4 == 0) {
            ERR_put_error(0x2e,0x99,0x8d,"crypto/cms/cms_smime.c",0xf2);
            bVar1 = false;
          }
          else {
            X509_STORE_CTX_set_default(ctx,"smime_sign");
            if (sk != (stack_st_X509_CRL *)0x0) {
              X509_STORE_CTX_set0_crls(ctx,sk);
            }
            iVar4 = X509_verify_cert(ctx);
            if (iVar4 < 1) {
              iVar4 = X509_STORE_CTX_get_error(ctx);
              ERR_put_error(0x2e,0x99,100,"crypto/cms/cms_smime.c",0xfd);
              pcVar5 = X509_verify_cert_error_string((long)iVar4);
              ERR_add_error_data(2,"Verify error:",pcVar5);
              goto LAB_001b7c68;
            }
            bVar1 = true;
          }
        }
        X509_STORE_CTX_free(ctx);
        if (!bVar1) {
          icont = (BIO *)0x0;
          icont_00 = (BIO *)0x0;
          out_00 = (BIO *)0x0;
          iVar3 = 0;
          goto LAB_001b7fc4;
        }
      }
    }
    else {
      sk = (stack_st_X509_CRL *)0x0;
      chain = (stack_st_X509 *)0x0;
    }
    if ((flags >> 3 & 1) == 0) {
      for (iVar2 = 0; iVar4 = OPENSSL_sk_num(psVar8), iVar2 < iVar4; iVar2 = iVar2 + 1) {
        pCVar7 = (CMS_SignerInfo *)OPENSSL_sk_value(psVar8,iVar2);
        iVar4 = CMS_signed_get_attr_count(pCVar7);
        if ((-1 < iVar4) && (iVar4 = CMS_SignerInfo_verify(pCVar7), iVar4 < 1)) {
          icont = (BIO *)0x0;
          icont_00 = (BIO *)0x0;
          goto LAB_001b7c24;
        }
      }
    }
    if (dcont == (BIO *)0x0) {
      icont_00 = (BIO *)0x0;
    }
    else {
      iVar2 = BIO_method_type(dcont);
      if (iVar2 == 0x401) {
        lVar6 = BIO_ctrl(dcont,3,0,&local_8);
        icont_00 = BIO_new_mem_buf(local_8,(int)lVar6);
        if (icont_00 == (BIO *)0x0) {
          iVar3 = 0;
          ERR_put_error(0x2e,0x9d,0x41,"crypto/cms/cms_smime.c",0x15a);
          goto LAB_001b7e00;
        }
      }
      else {
        icont_00 = dcont;
      }
    }
    if (((flags >> 7 & 1) == 0) && (dcont != (BIO *)0x0)) {
      icont = (BIO *)FUN_001b7630(out,flags);
      if (icont == (BIO *)0x0) {
        ERR_put_error(0x2e,0x9d,0x41,"crypto/cms/cms_smime.c",0x16a);
LAB_001b7c24:
        out_00 = (BIO *)0x0;
      }
      else {
        out_00 = CMS_dataInit(cms,icont);
        if (out_00 != (BIO *)0x0) {
          SMIME_crlf_copy(dcont,out_00,flags & 0xfffffffe);
          if (((flags & 1) == 0) || (iVar2 = SMIME_text(icont,out), iVar2 != 0)) goto LAB_001b7eb8;
          ERR_put_error(0x2e,0x9d,0x8c,"crypto/cms/cms_smime.c",0x178);
          iVar3 = 0;
          goto LAB_001b7fc4;
        }
      }
LAB_001b7f10:
      iVar3 = 0;
    }
    else {
      out_00 = CMS_dataInit(cms,icont_00);
      if (out_00 == (BIO *)0x0) {
        icont = (BIO *)0x0;
        goto LAB_001b7f10;
      }
      icont = (BIO *)0x0;
      iVar2 = FUN_001b7684(out,out_00,flags);
      iVar3 = 0;
      if (iVar2 != 0) {
LAB_001b7eb8:
        if ((flags >> 2 & 1) == 0) {
          for (iVar2 = 0; iVar4 = OPENSSL_sk_num(psVar8), iVar2 < iVar4; iVar2 = iVar2 + 1) {
            pCVar7 = (CMS_SignerInfo *)OPENSSL_sk_value(psVar8,iVar2);
            iVar4 = CMS_SignerInfo_verify_content(pCVar7,out_00);
            if (iVar4 < 1) {
              ERR_put_error(0x2e,0x9d,0x6d,"crypto/cms/cms_smime.c",0x189);
              goto LAB_001b7f10;
            }
          }
        }
        iVar3 = 1;
      }
    }
  }
LAB_001b7fc4:
  if (((flags >> 7 & 1) == 0) && (dcont != (BIO *)0x0)) {
    FUN_001b7800(out_00,icont);
    if (icont_00 != dcont) {
      BIO_free(icont_00);
    }
  }
  else if (dcont == (BIO *)0x0 || icont_00 != dcont) {
    BIO_free_all(out_00);
  }
  else {
    FUN_001b7800(out_00,dcont);
  }
  if (icont != out) {
    BIO_free_all(icont);
  }
LAB_001b7e00:
  OPENSSL_sk_pop_free(chain,X509_free);
  OPENSSL_sk_pop_free(sk,X509_CRL_free);
  return iVar3;
}

