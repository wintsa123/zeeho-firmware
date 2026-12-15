// 功能：功能未能确认；可见对 ERR_put_error、OBJ_obj2nid 的调用。
// rea decompile_all
// name: PKCS7_dataDecode
// address: 0x2443ac
// body: available
// range: 0x2443ac-0x2449df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


BIO * PKCS7_dataDecode(PKCS7 *p7,EVP_PKEY *pkey,BIO *in_bio,X509 *pcert)

{
  PKCS7_ENC_CONTENT *pPVar1;
  int iVar2;
  int iVar3;
  ASN1_OCTET_STRING *pAVar4;
  PKCS7_ENVELOPE *pPVar5;
  BIO_METHOD *pBVar6;
  char *pcVar7;
  EVP_MD *parg;
  undefined8 *puVar8;
  long lVar9;
  X509_NAME *b;
  ASN1_INTEGER *x;
  undefined8 uVar10;
  BIO *b_00;
  stack_st_PKCS7_RECIP_INFO *psVar11;
  X509_NAME *a;
  BIO *bp;
  EVP_CIPHER *cipher;
  uchar *key;
  uchar *puVar12;
  ASN1_INTEGER *pAVar13;
  X509_ALGOR *pXVar14;
  BIO *bp_00;
  int local_14;
  EVP_CIPHER_CTX *local_10;
  uchar *local_8;
  
  local_14 = 0;
  local_10 = (EVP_CIPHER_CTX *)0x0;
  local_8 = (uchar *)0x0;
  if (p7 == (PKCS7 *)0x0) {
    ERR_put_error(0x21,0x70,0x8f,"crypto/pkcs7/pk7_doit.c",0x175);
    return (BIO *)0x0;
  }
  if ((p7->d).ptr == (char *)0x0) {
    ERR_put_error(0x21,0x70,0x7a,"crypto/pkcs7/pk7_doit.c",0x17a);
    return (BIO *)0x0;
  }
  iVar2 = OBJ_obj2nid(p7->type);
  p7->state = 0;
  if (iVar2 == 0x17) {
    psVar11 = (stack_st_PKCS7_RECIP_INFO *)0x0;
    pAVar13 = (ASN1_INTEGER *)((p7->d).enveloped)->recipientinfo;
    pPVar1 = ((p7->d).enveloped)->enc_data;
    pXVar14 = pPVar1->algorithm;
    pAVar4 = pPVar1->enc_data;
    iVar2 = OBJ_obj2nid(pXVar14->algorithm);
    pcVar7 = OBJ_nid2sn(iVar2);
    cipher = EVP_get_cipherbyname(pcVar7);
    if (cipher != (EVP_CIPHER *)0x0) {
LAB_00244540:
      if (pAVar4 == (ASN1_OCTET_STRING *)0x0 && in_bio == (BIO *)0x0) {
        iVar3 = 0x1b1;
        iVar2 = 0x7a;
        goto LAB_002444a0;
      }
      b_00 = (BIO *)0x0;
      if (psVar11 != (stack_st_PKCS7_RECIP_INFO *)0x0) {
        for (iVar2 = 0; iVar3 = OPENSSL_sk_num(psVar11), iVar2 < iVar3; iVar2 = iVar2 + 1) {
          puVar8 = (undefined8 *)OPENSSL_sk_value(psVar11,iVar2);
          pBVar6 = BIO_f_md();
          bp_00 = BIO_new(pBVar6);
          if (bp_00 == (BIO *)0x0) {
            bp = (BIO *)0x0;
            ERR_put_error(0x21,0x70,0x20,"crypto/pkcs7/pk7_doit.c",0x1ba);
            goto LAB_00244710;
          }
          iVar3 = OBJ_obj2nid((ASN1_OBJECT *)*puVar8);
          pcVar7 = OBJ_nid2sn(iVar3);
          parg = EVP_get_digestbyname(pcVar7);
          if (parg == (EVP_MD *)0x0) {
            iVar2 = 0;
            ERR_put_error(0x21,0x70,0x6d,"crypto/pkcs7/pk7_doit.c",0x1c2);
            key = (uchar *)0x0;
            bp = (BIO *)0x0;
            goto LAB_002444c0;
          }
          BIO_ctrl(bp_00,0x6f,0,parg);
          if (b_00 != (BIO *)0x0) {
            BIO_push(b_00,bp_00);
            bp_00 = b_00;
          }
          b_00 = bp_00;
        }
      }
      if (cipher == (EVP_CIPHER *)0x0) {
        iVar2 = 0;
LAB_00244888:
        if (in_bio != (BIO *)0x0) {
LAB_002449c8:
          BIO_push(b_00,in_bio);
          return b_00;
        }
        if (pAVar4->length < 1) {
          pBVar6 = BIO_s_mem();
          in_bio = BIO_new(pBVar6);
          if (in_bio != (BIO *)0x0) {
            BIO_ctrl(in_bio,0x82,0,(void *)0x0);
            goto LAB_002449c8;
          }
        }
        else {
          in_bio = BIO_new_mem_buf(pAVar4->data,pAVar4->length);
          if (in_bio != (BIO *)0x0) goto LAB_002449c8;
        }
        bp_00 = (BIO *)0x0;
        bp = (BIO *)0x0;
      }
      else {
        pBVar6 = BIO_f_cipher();
        bp = BIO_new(pBVar6);
        if (bp != (BIO *)0x0) {
          if (pcert == (X509 *)0x0) {
            for (iVar2 = 0; iVar3 = OPENSSL_sk_num(pAVar13), iVar2 < iVar3; iVar2 = iVar2 + 1) {
              uVar10 = OPENSSL_sk_value(pAVar13,iVar2);
              iVar3 = FUN_002439a0(&local_8,&local_14,uVar10,pkey);
              if (iVar3 < 0) goto LAB_00244918;
              ERR_clear_error();
            }
LAB_00244744:
            local_10 = (EVP_CIPHER_CTX *)0x0;
            BIO_ctrl(bp,0x81,0,&local_10);
            iVar2 = EVP_CipherInit_ex(local_10,cipher,(ENGINE *)0x0,(uchar *)0x0,(uchar *)0x0,0);
            if ((iVar2 < 1) ||
               (iVar2 = EVP_CIPHER_asn1_to_param(local_10,pXVar14->parameter), iVar2 < 0))
            goto LAB_00244918;
            iVar2 = EVP_CIPHER_CTX_key_length(local_10);
            key = CRYPTO_malloc(iVar2,"crypto/pkcs7/pk7_doit.c",0x209);
            if ((key != (uchar *)0x0) && (iVar3 = EVP_CIPHER_CTX_rand_key(local_10,key), 0 < iVar3))
            {
              puVar12 = key;
              if (local_8 == (uchar *)0x0) {
                puVar12 = (uchar *)0x0;
                local_14 = iVar2;
                local_8 = key;
              }
              iVar3 = EVP_CIPHER_CTX_key_length(local_10);
              key = puVar12;
              if (iVar3 != local_14) {
                iVar3 = EVP_CIPHER_CTX_set_key_length(local_10,local_14);
                if (iVar3 == 0) {
                  CRYPTO_clear_free(local_8,(long)local_14,"crypto/pkcs7/pk7_doit.c",0x21c);
                  key = (uchar *)0x0;
                  local_14 = iVar2;
                  local_8 = puVar12;
                }
              }
              ERR_clear_error();
              iVar3 = EVP_CipherInit_ex(local_10,(EVP_CIPHER *)0x0,(ENGINE *)0x0,local_8,
                                        (uchar *)0x0,0);
              if (0 < iVar3) {
                CRYPTO_clear_free(local_8,(long)local_14,"crypto/pkcs7/pk7_doit.c",0x227);
                local_8 = (uchar *)0x0;
                CRYPTO_clear_free(key,(long)iVar2,"crypto/pkcs7/pk7_doit.c",0x229);
                if (b_00 == (BIO *)0x0) {
                  b_00 = bp;
                }
                else {
                  BIO_push(b_00,bp);
                }
                goto LAB_00244888;
              }
            }
          }
          else {
            for (iVar2 = 0; iVar3 = OPENSSL_sk_num(pAVar13), iVar2 < iVar3; iVar2 = iVar2 + 1) {
              lVar9 = OPENSSL_sk_value(pAVar13,iVar2);
              a = (X509_NAME *)**(undefined8 **)(lVar9 + 8);
              b = X509_get_issuer_name(pcert);
              iVar3 = X509_NAME_cmp(a,b);
              if (iVar3 == 0) {
                x = X509_get_serialNumber(pcert);
                iVar3 = ASN1_INTEGER_cmp(x,*(ASN1_INTEGER **)(*(long *)(lVar9 + 8) + 8));
                if (iVar3 == 0) {
                  iVar2 = FUN_002439a0(&local_8,&local_14,lVar9,pkey);
                  if (iVar2 < 0) goto LAB_00244918;
                  ERR_clear_error();
                  goto LAB_00244744;
                }
              }
            }
            ERR_put_error(0x21,0x70,0x73,"crypto/pkcs7/pk7_doit.c",0x1e8);
LAB_00244918:
            iVar2 = 0;
            key = (uchar *)0x0;
          }
          bp_00 = (BIO *)0x0;
          goto LAB_002444c0;
        }
        bp_00 = (BIO *)0x0;
        ERR_put_error(0x21,0x70,0x20,"crypto/pkcs7/pk7_doit.c",0x1d1);
LAB_00244710:
        iVar2 = 0;
      }
      key = (uchar *)0x0;
      goto LAB_002444c0;
    }
    ERR_put_error(0x21,0x70,0x6f,"crypto/pkcs7/pk7_doit.c",0x1a6);
  }
  else if (iVar2 == 0x18) {
    pPVar5 = (p7->d).enveloped;
    psVar11 = pPVar5->recipientinfo;
    pAVar13 = pPVar5[2].version;
    pXVar14 = (pPVar5[1].enc_data)->algorithm;
    pAVar4 = (pPVar5[1].enc_data)->enc_data;
    iVar2 = OBJ_obj2nid(pXVar14->algorithm);
    pcVar7 = OBJ_nid2sn(iVar2);
    cipher = EVP_get_cipherbyname(pcVar7);
    if (cipher != (EVP_CIPHER *)0x0) goto LAB_00244540;
    ERR_put_error(0x21,0x70,0x6f,"crypto/pkcs7/pk7_doit.c",0x19a);
  }
  else {
    if (iVar2 == 0x16) {
      pAVar4 = (ASN1_OCTET_STRING *)FUN_00243c88((p7->d).data[1].flags);
      iVar2 = OBJ_obj2nid(p7->type);
      if (((iVar2 == 0x16) && (lVar9 = PKCS7_ctrl(p7,2,0,(char *)0x0), lVar9 != 0)) ||
         (pAVar4 != (ASN1_OCTET_STRING *)0x0)) {
        pAVar13 = (ASN1_INTEGER *)0x0;
        pXVar14 = (X509_ALGOR *)0x0;
        cipher = (EVP_CIPHER *)0x0;
        psVar11 = (stack_st_PKCS7_RECIP_INFO *)((p7->d).data)->data;
        goto LAB_00244540;
      }
      iVar3 = 0x18c;
      iVar2 = 0x9b;
    }
    else {
      iVar3 = 0x1ab;
      iVar2 = 0x70;
    }
LAB_002444a0:
    ERR_put_error(0x21,0x70,iVar2,"crypto/pkcs7/pk7_doit.c",iVar3);
  }
  key = (uchar *)0x0;
  iVar2 = 0;
  bp = (BIO *)0x0;
  bp_00 = (BIO *)0x0;
  b_00 = (BIO *)0x0;
LAB_002444c0:
  CRYPTO_clear_free(local_8,(long)local_14,"crypto/pkcs7/pk7_doit.c",0x245);
  CRYPTO_clear_free(key,(long)iVar2,"crypto/pkcs7/pk7_doit.c",0x246);
  BIO_free_all(b_00);
  BIO_free_all(bp_00);
  BIO_free_all(bp);
  BIO_free_all((BIO *)0x0);
  return (BIO *)0x0;
}

