// 功能：实现 CMS_add1_signer：设置、写入或发送数据；调用 X509_check_private_key、ERR_put_error、ASN1_item_new、OBJ_nid2obj、ASN1_OBJECT_free，使用字符串 "cms_sd.c"，并访问全局量 LAB_002197ce，根据条件分支处理。
// 名称：CMS_add1_signer
// 地址：0x21960c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

CMS_SignerInfo *
CMS_add1_signer(CMS_ContentInfo *cms,X509 *signer,EVP_PKEY *pk,EVP_MD *md,uint flags)

{
  int iVar1;
  ASN1_VALUE *pAVar2;
  int iVar3;
  EVP_PKEY_CTX *ctx;
  _STACK *p_Var4;
  char *name;
  CMS_SignerInfo *si;
  ASN1_OBJECT *pAVar5;
  void *bytes;
  X509_ALGOR *pXVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  code *pcVar9;
  int *piVar10;
  int iVar11;
  ASN1_OBJECT *local_2c [2];

  iVar1 = X509_check_private_key(signer,pk);
  if (iVar1 == 0) {
    ERR_put_error(0x2e,0x66,0x88,"cms_sd.c",0x114);
    return (CMS_SignerInfo *)0x0;
  }
  if (*(int *)(cms + 4) == 0) {
    pAVar2 = ASN1_item_new((ASN1_ITEM *)CMS_SignedData_it);
    *(ASN1_VALUE **)(cms + 4) = pAVar2;
    if (pAVar2 == (ASN1_VALUE *)0x0) {
      ERR_put_error(0x2e,0x95,0x41,"cms_sd.c",0x53);
      return (CMS_SignerInfo *)0x0;
    }
    *(undefined4 *)pAVar2 = 1;
    puVar8 = *(undefined4 **)(pAVar2 + 8);
    pAVar5 = OBJ_nid2obj(0x15);
    iVar1 = *(int *)(cms + 4);
    *puVar8 = pAVar5;
    pAVar5 = *(ASN1_OBJECT **)cms;
    *(undefined4 *)(*(int *)(iVar1 + 8) + 8) = 1;
    ASN1_OBJECT_free(pAVar5);
    pAVar5 = OBJ_nid2obj(0x16);
    piVar10 = *(int **)(cms + 4);
    *(ASN1_OBJECT **)cms = pAVar5;
  }
  else {
    iVar1 = OBJ_obj2nid(*(ASN1_OBJECT **)cms);
    if (iVar1 != 0x16) {
      ERR_put_error(0x2e,0x85,0x6c,"cms_sd.c",0x48);
      return (CMS_SignerInfo *)0x0;
    }
    piVar10 = *(int **)(cms + 4);
  }
  if (piVar10 == (int *)0x0) {
    return (CMS_SignerInfo *)0x0;
  }
  pAVar2 = ASN1_item_new((ASN1_ITEM *)CMS_SignerInfo_it);
  if (pAVar2 == (ASN1_VALUE *)0x0) {
    ERR_put_error(0x2e,0x66,0x41,"cms_sd.c",0x195);
    return (CMS_SignerInfo *)0x0;
  }
  X509_check_purpose(signer,-1,-1);
  CRYPTO_add_lock(&pk->references,1,10,"cms_sd.c",0x11f);
  CRYPTO_add_lock(&signer->references,1,3,"cms_sd.c",0x120);
  *(EVP_PKEY **)(pAVar2 + 0x20) = pk;
  *(X509 **)(pAVar2 + 0x1c) = signer;
  EVP_MD_CTX_init((EVP_MD_CTX *)(pAVar2 + 0x24));
  *(undefined4 *)(pAVar2 + 0x3c) = 0;
  if ((flags & 0x10000) == 0) {
    *(undefined4 *)pAVar2 = 1;
    uVar7 = 0;
  }
  else {
    iVar1 = *piVar10;
    *(undefined4 *)pAVar2 = 3;
    uVar7 = 1;
    if (iVar1 < 3) {
      *piVar10 = 3;
    }
  }
  iVar1 = cms_set1_SignerIdentifier(*(undefined4 *)(pAVar2 + 4),signer,uVar7);
  if (iVar1 == 0) goto LAB_002197ce;
  if (md == (EVP_MD *)0x0) {
    iVar1 = EVP_PKEY_get_default_digest_nid(pk,(int *)local_2c);
    if (iVar1 < 1) goto LAB_002197ce;
    name = OBJ_nid2sn((int)local_2c[0]);
    md = EVP_get_digestbyname(name);
    if (md == (EVP_MD *)0x0) {
      ERR_put_error(0x2e,0x66,0x80,"cms_sd.c",0x13a);
      goto LAB_002197ce;
    }
  }
  cms_DigestAlgorithm_set(*(undefined4 *)(pAVar2 + 8),md);
  for (iVar1 = 0; iVar3 = sk_num((_STACK *)piVar10[1]), iVar1 < iVar3; iVar1 = iVar1 + 1) {
    pXVar6 = sk_value((_STACK *)piVar10[1],iVar1);
    X509_ALGOR_get0(local_2c,(int *)0x0,(void **)0x0,pXVar6);
    iVar3 = OBJ_obj2nid(local_2c[0]);
    iVar11 = EVP_MD_type(md);
    if (iVar3 == iVar11) break;
  }
  iVar3 = sk_num((_STACK *)piVar10[1]);
  if (iVar3 == iVar1) {
    pXVar6 = X509_ALGOR_new();
    if (pXVar6 != (X509_ALGOR *)0x0) {
      cms_DigestAlgorithm_set(pXVar6,md);
      iVar1 = sk_push((_STACK *)piVar10[1],pXVar6);
      if (iVar1 != 0) goto LAB_0021973e;
      X509_ALGOR_free(pXVar6);
    }
    goto LAB_002197ba;
  }
LAB_0021973e:
  if ((flags & 0x40000) == 0) {
    iVar1 = *(int *)(*(int *)(pAVar2 + 0x20) + 0xc);
    if ((iVar1 != 0) && (pcVar9 = *(code **)(iVar1 + 0x58), pcVar9 != (code *)0x0)) {
      iVar1 = (*pcVar9)(*(int *)(pAVar2 + 0x20),5,0,pAVar2);
      if (iVar1 == -2) {
        ERR_put_error(0x2e,0xaa,0x7d,"cms_sd.c",0x100);
        goto LAB_002197ce;
      }
      if (iVar1 < 1) {
        ERR_put_error(0x2e,0xaa,0x6f,"cms_sd.c",0x104);
        goto LAB_002197ce;
      }
    }
  }
  if ((flags & 0x100) == 0) {
    if (*(int *)(pAVar2 + 0xc) == 0) {
      p_Var4 = sk_new_null();
      *(_STACK **)(pAVar2 + 0xc) = p_Var4;
      if (p_Var4 == (_STACK *)0x0) goto LAB_002197ba;
    }
    if ((ASN1_OBJECT *)(flags & 0x200) != (ASN1_OBJECT *)0x0) {
LAB_00219764:
      if ((int)(flags << 0x10) < 0) {
        p_Var4 = &CMS_get0_SignerInfos(cms)->stack;
        iVar1 = 0;
        do {
          iVar3 = sk_num(p_Var4);
          iVar11 = iVar1 + 1;
          if (iVar3 <= iVar1) {
            ERR_put_error(0x2e,0x6c,0x83,"cms_sd.c",0xc1);
            goto LAB_002197ce;
          }
          si = sk_value(p_Var4,iVar1);
          iVar1 = iVar11;
        } while (((pAVar2 == (ASN1_VALUE *)si) || (iVar3 = CMS_signed_get_attr_count(si), iVar3 < 0)
                 ) || (iVar3 = OBJ_cmp((ASN1_OBJECT *)**(undefined4 **)(pAVar2 + 8),
                                       (ASN1_OBJECT *)**(undefined4 **)(si + 8)), iVar3 != 0));
        pAVar5 = OBJ_nid2obj(0x33);
        bytes = CMS_signed_get0_data_by_OBJ(si,pAVar5,-3,4);
        if (bytes == (void *)0x0) {
          ERR_put_error(0x2e,0x6c,0x72,"cms_sd.c",0xb6);
          goto LAB_002197ce;
        }
        iVar1 = CMS_signed_add1_attr_by_NID((CMS_SignerInfo *)pAVar2,0x33,4,bytes,-1);
        if ((iVar1 == 0) ||
           (((flags & 0x44000) == 0 &&
            (iVar1 = CMS_SignerInfo_sign((CMS_SignerInfo *)pAVar2), iVar1 == 0))))
        goto LAB_002197ce;
      }
      goto LAB_0021976c;
    }
    local_2c[0] = (ASN1_OBJECT *)(flags & 0x200);
    iVar1 = CMS_add_standard_smimecap((stack_st_X509_ALGOR **)local_2c);
    if (iVar1 == 0) {
      sk_pop_free((_STACK *)local_2c[0],X509_ALGOR_free);
    }
    else {
      iVar1 = CMS_add_smimecap((CMS_SignerInfo *)pAVar2,(stack_st_X509_ALGOR *)local_2c[0]);
      sk_pop_free((_STACK *)local_2c[0],X509_ALGOR_free);
      if (iVar1 != 0) goto LAB_00219764;
    }
  }
  else {
LAB_0021976c:
    if (((int)(flags << 0x1e) < 0) || (iVar1 = CMS_add1_cert(cms,signer), iVar1 != 0)) {
      if ((flags & 0x40000) != 0) {
        if ((flags & 0x100) == 0) {
          iVar1 = EVP_DigestSignInit((EVP_MD_CTX *)(pAVar2 + 0x24),(EVP_PKEY_CTX **)(pAVar2 + 0x3c),
                                     md,(ENGINE *)0x0,pk);
        }
        else {
          ctx = EVP_PKEY_CTX_new(*(EVP_PKEY **)(pAVar2 + 0x20),(ENGINE *)0x0);
          *(EVP_PKEY_CTX **)(pAVar2 + 0x3c) = ctx;
          if ((ctx == (EVP_PKEY_CTX *)0x0) || (iVar1 = EVP_PKEY_sign_init(ctx), iVar1 < 1))
          goto LAB_002197ce;
          iVar1 = EVP_PKEY_CTX_ctrl(*(EVP_PKEY_CTX **)(pAVar2 + 0x3c),-1,0xf8,1,0,md);
        }
        if (iVar1 < 1) goto LAB_002197ce;
      }
      p_Var4 = (_STACK *)piVar10[5];
      if (p_Var4 == (_STACK *)0x0) {
        p_Var4 = sk_new_null();
        piVar10[5] = (int)p_Var4;
        if (p_Var4 == (_STACK *)0x0) goto LAB_002197ba;
      }
      iVar1 = sk_push(p_Var4,pAVar2);
      if (iVar1 != 0) {
        return (CMS_SignerInfo *)pAVar2;
      }
    }
  }
LAB_002197ba:
  ERR_put_error(0x2e,0x66,0x41,"cms_sd.c",0x195);
LAB_002197ce:
  ASN1_item_free(pAVar2,(ASN1_ITEM *)CMS_SignerInfo_it);
  return (CMS_SignerInfo *)0x0;
}
