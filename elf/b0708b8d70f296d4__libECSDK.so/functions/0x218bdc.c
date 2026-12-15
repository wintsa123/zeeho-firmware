// 功能：实现 CMS_SignerInfo_sign：转换、编码或序列化数据；调用 OBJ_obj2nid、OBJ_nid2sn、EVP_get_digestbyname、CMS_signed_get_attr_by_NID、X509_gmtime_adj，使用字符串 "cms_sd.c"，并访问全局量 LAB_00218c14，根据条件分支处理。
// 名称：CMS_SignerInfo_sign
// 地址：0x218bdc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CMS_SignerInfo_sign(CMS_SignerInfo *si)

{
  int iVar1;
  char *name;
  EVP_MD *type;
  size_t cnt;
  ASN1_TIME *a;
  EVP_MD_CTX *ctx;
  EVP_PKEY_CTX *local_24;
  uchar *local_20;
  size_t local_1c;

  local_20 = (uchar *)0x0;
  iVar1 = OBJ_obj2nid((ASN1_OBJECT *)**(undefined4 **)(si + 8));
  name = OBJ_nid2sn(iVar1);
  type = EVP_get_digestbyname(name);
  if (type == (EVP_MD *)0x0) {
    return 0;
  }
  ctx = (EVP_MD_CTX *)(si + 0x24);
  iVar1 = CMS_signed_get_attr_by_NID(si,0x34,-1);
  if (iVar1 < 0) {
    a = X509_gmtime_adj((ASN1_TIME *)0x0,0);
    if ((a != (ASN1_TIME *)0x0) &&
       (iVar1 = CMS_signed_add1_attr_by_NID(si,0x34,a->type,a,-1), 0 < iVar1)) {
      ASN1_TIME_free(a);
      goto LAB_00218c14;
    }
    ASN1_TIME_free(a);
    ERR_put_error(0x2e,0x67,0x41,"cms_sd.c",0x1b5);
  }
  else {
LAB_00218c14:
    if (*(EVP_PKEY_CTX **)(si + 0x3c) == (EVP_PKEY_CTX *)0x0) {
      EVP_MD_CTX_init(ctx);
      iVar1 = EVP_DigestSignInit(ctx,&local_24,type,(ENGINE *)0x0,*(EVP_PKEY **)(si + 0x20));
      if (iVar1 < 1) goto LAB_00218c50;
    }
    else {
      local_24 = *(EVP_PKEY_CTX **)(si + 0x3c);
    }
    iVar1 = EVP_PKEY_CTX_ctrl(local_24,-1,8,0xb,0,si);
    if (iVar1 < 1) {
      iVar1 = 0x2bd;
LAB_00218cd0:
      ERR_put_error(0x2e,0x97,0x6e,"cms_sd.c",iVar1);
    }
    else {
      cnt = ASN1_item_i2d(*(ASN1_VALUE **)(si + 0xc),&local_20,(ASN1_ITEM *)CMS_Attributes_Sign_it);
      if (local_20 == (uchar *)0x0) goto LAB_00218c58;
      iVar1 = EVP_DigestUpdate(ctx,local_20,cnt);
      if (0 < iVar1) {
        iVar1 = EVP_DigestSignFinal(ctx,(uchar *)0x0,&local_1c);
        if (0 < iVar1) {
          CRYPTO_free(local_20);
          local_20 = CRYPTO_malloc(local_1c,"cms_sd.c",0x2ca);
          if (local_20 == (uchar *)0x0) goto LAB_00218c58;
          iVar1 = EVP_DigestSignFinal(ctx,local_20,&local_1c);
          if (0 < iVar1) {
            iVar1 = EVP_PKEY_CTX_ctrl(local_24,-1,8,0xb,1,si);
            if (0 < iVar1) {
              EVP_MD_CTX_cleanup(ctx);
              ASN1_STRING_set0(*(ASN1_STRING **)(si + 0x14),local_20,local_1c);
              return 1;
            }
            iVar1 = 0x2d2;
            goto LAB_00218cd0;
          }
        }
      }
    }
  }
LAB_00218c50:
  if (local_20 != (uchar *)0x0) {
    CRYPTO_free(local_20);
  }
LAB_00218c58:
  EVP_MD_CTX_cleanup(ctx);
  return 0;
}
