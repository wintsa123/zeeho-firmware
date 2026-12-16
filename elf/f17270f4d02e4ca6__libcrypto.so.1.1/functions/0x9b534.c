// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CMS_ContentInfo_new、ASN1_item_new、CMS_ContentInfo_free、OBJ_nid2obj、X509_ALGOR_set_md，操作全局量 DAT_001c7244，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009b534
// 地址：0x9b534
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

CMS_ContentInfo * FUN_0009b534(EVP_MD *param_1)

{
  CMS_ContentInfo *a;
  ASN1_VALUE *pAVar1;
  ASN1_OBJECT *pAVar2;
  undefined4 *puVar3;

  a = CMS_ContentInfo_new();
  if (a != (CMS_ContentInfo *)0x0) {
    pAVar1 = ASN1_item_new((ASN1_ITEM *)&DAT_001c7244);
    if (pAVar1 == (ASN1_VALUE *)0x0) {
      CMS_ContentInfo_free(a);
      a = (CMS_ContentInfo *)0x0;
    }
    else {
      pAVar2 = OBJ_nid2obj(0x19);
      puVar3 = *(undefined4 **)(pAVar1 + 8);
      *(ASN1_VALUE **)(a + 4) = pAVar1;
      *(ASN1_OBJECT **)a = pAVar2;
      *(undefined4 *)pAVar1 = 0;
      pAVar2 = OBJ_nid2obj(0x15);
      *puVar3 = pAVar2;
      X509_ALGOR_set_md(*(X509_ALGOR **)(pAVar1 + 4),param_1);
    }
  }
  return a;
}
