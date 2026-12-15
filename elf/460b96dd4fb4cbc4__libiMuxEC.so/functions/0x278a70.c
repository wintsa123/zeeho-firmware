// 功能：功能未能确认；可见对 ERR_put_error、OBJ_obj2nid 的调用。
// rea decompile_all
// name: PKCS7_dataInit
// address: 0x278a70
// body: available
// range: 0x278a70-0x279277 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


BIO * PKCS7_dataInit(PKCS7 *p7,BIO *bio)

{
  pkcs7_st *ppVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ASN1_OBJECT *pAVar5;
  ASN1_OCTET_STRING *pAVar6;
  undefined8 *puVar7;
  BIO_METHOD *pBVar8;
  BIO *bp;
  char *pcVar9;
  EVP_MD *pEVar10;
  BIO *pBVar11;
  BIO *pBVar12;
  PKCS7_SIGNED *pPVar13;
  stack_st_X509 *psVar14;
  void *p2;
  EVP_PKEY *pkey;
  EVP_PKEY_CTX *ctx;
  uchar *out;
  long lVar15;
  ASN1_TYPE *type;
  PKCS7_ENC_CONTENT *pPVar16;
  BIO *pBVar17;
  _STACK *p_Var18;
  EVP_CIPHER *cipher;
  X509_ALGOR *pXVar19;
  char **ppcVar20;
  _STACK *local_90;
  ASN1_OBJECT *local_88;
  EVP_CIPHER_CTX *local_60;
  int local_58 [2];
  uchar auStack_50 [16];
  uchar auStack_40 [64];
  
  if (p7 == (PKCS7 *)0x0) {
    ERR_put_error(0x21,0x69,0x8f,"pk7_doit.c",0x10c);
    return (BIO *)0x0;
  }
  if ((p7->d).ptr == (char *)0x0) {
    ERR_put_error(0x21,0x69,0x7a,"pk7_doit.c",0x11a);
    return (BIO *)0x0;
  }
  iVar2 = OBJ_obj2nid(p7->type);
  p7->state = 0;
  if (iVar2 == 0x17) {
    psVar14 = ((p7->d).sign)->cert;
    local_90 = &((p7->d).sign)->md_algs->stack;
    cipher = (EVP_CIPHER *)(psVar14->stack).comp;
    ppcVar20 = (psVar14->stack).data;
    if (cipher == (EVP_CIPHER *)0x0) {
      iVar2 = 0x135;
LAB_00278f18:
      iVar4 = 0x74;
      goto LAB_00278c70;
    }
    p_Var18 = (_STACK *)0x0;
    pXVar19 = (X509_ALGOR *)0x0;
    local_88 = (ASN1_OBJECT *)0x0;
  }
  else if (iVar2 < 0x18) {
    if (iVar2 == 0x15) {
      ppcVar20 = (char **)0x0;
      p_Var18 = (_STACK *)0x0;
      cipher = (EVP_CIPHER *)0x0;
      pXVar19 = (X509_ALGOR *)0x0;
      local_90 = (_STACK *)0x0;
      local_88 = (ASN1_OBJECT *)0x0;
    }
    else {
      if (iVar2 != 0x16) goto LAB_00278c60;
      pPVar16 = (p7->d).enveloped[1].enc_data;
      p_Var18 = &((p7->d).enveloped)->recipientinfo->stack;
      iVar2 = OBJ_obj2nid((ASN1_OBJECT *)pPVar16->cipher);
      if (iVar2 == 0x15) {
        local_88 = pPVar16[1].content_type;
      }
      else {
        iVar2 = OBJ_obj2nid((ASN1_OBJECT *)pPVar16->cipher);
        if (((iVar2 - 0x15U < 6) || (pAVar5 = pPVar16[1].content_type, pAVar5 == (ASN1_OBJECT *)0x0)
            ) || (*(int *)&pAVar5->sn != 4)) {
          ppcVar20 = (char **)0x0;
          cipher = (EVP_CIPHER *)0x0;
          pXVar19 = (X509_ALGOR *)0x0;
          local_90 = (_STACK *)0x0;
          local_88 = (ASN1_OBJECT *)0x0;
          goto LAB_00278b90;
        }
        local_88 = (ASN1_OBJECT *)pAVar5->ln;
      }
      ppcVar20 = (char **)0x0;
      cipher = (EVP_CIPHER *)0x0;
      pXVar19 = (X509_ALGOR *)0x0;
      local_90 = (_STACK *)0x0;
    }
  }
  else if (iVar2 == 0x18) {
    pPVar13 = (p7->d).sign;
    pXVar19 = (X509_ALGOR *)0x0;
    iVar2 = 300;
    p_Var18 = &pPVar13->md_algs->stack;
    local_90 = (_STACK *)pPVar13[1].version;
    local_88 = (ASN1_OBJECT *)0x0;
    cipher = (EVP_CIPHER *)pPVar13->contents->type;
    ppcVar20 = (char **)pPVar13->contents->length;
    if (cipher == (EVP_CIPHER *)0x0) goto LAB_00278f18;
  }
  else {
    if (iVar2 != 0x19) {
LAB_00278c60:
      iVar2 = 0x140;
      iVar4 = 0x70;
LAB_00278c70:
      ERR_put_error(0x21,0x69,iVar4,"pk7_doit.c",iVar2);
      return (BIO *)0x0;
    }
    pXVar19 = ((p7->d).digest)->md;
    ppVar1 = ((p7->d).digest)->contents;
    iVar2 = OBJ_obj2nid(ppVar1->type);
    if (iVar2 == 0x15) {
      local_88 = (ASN1_OBJECT *)(ppVar1->d).data;
    }
    else {
      iVar2 = OBJ_obj2nid(ppVar1->type);
      if (((iVar2 - 0x15U < 6) || (pAVar6 = (ppVar1->d).data, pAVar6 == (ASN1_OCTET_STRING *)0x0))
         || (pAVar6->length != 4)) {
        ppcVar20 = (char **)0x0;
        p_Var18 = (_STACK *)0x0;
        cipher = (EVP_CIPHER *)0x0;
        local_90 = (_STACK *)0x0;
        local_88 = (ASN1_OBJECT *)0x0;
        goto LAB_00278b90;
      }
      local_88 = (ASN1_OBJECT *)pAVar6->data;
    }
    ppcVar20 = (char **)0x0;
    p_Var18 = (_STACK *)0x0;
    cipher = (EVP_CIPHER *)0x0;
    local_90 = (_STACK *)0x0;
  }
LAB_00278b90:
  iVar2 = 0;
  pBVar17 = (BIO *)0x0;
  while( true ) {
    bp = pBVar17;
    iVar3 = sk_num(p_Var18);
    pBVar17 = bp;
    iVar4 = iVar2;
    if (iVar3 <= iVar2) break;
    while( true ) {
      iVar2 = iVar4 + 1;
      puVar7 = sk_value(p_Var18,iVar4);
      pBVar8 = BIO_f_md();
      bp = BIO_new(pBVar8);
      if (bp == (BIO *)0x0) goto LAB_00278ca4;
      iVar4 = OBJ_obj2nid((ASN1_OBJECT *)*puVar7);
      pcVar9 = OBJ_nid2sn(iVar4);
      pEVar10 = EVP_get_digestbyname(pcVar9);
      if (pEVar10 == (EVP_MD *)0x0) {
        ERR_put_error(0x21,0x7d,0x6d,"pk7_doit.c",0x73);
        goto LAB_00278c24;
      }
      BIO_ctrl(bp,0x6f,0,pEVar10);
      if (pBVar17 != (BIO *)0x0) break;
      iVar3 = sk_num(p_Var18);
      pBVar17 = bp;
      iVar4 = iVar2;
      if (iVar3 <= iVar2) goto LAB_00278d30;
    }
    pBVar11 = BIO_push(pBVar17,bp);
    if (pBVar11 == (BIO *)0x0) goto code_r0x00278c08;
  }
LAB_00278d30:
  pBVar17 = bp;
  if (pXVar19 == (X509_ALGOR *)0x0) goto LAB_00278d80;
  pBVar8 = BIO_f_md();
  pBVar11 = BIO_new(pBVar8);
  if (pBVar11 == (BIO *)0x0) {
LAB_00278ca4:
    ERR_put_error(0x21,0x7d,0x20,"pk7_doit.c",0x6d);
    bp = pBVar17;
  }
  else {
    iVar2 = OBJ_obj2nid(pXVar19->algorithm);
    pcVar9 = OBJ_nid2sn(iVar2);
    pEVar10 = EVP_get_digestbyname(pcVar9);
    if (pEVar10 == (EVP_MD *)0x0) {
      ERR_put_error(0x21,0x7d,0x6d,"pk7_doit.c",0x73);
LAB_00279060:
      BIO_free(pBVar11);
    }
    else {
      BIO_ctrl(pBVar11,0x6f,0,pEVar10);
      if (bp == (BIO *)0x0) {
        pBVar17 = pBVar11;
      }
      else {
        pBVar12 = BIO_push(bp,pBVar11);
        if (pBVar12 == (BIO *)0x0) {
          ERR_put_error(0x21,0x7d,0x20,"pk7_doit.c",0x7b);
          goto LAB_00279060;
        }
      }
LAB_00278d80:
      bp = pBVar17;
      if (cipher != (EVP_CIPHER *)0x0) {
        pBVar8 = BIO_f_cipher();
        bp = BIO_new(pBVar8);
        if (bp == (BIO *)0x0) {
          ERR_put_error(0x21,0x69,0x20,"pk7_doit.c",0x152);
          if (pBVar17 == (BIO *)0x0) {
            return (BIO *)0x0;
          }
          BIO_free_all(pBVar17);
          return (BIO *)0x0;
        }
        BIO_ctrl(bp,0x81,0,&local_60);
        iVar2 = EVP_CIPHER_key_length(cipher);
        iVar4 = EVP_CIPHER_iv_length(cipher);
        iVar3 = EVP_CIPHER_type(cipher);
        pAVar5 = OBJ_nid2obj(iVar3);
        *ppcVar20 = (char *)pAVar5;
        if (((iVar4 < 1) || (iVar3 = RAND_bytes(auStack_50,iVar4), 0 < iVar3)) &&
           (iVar3 = EVP_CipherInit_ex(local_60,cipher,(ENGINE *)0x0,(uchar *)0x0,(uchar *)0x0,1),
           0 < iVar3)) {
          iVar3 = EVP_CIPHER_CTX_rand_key(local_60,auStack_40);
          if ((0 < iVar3) &&
             (iVar3 = EVP_CipherInit_ex(local_60,(EVP_CIPHER *)0x0,(ENGINE *)0x0,auStack_40,
                                        auStack_50,1), 0 < iVar3)) {
            if (0 < iVar4) {
              type = (ASN1_TYPE *)ppcVar20[1];
              if (type == (ASN1_TYPE *)0x0) {
                type = ASN1_TYPE_new();
                ppcVar20[1] = (char *)type;
                if (type == (ASN1_TYPE *)0x0) goto LAB_00278e0c;
              }
              iVar4 = EVP_CIPHER_param_to_asn1(local_60,type);
              if (iVar4 < 0) goto LAB_00278e0c;
            }
            for (iVar4 = 0; iVar3 = sk_num(local_90), iVar4 < iVar3; iVar4 = iVar4 + 1) {
              p2 = sk_value(local_90,iVar4);
              pkey = X509_get_pubkey(*(X509 **)((long)p2 + 0x20));
              if ((pkey == (EVP_PKEY *)0x0) ||
                 (ctx = EVP_PKEY_CTX_new(pkey,(ENGINE *)0x0), ctx == (EVP_PKEY_CTX *)0x0))
              goto LAB_00278e0c;
              iVar3 = EVP_PKEY_encrypt_init(ctx);
              if (iVar3 < 1) {
LAB_00278fe8:
                EVP_PKEY_free(pkey);
                EVP_PKEY_CTX_free(ctx);
                goto LAB_00278e0c;
              }
              iVar3 = EVP_PKEY_CTX_ctrl(ctx,-1,0x100,3,0,p2);
              if (iVar3 < 1) {
                iVar4 = 0xa0;
                iVar2 = 0x98;
LAB_00279244:
                ERR_put_error(0x21,0x84,iVar2,"pk7_doit.c",iVar4);
                goto LAB_00278fe8;
              }
              iVar3 = EVP_PKEY_encrypt(ctx,(uchar *)0x0,(size_t *)local_58,auStack_40,(long)iVar2);
              if (iVar3 < 1) goto LAB_00278fe8;
              out = CRYPTO_malloc(local_58[0],"pk7_doit.c",0xa7);
              if (out == (uchar *)0x0) {
                iVar4 = 0xaa;
                iVar2 = 0x41;
                goto LAB_00279244;
              }
              iVar3 = EVP_PKEY_encrypt(ctx,out,(size_t *)local_58,auStack_40,(long)iVar2);
              if (iVar3 < 1) {
                EVP_PKEY_free(pkey);
                EVP_PKEY_CTX_free(ctx);
                CRYPTO_free(out);
                goto LAB_00278e0c;
              }
              ASN1_STRING_set0(*(ASN1_STRING **)((long)p2 + 0x18),out,local_58[0]);
              EVP_PKEY_free(pkey);
              EVP_PKEY_CTX_free(ctx);
            }
            OPENSSL_cleanse(auStack_40,(long)iVar2);
            if (pBVar17 != (BIO *)0x0) {
              BIO_push(pBVar17,bp);
              bp = pBVar17;
            }
            goto LAB_00278ec0;
          }
        }
LAB_00278e0c:
        if (pBVar17 != (BIO *)0x0) {
          BIO_free_all(pBVar17);
        }
        goto LAB_00278c34;
      }
LAB_00278ec0:
      if (bio != (BIO *)0x0) goto LAB_00278ec4;
      iVar2 = OBJ_obj2nid(p7->type);
      if ((iVar2 == 0x16) && (lVar15 = PKCS7_ctrl(p7,2,0,(char *)0x0), lVar15 != 0)) {
        pBVar8 = BIO_s_null();
        bio = BIO_new(pBVar8);
      }
      else {
        if ((local_88 == (ASN1_OBJECT *)0x0) || (*(int *)&local_88->sn < 1)) {
          pBVar8 = BIO_s_mem();
          bio = BIO_new(pBVar8);
          if (bio != (BIO *)0x0) {
            BIO_ctrl(bio,0x82,0,(void *)0x0);
            goto LAB_00278ec4;
          }
          goto joined_r0x00278cc4;
        }
        bio = BIO_new_mem_buf(local_88->ln,*(int *)&local_88->sn);
      }
      if (bio != (BIO *)0x0) {
LAB_00278ec4:
        if (bp == (BIO *)0x0) {
          return bio;
        }
        BIO_push(bp,bio);
        return bp;
      }
    }
  }
  goto joined_r0x00278cc4;
code_r0x00278c08:
  ERR_put_error(0x21,0x7d,0x20,"pk7_doit.c",0x7b);
LAB_00278c24:
  BIO_free(bp);
  bp = pBVar17;
joined_r0x00278cc4:
  if (bp == (BIO *)0x0) {
    return (BIO *)0x0;
  }
LAB_00278c34:
  BIO_free_all(bp);
  return (BIO *)0x0;
}

