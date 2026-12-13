// 功能：功能未能确认；可见对 ERR_put_error、X509_STORE_CTX_new 的调用。
// rea decompile_all
// name: OCSP_basic_verify
// address: 0x239a98
// body: available
// range: 0x239a98-0x239f23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int OCSP_basic_verify(OCSP_BASICRESP *bs,stack_st_X509 *certs,X509_STORE *st,ulong flags)

{
  int iVar1;
  int iVar2;
  int iVar3;
  X509 *pXVar4;
  EVP_PKEY *pkey;
  char *pcVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  OCSP_CERTID *b;
  int line;
  X509_ALGOR *chain;
  stack_st_X509 *psVar10;
  uint uVar11;
  X509_STORE_CTX *ctx;
  OCSP_CERTID *a;
  OCSP_RESPDATA *pOVar12;
  
  uVar11 = (uint)flags;
  pXVar4 = (X509 *)FUN_00239898(certs,&bs->signatureAlgorithm);
  if (pXVar4 == (X509 *)0x0) {
    if (((uVar11 >> 1 & 1) == 0) &&
       (pXVar4 = (X509 *)FUN_00239898(bs[2].signatureAlgorithm,&bs->signatureAlgorithm),
       pXVar4 != (X509 *)0x0)) {
      iVar1 = 1;
      goto LAB_00239b20;
    }
    iVar1 = 0;
    ctx = (X509_STORE_CTX *)0x0;
    ERR_put_error(0x27,0x69,0x76,"crypto/ocsp/ocsp_vfy.c",0x29);
LAB_00239b00:
    chain = (X509_ALGOR *)0x0;
  }
  else {
    iVar1 = 2;
LAB_00239b20:
    ctx = X509_STORE_CTX_new();
    if (ctx == (X509_STORE_CTX *)0x0) {
      iVar1 = -1;
      ERR_put_error(0x27,0x69,0x41,"crypto/ocsp/ocsp_vfy.c",0x2e);
      goto LAB_00239b00;
    }
    if ((iVar1 == 2) && ((uVar11 >> 9 & 1) != 0)) {
      uVar11 = uVar11 | 0x10;
    }
    if ((uVar11 >> 2 & 1) == 0) {
      pkey = (EVP_PKEY *)X509_get0_pubkey(pXVar4);
      if (pkey == (EVP_PKEY *)0x0) {
        iVar1 = 0;
        ERR_put_error(0x27,0x69,0x82,"crypto/ocsp/ocsp_vfy.c",0x37);
      }
      else {
        iVar1 = ASN1_item_verify((ASN1_ITEM *)OCSP_RESPDATA_it,(X509_ALGOR *)&bs[1].signature,
                                 (ASN1_BIT_STRING *)bs[2].tbsResponseData,bs,pkey);
        if (0 < iVar1) goto LAB_00239be8;
        ERR_put_error(0x27,0x69,0x75,"crypto/ocsp/ocsp_vfy.c",0x3c);
      }
      goto LAB_00239b00;
    }
LAB_00239be8:
    if ((uVar11 >> 4 & 1) != 0) goto LAB_00239b00;
    if ((uVar11 >> 3 & 1) == 0) {
      chain = bs[2].signatureAlgorithm;
      if (chain == (X509_ALGOR *)0x0) {
        chain = (X509_ALGOR *)certs;
      }
      else if (certs != (stack_st_X509 *)0x0) {
        chain = (X509_ALGOR *)OPENSSL_sk_dup(chain);
        for (iVar1 = 0; iVar2 = OPENSSL_sk_num(certs), iVar1 < iVar2; iVar1 = iVar1 + 1) {
          uVar7 = OPENSSL_sk_value(certs,iVar1);
          iVar2 = OPENSSL_sk_push(chain,uVar7);
          if (iVar2 == 0) {
            iVar3 = 0x48;
            iVar2 = 0x41;
            goto LAB_00239c74;
          }
        }
      }
    }
    else {
      chain = (X509_ALGOR *)0x0;
    }
    iVar1 = X509_STORE_CTX_init(ctx,st,pXVar4,(stack_st_X509 *)chain);
    if (iVar1 != 0) {
      X509_STORE_CTX_set_purpose(ctx,8);
      iVar1 = X509_verify_cert(ctx);
      psVar10 = X509_STORE_CTX_get1_chain(ctx);
      if (iVar1 < 1) {
        iVar2 = X509_STORE_CTX_get_error(ctx);
        ERR_put_error(0x27,0x69,0x65,"crypto/ocsp/ocsp_vfy.c",0x5d);
        pcVar5 = X509_verify_cert_error_string((long)iVar2);
        ERR_add_error_data(2,"Verify error:",pcVar5);
        goto LAB_00239c88;
      }
      if ((uVar11 >> 8 & 1) != 0) {
LAB_00239f00:
        iVar1 = 1;
        goto LAB_00239c88;
      }
      pOVar12 = bs[1].tbsResponseData;
      iVar1 = OPENSSL_sk_num();
      if (iVar1 < 1) {
        line = 0xcd;
        iVar3 = 0x69;
        iVar2 = 0x6c;
      }
      else {
        iVar1 = OPENSSL_sk_num(pOVar12);
        if (0 < iVar1) {
          puVar6 = (undefined8 *)OPENSSL_sk_value(pOVar12,0);
          a = (OCSP_CERTID *)*puVar6;
          for (iVar2 = 1; iVar1 != iVar2; iVar2 = iVar2 + 1) {
            puVar6 = (undefined8 *)OPENSSL_sk_value(pOVar12,iVar2);
            b = (OCSP_CERTID *)*puVar6;
            iVar3 = OCSP_id_issuer_cmp(a,b);
            if (iVar3 != 0) {
              iVar1 = OBJ_cmp((ASN1_OBJECT *)b->hashAlgorithm,(ASN1_OBJECT *)a->hashAlgorithm);
              if (iVar1 == 0) goto LAB_00239e54;
              a = (OCSP_CERTID *)0x0;
              break;
            }
          }
          uVar7 = OPENSSL_sk_value(psVar10,0);
          iVar1 = OPENSSL_sk_num(psVar10);
          if (iVar1 < 2) {
LAB_00239f08:
            iVar1 = FUN_00239950(uVar7,a,pOVar12);
            if (iVar1 != 0) goto LAB_00239c88;
          }
          else {
            uVar8 = OPENSSL_sk_value(psVar10,1);
            iVar1 = FUN_00239950(uVar8,a,pOVar12);
            if (iVar1 < 0) goto LAB_00239c88;
            if (iVar1 == 0) goto LAB_00239f08;
            uVar9 = X509_get_extension_flags(uVar7);
            if (((uVar9 & 4) != 0) &&
               (uVar9 = X509_get_extended_key_usage(uVar7), (uVar9 & 0x20) != 0)) goto LAB_00239f00;
            ERR_put_error(0x27,0x6a,0x67,"crypto/ocsp/ocsp_vfy.c",0x149);
          }
LAB_00239e54:
          if ((uVar11 >> 5 & 1) == 0) {
            iVar1 = OPENSSL_sk_num(psVar10);
            pXVar4 = (X509 *)OPENSSL_sk_value(psVar10,iVar1 + -1);
            iVar2 = X509_check_trust(pXVar4,0xb4,0);
            iVar1 = 1;
            if (iVar2 == 1) goto LAB_00239c88;
            ERR_put_error(0x27,0x69,0x70,"crypto/ocsp/ocsp_vfy.c",0x79);
          }
          iVar1 = 0;
          goto LAB_00239c88;
        }
        line = 0xfa;
        iVar3 = 0x6f;
        iVar2 = 0x6b;
      }
      iVar1 = -1;
      ERR_put_error(0x27,iVar2,iVar3,"crypto/ocsp/ocsp_vfy.c",line);
      goto LAB_00239c88;
    }
    iVar3 = 0x53;
    iVar2 = 0xb;
LAB_00239c74:
    iVar1 = -1;
    ERR_put_error(0x27,0x69,iVar2,"crypto/ocsp/ocsp_vfy.c",iVar3);
  }
  psVar10 = (stack_st_X509 *)0x0;
LAB_00239c88:
  X509_STORE_CTX_free(ctx);
  OPENSSL_sk_pop_free(psVar10,X509_free);
  if ((bs[2].signatureAlgorithm != (X509_ALGOR *)0x0) && (certs != (stack_st_X509 *)0x0)) {
    OPENSSL_sk_free(chain);
  }
  return iVar1;
}

