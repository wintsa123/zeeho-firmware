// 功能：功能未能确认；可见对 ERR_put_error、OBJ_obj2nid 的调用。
// rea decompile_all
// name: PKCS7_verify
// address: 0x246b6c
// body: available
// range: 0x246b6c-0x247053 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int PKCS7_verify(PKCS7 *p7,stack_st_X509 *certs,X509_STORE *store,BIO *indata,BIO *out,int flags)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  stack_st_PKCS7_SIGNER_INFO *psVar5;
  stack_st_X509 *psVar6;
  X509_STORE_CTX *ctx;
  BIO *b;
  BIO_METHOD *type;
  BIO *bp;
  char *pcVar7;
  BIO *bio;
  PKCS7_SIGNER_INFO *si;
  X509 *pXVar8;
  void *data;
  uint uVar9;
  uint local_30;
  void *local_8;
  
  if (p7 == (PKCS7 *)0x0) {
    iVar3 = 0xda;
    iVar1 = 0x8f;
LAB_00246ba0:
    ERR_put_error(0x21,0x75,iVar1,"crypto/pkcs7/pk7_smime.c",iVar3);
    return 0;
  }
  iVar1 = OBJ_obj2nid(p7->type);
  if (iVar1 != 0x16) {
    iVar3 = 0xdf;
    iVar1 = 0x71;
    goto LAB_00246ba0;
  }
  lVar4 = PKCS7_ctrl(p7,2,0,(char *)0x0);
  if ((lVar4 != 0) && (indata == (BIO *)0x0)) {
    iVar3 = 0xe5;
    iVar1 = 0x7a;
    goto LAB_00246ba0;
  }
  if ((((uint)flags >> 0x10 & 1) != 0) &&
     ((lVar4 = PKCS7_ctrl(p7,2,0,(char *)0x0), lVar4 == 0 && (indata != (BIO *)0x0)))) {
    iVar3 = 0xf2;
    iVar1 = 0x76;
    goto LAB_00246ba0;
  }
  psVar5 = PKCS7_get_signer_info(p7);
  if ((psVar5 == (stack_st_PKCS7_SIGNER_INFO *)0x0) || (iVar1 = OPENSSL_sk_num(), iVar1 == 0)) {
    iVar3 = 0xfa;
    iVar1 = 0x7b;
    goto LAB_00246ba0;
  }
  psVar6 = PKCS7_get0_signers(p7,certs,flags);
  if (psVar6 == (stack_st_X509 *)0x0) {
    return 0;
  }
  ctx = X509_STORE_CTX_new();
  if (ctx == (X509_STORE_CTX *)0x0) {
    bio = (BIO *)0x0;
LAB_00246e94:
    b = (BIO *)0x0;
  }
  else {
    if (((uint)flags >> 5 & 1) == 0) {
      local_30 = flags & 8;
      iVar3 = 0;
      for (iVar1 = 0; iVar2 = OPENSSL_sk_num(psVar6), iVar1 < iVar2; iVar1 = iVar1 + 1) {
        pXVar8 = (X509 *)OPENSSL_sk_value(psVar6,iVar1);
        if (local_30 == 0) {
          iVar2 = X509_STORE_CTX_init(ctx,store,pXVar8,((p7->d).sign)->cert);
          if (iVar2 != 0) {
            X509_STORE_CTX_set_default(ctx,"smime_sign");
            goto LAB_00246d08;
          }
          iVar1 = 0x10d;
LAB_00246df8:
          ERR_put_error(0x21,0x75,0xb,"crypto/pkcs7/pk7_smime.c",iVar1);
LAB_00246e10:
          bio = (BIO *)0x0;
          b = (BIO *)0x0;
          goto LAB_00246e18;
        }
        iVar2 = X509_STORE_CTX_init(ctx,store,pXVar8,(stack_st_X509 *)0x0);
        if (iVar2 == 0) {
          iVar1 = 0x112;
          goto LAB_00246df8;
        }
LAB_00246d08:
        if ((flags & 0x2000U) == 0) {
          X509_STORE_CTX_set0_crls(ctx,((p7->d).sign)->crl);
        }
        iVar2 = X509_verify_cert(ctx);
        if (iVar2 < 1) {
          iVar3 = X509_STORE_CTX_get_error(ctx);
        }
        X509_STORE_CTX_cleanup(ctx);
        if (iVar2 < 1) {
          ERR_put_error(0x21,0x75,0x75,"crypto/pkcs7/pk7_smime.c",0x11d);
          pcVar7 = X509_verify_cert_error_string((long)iVar3);
          ERR_add_error_data(2,"Verify error:",pcVar7);
          goto LAB_00246e10;
        }
      }
    }
    if (indata == (BIO *)0x0) {
      bio = (BIO *)0x0;
    }
    else {
      iVar1 = BIO_method_type(indata);
      if (iVar1 == 0x401) {
        lVar4 = BIO_ctrl(indata,3,0,&local_8);
        bio = BIO_new_mem_buf(local_8,(int)lVar4);
        if (bio == (BIO *)0x0) {
          ERR_put_error(0x21,0x75,0x41,"crypto/pkcs7/pk7_smime.c",0x132);
          goto LAB_00246e94;
        }
      }
      else {
        bio = indata;
      }
    }
    b = PKCS7_dataInit(p7,bio);
    if (b != (BIO *)0x0) {
      if ((flags & 1U) == 0) {
        bp = out;
      }
      else {
        type = BIO_s_mem();
        bp = BIO_new(type);
        if (bp == (BIO *)0x0) {
          ERR_put_error(0x21,0x75,0x41,"crypto/pkcs7/pk7_smime.c",0x13d);
          goto LAB_00246e18;
        }
        BIO_ctrl(bp,0x82,0,(void *)0x0);
      }
      data = CRYPTO_malloc(0x1000,"crypto/pkcs7/pk7_smime.c",0x145);
      if (data == (void *)0x0) {
        uVar9 = 0;
        ERR_put_error(0x21,0x75,0x41,"crypto/pkcs7/pk7_smime.c",0x146);
      }
      else {
        while (iVar1 = BIO_read(b,data,0x1000), 0 < iVar1) {
          if (bp != (BIO *)0x0) {
            BIO_write(bp,data,iVar1);
          }
        }
        if ((flags & 1U) != 0) {
          iVar1 = SMIME_text(bp,out);
          if (iVar1 == 0) {
            ERR_put_error(0x21,0x75,0x81,"crypto/pkcs7/pk7_smime.c",0x153);
            BIO_free(bp);
            uVar9 = 0;
            goto LAB_00246ef0;
          }
          BIO_free(bp);
        }
        uVar9 = flags & 4;
        if (((uint)flags >> 2 & 1) == 0) {
          for (iVar1 = 0; iVar3 = OPENSSL_sk_num(psVar5), iVar1 < iVar3; iVar1 = iVar1 + 1) {
            si = (PKCS7_SIGNER_INFO *)OPENSSL_sk_value(psVar5,iVar1);
            pXVar8 = (X509 *)OPENSSL_sk_value(psVar6,iVar1);
            iVar3 = PKCS7_signatureVerify(b,p7,si,pXVar8);
            if (iVar3 < 1) {
              ERR_put_error(0x21,0x75,0x69,"crypto/pkcs7/pk7_smime.c",0x161);
              goto LAB_00246ef0;
            }
          }
        }
        uVar9 = 1;
      }
      goto LAB_00246ef0;
    }
  }
LAB_00246e18:
  uVar9 = 0;
  data = (void *)0x0;
LAB_00246ef0:
  X509_STORE_CTX_free(ctx);
  CRYPTO_free(data);
  if ((bio == indata) && (bio != (BIO *)0x0)) {
    BIO_pop(b);
  }
  BIO_free_all(b);
  OPENSSL_sk_free(psVar6);
  return uVar9;
}

