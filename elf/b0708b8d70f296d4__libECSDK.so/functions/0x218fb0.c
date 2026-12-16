// 功能：实现 CMS_SignerInfo_verify：检查条件或比较数据并返回判断结果；调用 ERR_put_error、OBJ_obj2nid、OBJ_nid2sn、EVP_get_digestbyname、EVP_MD_CTX_init，使用字符串 "cms_sd.c"，并访问全局量 LAB_00218ffe，根据条件分支处理。
// 名称：CMS_SignerInfo_verify
// 地址：0x218fb0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CMS_SignerInfo_verify(CMS_SignerInfo *si)

{
  int iVar1;
  char *name;
  EVP_MD *type;
  size_t cnt;
  EVP_MD_CTX *ctx;
  code *pcVar2;
  uchar *local_24 [2];

  local_24[0] = (uchar *)0x0;
  if (*(int *)(si + 0x20) == 0) {
    ERR_put_error(0x2e,0x98,0x86,"cms_sd.c",0x2ec);
    return -1;
  }
  ctx = (EVP_MD_CTX *)(si + 0x24);
  iVar1 = OBJ_obj2nid((ASN1_OBJECT *)**(undefined4 **)(si + 8));
  name = OBJ_nid2sn(iVar1);
  type = EVP_get_digestbyname(name);
  if (type == (EVP_MD *)0x0) {
    return -1;
  }
  EVP_MD_CTX_init(ctx);
  iVar1 = EVP_DigestVerifyInit
                    (ctx,(EVP_PKEY_CTX **)(si + 0x3c),type,(ENGINE *)0x0,*(EVP_PKEY **)(si + 0x20));
  if (0 < iVar1) {
    iVar1 = *(int *)(*(int *)(si + 0x20) + 0xc);
    if ((iVar1 != 0) && (pcVar2 = *(code **)(iVar1 + 0x58), pcVar2 != (code *)0x0)) {
      iVar1 = (*pcVar2)(*(int *)(si + 0x20),5,1,si);
      if (iVar1 == -2) {
        ERR_put_error(0x2e,0xaa,0x7d,"cms_sd.c",0x100);
        goto LAB_00218ffe;
      }
      if (iVar1 < 1) {
        iVar1 = -1;
        ERR_put_error(0x2e,0xaa,0x6f,"cms_sd.c",0x104);
        goto LAB_00219002;
      }
    }
    cnt = ASN1_item_i2d(*(ASN1_VALUE **)(si + 0xc),local_24,(ASN1_ITEM *)CMS_Attributes_Verify_it);
    if (local_24[0] != (uchar *)0x0) {
      iVar1 = EVP_DigestUpdate(ctx,local_24[0],cnt);
      CRYPTO_free(local_24[0]);
      if (0 < iVar1) {
        iVar1 = EVP_DigestVerifyFinal
                          (ctx,(uchar *)(*(size_t **)(si + 0x14))[2],**(size_t **)(si + 0x14));
        if (iVar1 < 1) {
          ERR_put_error(0x2e,0x98,0x9e,"cms_sd.c",0x307);
        }
        goto LAB_00219002;
      }
    }
  }
LAB_00218ffe:
  iVar1 = -1;
LAB_00219002:
  EVP_MD_CTX_cleanup(ctx);
  return iVar1;
}
