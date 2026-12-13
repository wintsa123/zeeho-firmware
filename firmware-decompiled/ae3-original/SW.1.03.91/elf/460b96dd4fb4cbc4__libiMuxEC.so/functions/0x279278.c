// 功能：功能未能确认；可见对 ERR_put_error、OBJ_obj2nid 的调用。
// rea decompile_all
// name: PKCS7_dataDecode
// address: 0x279278
// body: available
// range: 0x279278-0x2799ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


BIO * PKCS7_dataDecode(PKCS7 *p7,EVP_PKEY *pkey,BIO *in_bio,X509 *pcert)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  PKCS7_ENVELOPE *pPVar4;
  undefined8 *puVar5;
  BIO_METHOD *pBVar6;
  char *pcVar7;
  EVP_MD *parg;
  void *pvVar8;
  ASN1_OBJECT *pAVar9;
  long lVar10;
  BIO *bp;
  BIO *bp_00;
  PKCS7_ENC_CONTENT *pPVar11;
  BIO *b;
  uchar *key;
  _STACK *p_Var12;
  uchar *puVar13;
  _STACK *p_Var14;
  EVP_CIPHER *cipher;
  X509_ALGOR *local_28;
  int local_14;
  EVP_CIPHER_CTX *local_10;
  uchar *local_8;
  
  local_14 = 0;
  local_10 = (EVP_CIPHER_CTX *)0x0;
  local_8 = (uchar *)0x0;
  if (p7 == (PKCS7 *)0x0) {
    ERR_put_error(0x21,0x70,0x8f,"pk7_doit.c",0x1b7);
    return (BIO *)0x0;
  }
  if ((p7->d).ptr == (char *)0x0) {
    ERR_put_error(0x21,0x70,0x7a,"pk7_doit.c",0x1bc);
    return (BIO *)0x0;
  }
  iVar2 = OBJ_obj2nid(p7->type);
  p7->state = 0;
  if (iVar2 == 0x17) {
    p_Var14 = &((p7->d).enveloped)->recipientinfo->stack;
    pPVar11 = ((p7->d).enveloped)->enc_data;
    local_28 = pPVar11->algorithm;
    pAVar9 = (ASN1_OBJECT *)pPVar11->enc_data;
    iVar2 = OBJ_obj2nid(local_28->algorithm);
    pcVar7 = OBJ_nid2sn(iVar2);
    cipher = EVP_get_cipherbyname(pcVar7);
    if (cipher != (EVP_CIPHER *)0x0) {
      b = (BIO *)0x0;
      if (pAVar9 == (ASN1_OBJECT *)0x0 && in_bio == (BIO *)0x0) goto LAB_002795f4;
      goto LAB_002794d0;
    }
    iVar2 = 0x1e8;
LAB_00279674:
    ERR_put_error(0x21,0x70,0x6f,"pk7_doit.c",iVar2);
LAB_002792f4:
    if (local_8 == (uchar *)0x0) {
      return (BIO *)0x0;
    }
    iVar2 = 0;
    key = (uchar *)0x0;
    bp_00 = (BIO *)0x0;
    bp = (BIO *)0x0;
    b = (BIO *)0x0;
    goto LAB_00279310;
  }
  if (iVar2 == 0x18) {
    pPVar4 = (p7->d).enveloped;
    p_Var14 = (_STACK *)pPVar4[2].version;
    p_Var12 = &pPVar4->recipientinfo->stack;
    local_28 = (pPVar4[1].enc_data)->algorithm;
    pAVar9 = (ASN1_OBJECT *)(pPVar4[1].enc_data)->enc_data;
    iVar2 = OBJ_obj2nid(local_28->algorithm);
    pcVar7 = OBJ_nid2sn(iVar2);
    cipher = EVP_get_cipherbyname(pcVar7);
    iVar2 = 0x1dc;
    if (cipher == (EVP_CIPHER *)0x0) goto LAB_00279674;
    if (in_bio == (BIO *)0x0 && pAVar9 == (ASN1_OBJECT *)0x0) goto LAB_002795f4;
  }
  else {
    if (iVar2 != 0x16) {
      ERR_put_error(0x21,0x70,0x70,"pk7_doit.c",0x1ed);
      goto LAB_002792f4;
    }
    pPVar11 = (p7->d).enveloped[1].enc_data;
    iVar2 = OBJ_obj2nid((ASN1_OBJECT *)pPVar11->cipher);
    if (iVar2 == 0x15) {
      pAVar9 = pPVar11[1].content_type;
LAB_002795bc:
      iVar2 = OBJ_obj2nid(p7->type);
      if ((iVar2 == 0x16) && (lVar10 = PKCS7_ctrl(p7,2,0,(char *)0x0), lVar10 != 0)) {
        bVar1 = pAVar9 == (ASN1_OBJECT *)0x0;
      }
      else {
        if (pAVar9 == (ASN1_OBJECT *)0x0) goto LAB_002798f0;
        bVar1 = false;
      }
    }
    else {
      iVar2 = OBJ_obj2nid((ASN1_OBJECT *)pPVar11->cipher);
      if (((5 < iVar2 - 0x15U) && (pAVar9 = pPVar11[1].content_type, pAVar9 != (ASN1_OBJECT *)0x0))
         && (*(int *)&pAVar9->sn == 4)) {
        pAVar9 = (ASN1_OBJECT *)pAVar9->ln;
        goto LAB_002795bc;
      }
      iVar2 = OBJ_obj2nid(p7->type);
      if ((iVar2 != 0x16) || (lVar10 = PKCS7_ctrl(p7,2,0,(char *)0x0), lVar10 == 0)) {
LAB_002798f0:
        ERR_put_error(0x21,0x70,0x9b,"pk7_doit.c",0x1ce);
        goto LAB_002792f4;
      }
      bVar1 = true;
      pAVar9 = (ASN1_OBJECT *)0x0;
    }
    local_28 = (X509_ALGOR *)0x0;
    p_Var14 = (_STACK *)0x0;
    cipher = (EVP_CIPHER *)0x0;
    p_Var12 = &((p7->d).sign)->md_algs->stack;
    if (in_bio == (BIO *)0x0 && bVar1) {
LAB_002795f4:
      ERR_put_error(0x21,0x70,0x7a,"pk7_doit.c",499);
      goto LAB_002792f4;
    }
  }
  b = (BIO *)0x0;
  iVar2 = 0;
  if (p_Var12 != (_STACK *)0x0) {
    while (iVar3 = sk_num(p_Var12), iVar2 < iVar3) {
      puVar5 = sk_value(p_Var12,iVar2);
      pBVar6 = BIO_f_md();
      bp = BIO_new(pBVar6);
      if (bp == (BIO *)0x0) {
        bp_00 = (BIO *)0x0;
        ERR_put_error(0x21,0x70,0x20,"pk7_doit.c",0x1fc);
        iVar2 = 0;
        goto LAB_00279568;
      }
      iVar3 = OBJ_obj2nid((ASN1_OBJECT *)*puVar5);
      pcVar7 = OBJ_nid2sn(iVar3);
      parg = EVP_get_digestbyname(pcVar7);
      if (parg == (EVP_MD *)0x0) {
        iVar2 = 0;
        ERR_put_error(0x21,0x70,0x6d,"pk7_doit.c",0x204);
        bp_00 = (BIO *)0x0;
        goto LAB_00279568;
      }
      BIO_ctrl(bp,0x6f,0,parg);
      if (b == (BIO *)0x0) {
        iVar2 = iVar2 + 1;
        b = bp;
      }
      else {
        iVar2 = iVar2 + 1;
        BIO_push(b,bp);
      }
    }
  }
  iVar2 = 0;
  if (cipher == (EVP_CIPHER *)0x0) {
LAB_00279694:
    if (in_bio != (BIO *)0x0) {
LAB_00279738:
      BIO_push(b,in_bio);
      return b;
    }
    if (*(int *)&pAVar9->sn < 1) {
      pBVar6 = BIO_s_mem();
      in_bio = BIO_new(pBVar6);
      if (in_bio != (BIO *)0x0) {
        BIO_ctrl(in_bio,0x82,0,(void *)0x0);
        goto LAB_00279738;
      }
      bp_00 = (BIO *)0x0;
      bp = (BIO *)0x0;
    }
    else {
      in_bio = BIO_new_mem_buf(pAVar9->ln,*(int *)&pAVar9->sn);
      if (in_bio != (BIO *)0x0) goto LAB_00279738;
      bp_00 = (BIO *)0x0;
LAB_002796b8:
      bp = (BIO *)0x0;
    }
LAB_00279568:
    key = (uchar *)0x0;
    if (local_8 == (uchar *)0x0) goto LAB_00279338;
LAB_00279310:
    OPENSSL_cleanse(local_8,(long)local_14);
    CRYPTO_free(local_8);
LAB_00279320:
    if (key == (uchar *)0x0) goto LAB_00279338;
  }
  else {
LAB_002794d0:
    pBVar6 = BIO_f_cipher();
    bp_00 = BIO_new(pBVar6);
    if (bp_00 == (BIO *)0x0) {
      bp = (BIO *)0x0;
      ERR_put_error(0x21,0x70,0x20,"pk7_doit.c",0x21c);
      iVar2 = 0;
      goto LAB_00279568;
    }
    iVar2 = 0;
    if (pcert == (X509 *)0x0) {
      while( true ) {
        iVar3 = sk_num(p_Var14);
        if (iVar3 <= iVar2) break;
        pvVar8 = sk_value(p_Var14,iVar2);
        iVar3 = EVP_CIPHER_key_length(cipher);
        iVar3 = FUN_00278880(&local_8,&local_14,pvVar8,pkey,(long)iVar3);
        if (iVar3 < 0) goto LAB_0027975c;
        ERR_clear_error();
        iVar2 = iVar2 + 1;
      }
    }
    else {
      do {
        iVar3 = sk_num(p_Var14);
        if (iVar3 <= iVar2) {
          iVar2 = 0;
          ERR_put_error(0x21,0x70,0x73,"pk7_doit.c",0x233);
          bp = (BIO *)0x0;
          goto LAB_00279568;
        }
        pvVar8 = sk_value(p_Var14,iVar2);
        iVar2 = iVar2 + 1;
        iVar3 = X509_NAME_cmp((X509_NAME *)**(undefined8 **)((long)pvVar8 + 8),
                              pcert->cert_info->issuer);
      } while ((iVar3 != 0) ||
              (iVar3 = ASN1_STRING_cmp(pcert->cert_info->serialNumber,
                                       *(ASN1_STRING **)(*(long *)((long)pvVar8 + 8) + 8)),
              iVar3 != 0));
      bp = (BIO *)0x0;
      iVar3 = FUN_00278880(&local_8,&local_14,pvVar8,pkey,0);
      iVar2 = 0;
      if (iVar3 < 0) goto LAB_00279568;
      ERR_clear_error();
    }
    local_10 = (EVP_CIPHER_CTX *)0x0;
    BIO_ctrl(bp_00,0x81,0,&local_10);
    iVar2 = EVP_CipherInit_ex(local_10,cipher,(ENGINE *)0x0,(uchar *)0x0,(uchar *)0x0,0);
    if ((iVar2 < 1) || (iVar2 = EVP_CIPHER_asn1_to_param(local_10,local_28->parameter), iVar2 < 0))
    {
LAB_0027975c:
      iVar2 = 0;
      bp = (BIO *)0x0;
      goto LAB_00279568;
    }
    iVar2 = EVP_CIPHER_CTX_key_length(local_10);
    key = CRYPTO_malloc(iVar2,"pk7_doit.c",0x255);
    if (key == (uchar *)0x0) goto LAB_002796b8;
    iVar3 = EVP_CIPHER_CTX_rand_key(local_10,key);
    if (0 < iVar3) {
      puVar13 = key;
      if (local_8 == (uchar *)0x0) {
        puVar13 = (uchar *)0x0;
        local_14 = iVar2;
        local_8 = key;
      }
      iVar3 = EVP_CIPHER_CTX_key_length(local_10);
      key = puVar13;
      if ((iVar3 != local_14) &&
         (iVar3 = EVP_CIPHER_CTX_set_key_length(local_10,local_14), iVar3 == 0)) {
        OPENSSL_cleanse(local_8,(long)local_14);
        CRYPTO_free(local_8);
        key = (uchar *)0x0;
        local_14 = iVar2;
        local_8 = puVar13;
      }
      ERR_clear_error();
      iVar3 = EVP_CipherInit_ex(local_10,(EVP_CIPHER *)0x0,(ENGINE *)0x0,local_8,(uchar *)0x0,0);
      if (0 < iVar3) {
        if (local_8 != (uchar *)0x0) {
          OPENSSL_cleanse(local_8,(long)local_14);
          CRYPTO_free(local_8);
          local_8 = (uchar *)0x0;
        }
        if (key != (uchar *)0x0) {
          OPENSSL_cleanse(key,(long)iVar2);
          CRYPTO_free(key);
        }
        if (b == (BIO *)0x0) {
          b = bp_00;
        }
        else {
          BIO_push(b,bp_00);
        }
        goto LAB_00279694;
      }
      bp = (BIO *)0x0;
      if (local_8 != (uchar *)0x0) goto LAB_00279310;
      goto LAB_00279320;
    }
    bp = (BIO *)0x0;
    if (local_8 != (uchar *)0x0) goto LAB_00279310;
  }
  OPENSSL_cleanse(key,(long)iVar2);
  CRYPTO_free(key);
LAB_00279338:
  if (b != (BIO *)0x0) {
    BIO_free_all(b);
  }
  if (bp != (BIO *)0x0) {
    BIO_free_all(bp);
  }
  if (bp_00 == (BIO *)0x0) {
    return (BIO *)0x0;
  }
  BIO_free_all(bp_00);
  return (BIO *)0x0;
}

