// 功能：实现 PKCS7_dataFinal：处理相关业务逻辑；调用 ERR_put_error、EVP_MD_CTX_init、OBJ_obj2nid、ASN1_STRING_free、ASN1_STRING_type_new，使用字符串 "pk7_doit.c"，并访问全局量 LAB_001bcf7e，按多分支选择处理路径。
// 名称：PKCS7_dataFinal
// 地址：0x1bce70
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int PKCS7_dataFinal(PKCS7 *p7,BIO *bio)

{
  int iVar1;
  EVP_MD *pEVar2;
  int iVar3;
  BIO *pBVar4;
  PKCS7_SIGNER_INFO *si;
  int iVar5;
  uchar *md;
  ASN1_TYPE *pAVar6;
  long lVar7;
  X509_ALGOR *pXVar8;
  PKCS7_ENC_CONTENT *pPVar9;
  _STACK *p_Var10;
  ASN1_OCTET_STRING *local_94;
  EVP_MD_CTX *local_88;
  uint local_84;
  EVP_MD_CTX EStack_80;
  void *local_68 [17];

  if (p7 == (PKCS7 *)0x0) {
    ERR_put_error(0x21,0x80,0x8f,"pk7_doit.c",0x2fc);
    return 0;
  }
  if ((p7->d).ptr == (char *)0x0) {
    ERR_put_error(0x21,0x80,0x7a,"pk7_doit.c",0x301);
    return 0;
  }
  EVP_MD_CTX_init(&EStack_80);
  iVar1 = OBJ_obj2nid(p7->type);
  p7->state = 0;
  switch(iVar1) {
  case 0x15:
    local_94 = (p7->d).data;
    goto LAB_001bcf7e;
  case 0x16:
    p_Var10 = &((p7->d).enveloped[1].recipientinfo)->stack;
    pPVar9 = (p7->d).enveloped[1].enc_data;
    iVar1 = OBJ_obj2nid(pPVar9[1].content_type);
    if (iVar1 == 0x15) {
      local_94 = (ASN1_OCTET_STRING *)pPVar9[1].algorithm;
    }
    else {
      iVar1 = OBJ_obj2nid(pPVar9[1].content_type);
      if (((iVar1 - 0x15U < 6) || (pXVar8 = pPVar9[1].algorithm, pXVar8 == (X509_ALGOR *)0x0)) ||
         (pXVar8->algorithm != (ASN1_OBJECT *)0x4)) {
        local_94 = (ASN1_STRING *)0x0;
      }
      else {
        local_94 = (ASN1_OCTET_STRING *)pXVar8->parameter;
      }
    }
    iVar1 = OBJ_obj2nid(((p7->d).sign)->contents->type);
    if ((iVar1 == 0x15) && (p7->detached != 0)) {
      ASN1_STRING_free(local_94);
      local_94 = (ASN1_OCTET_STRING *)0x0;
      (p7->d).enveloped[1].enc_data[1].algorithm = (X509_ALGOR *)0x0;
    }
    break;
  case 0x17:
    local_94 = (ASN1_OCTET_STRING *)(((p7->d).sign)->cert->stack).sorted;
    if (local_94 == (ASN1_STRING *)0x0) {
      local_94 = ASN1_STRING_type_new(4);
      if (local_94 == (ASN1_STRING *)0x0) {
        iVar3 = 800;
LAB_001bd324:
        iVar1 = 0;
        ERR_put_error(0x21,0x80,0x41,"pk7_doit.c",iVar3);
        goto LAB_001bcfa0;
      }
      ((p7->d).enveloped)->enc_data->enc_data = local_94;
    }
    iVar1 = OBJ_obj2nid(p7->type);
    if ((iVar1 != 0x16) || (lVar7 = PKCS7_ctrl(p7,2,0,(char *)0x0), lVar7 == 0)) goto LAB_001bcf92;
    goto LAB_001bcf9e;
  case 0x18:
    p_Var10 = &((p7->d).sign)->signer_info->stack;
    local_94 = (ASN1_OCTET_STRING *)((p7->d).sign)->contents->state;
    if (local_94 == (ASN1_OCTET_STRING *)0x0) {
      local_94 = ASN1_STRING_type_new(4);
      if (local_94 == (ASN1_STRING *)0x0) {
        iVar3 = 0x314;
        goto LAB_001bd324;
      }
      ((p7->d).enveloped[1].enc_data)->enc_data = local_94;
    }
    break;
  case 0x19:
    pPVar9 = ((p7->d).enveloped)->enc_data;
    iVar1 = OBJ_obj2nid(pPVar9[1].content_type);
    if (iVar1 == 0x15) {
      local_94 = (ASN1_OCTET_STRING *)pPVar9[1].algorithm;
    }
    else {
      iVar1 = OBJ_obj2nid(pPVar9[1].content_type);
      if (((iVar1 - 0x15U < 6) || (pXVar8 = pPVar9[1].algorithm, pXVar8 == (X509_ALGOR *)0x0)) ||
         (pXVar8->algorithm != (ASN1_OBJECT *)0x4)) {
        local_94 = (ASN1_STRING *)0x0;
      }
      else {
        local_94 = (ASN1_OCTET_STRING *)pXVar8->parameter;
      }
    }
    iVar1 = OBJ_obj2nid(((p7->d).enveloped)->enc_data[1].content_type);
    if ((iVar1 == 0x15) && (p7->detached != 0)) {
      ASN1_STRING_free(local_94);
      local_94 = (ASN1_OCTET_STRING *)0x0;
      ((p7->d).sign)->cert[1].stack.num = 0;
    }
    iVar1 = OBJ_obj2nid(((p7->d).digest)->md->algorithm);
    pBVar4 = bio;
    while (pBVar4 = BIO_find_type(pBVar4,0x208), pBVar4 != (BIO *)0x0) {
      BIO_ctrl(pBVar4,0x78,0,&local_88);
      if (local_88 == (EVP_MD_CTX *)0x0) {
        ERR_put_error(0x21,0x7f,0x44,"pk7_doit.c",0x2c8);
        goto LAB_001bcf74;
      }
      pEVar2 = EVP_MD_CTX_md(local_88);
      iVar3 = EVP_MD_type(pEVar2);
      if (iVar1 == iVar3) {
        iVar1 = EVP_DigestFinal_ex(local_88,(uchar *)local_68,&local_84);
        if (iVar1 == 0) goto LAB_001bcf74;
        ASN1_STRING_set((ASN1_STRING *)((p7->d).sign)->crl,local_68,local_84);
        goto LAB_001bcf7e;
      }
      pBVar4 = BIO_next(pBVar4);
    }
    ERR_put_error(0x21,0x7f,0x6c,"pk7_doit.c",0x2c3);
    goto LAB_001bcf74;
  default:
    iVar1 = 0;
    ERR_put_error(0x21,0x80,0x70,"pk7_doit.c",0x33c);
    goto LAB_001bcfa0;
  }
  if (p_Var10 != (_STACK *)0x0) {
    for (iVar1 = 0; iVar3 = sk_num(p_Var10), iVar1 < iVar3; iVar1 = iVar1 + 1) {
      si = sk_value(p_Var10,iVar1);
      if (si->pkey != (EVP_PKEY *)0x0) {
        iVar3 = OBJ_obj2nid(si->digest_alg->algorithm);
        pBVar4 = bio;
        while( true ) {
          pBVar4 = BIO_find_type(pBVar4,0x208);
          if (pBVar4 == (BIO *)0x0) {
            ERR_put_error(0x21,0x7f,0x6c,"pk7_doit.c",0x2c3);
            iVar1 = 0;
            goto LAB_001bcfa0;
          }
          BIO_ctrl(pBVar4,0x78,0,&local_88);
          if (local_88 == (EVP_MD_CTX *)0x0) {
            ERR_put_error(0x21,0x7f,0x44,"pk7_doit.c",0x2c8);
            iVar1 = 0;
            goto LAB_001bcfa0;
          }
          pEVar2 = EVP_MD_CTX_md(local_88);
          iVar5 = EVP_MD_type(pEVar2);
          if (iVar3 == iVar5) break;
          pBVar4 = BIO_next(pBVar4);
        }
        iVar3 = EVP_MD_CTX_copy_ex(&EStack_80,local_88);
        if (iVar3 == 0) goto LAB_001bcf74;
        iVar3 = sk_num(&si->auth_attr->stack);
        if (0 < iVar3) {
          pAVar6 = PKCS7_get_signed_attribute(si,0x34);
          if ((pAVar6 == (ASN1_TYPE *)0x0) &&
             (iVar3 = PKCS7_add0_attrib_signing_time(si,(ASN1_TIME *)0x0), iVar3 == 0)) {
            iVar3 = 0x2da;
          }
          else {
            iVar3 = EVP_DigestFinal_ex(&EStack_80,(uchar *)local_68,&local_84);
            if (iVar3 == 0) {
              ERR_put_error(0x21,0x88,6,"pk7_doit.c",0x2e1);
              iVar1 = 0;
              goto LAB_001bcfa0;
            }
            iVar3 = PKCS7_add1_attrib_digest(si,(uchar *)local_68,local_84);
            if (iVar3 != 0) {
              iVar3 = PKCS7_SIGNER_INFO_sign(si);
              if (iVar3 != 0) goto LAB_001bd12a;
              iVar1 = 0;
              goto LAB_001bcfa0;
            }
            iVar3 = 0x2e5;
          }
          iVar1 = 0;
          ERR_put_error(0x21,0x88,0x41,"pk7_doit.c",iVar3);
          goto LAB_001bcfa0;
        }
        local_68[0] = (void *)EVP_PKEY_size(si->pkey);
        md = CRYPTO_malloc((int)local_68[0],"pk7_doit.c",0x362);
        if (md == (uchar *)0x0) goto LAB_001bcf74;
        iVar3 = EVP_SignFinal(&EStack_80,md,(uint *)local_68,si->pkey);
        if (iVar3 == 0) {
          ERR_put_error(0x21,0x80,6,"pk7_doit.c",0x367);
          goto LAB_001bcf74;
        }
        ASN1_STRING_set0(si->enc_digest,md,(int)local_68[0]);
      }
LAB_001bd12a:
    }
  }
LAB_001bcf7e:
  iVar1 = OBJ_obj2nid(p7->type);
  if ((iVar1 != 0x16) || (lVar7 = PKCS7_ctrl(p7,2,0,(char *)0x0), lVar7 == 0)) {
    if (local_94 == (ASN1_OCTET_STRING *)0x0) {
LAB_001bcf74:
      iVar1 = 0;
      goto LAB_001bcfa0;
    }
LAB_001bcf92:
    if ((local_94->flags & 0x10U) == 0) {
      pBVar4 = BIO_find_type(bio,0x401);
      if (pBVar4 == (BIO *)0x0) {
        ERR_put_error(0x21,0x80,0x6b,"pk7_doit.c",900);
        iVar1 = 0;
      }
      else {
        iVar1 = 1;
        lVar7 = BIO_ctrl(pBVar4,3,0,local_68);
        BIO_set_flags(pBVar4,0x200);
        BIO_ctrl(pBVar4,0x82,0,(void *)0x0);
        ASN1_STRING_set0(local_94,local_68[0],lVar7);
      }
      goto LAB_001bcfa0;
    }
  }
LAB_001bcf9e:
  iVar1 = 1;
LAB_001bcfa0:
  EVP_MD_CTX_cleanup(&EStack_80);
  return iVar1;
}
