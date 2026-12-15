// 功能：实现 cms_DigestedData_create：初始化、分配或创建对象并建立所需关联；调用 CMS_ContentInfo_new、ASN1_item_new、CMS_ContentInfo_free、OBJ_nid2obj、cms_DigestAlgorithm_set，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：cms_DigestedData_create
// 地址：0x226ea8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

CMS_ContentInfo * cms_DigestedData_create(undefined4 param_1)

{
  CMS_ContentInfo *a;
  ASN1_VALUE *pAVar1;
  ASN1_OBJECT *pAVar2;
  undefined4 *puVar3;

  a = CMS_ContentInfo_new();
  if (a != (CMS_ContentInfo *)0x0) {
    pAVar1 = ASN1_item_new((ASN1_ITEM *)CMS_DigestedData_it);
    if (pAVar1 == (ASN1_VALUE *)0x0) {
      CMS_ContentInfo_free(a);
      a = (CMS_ContentInfo *)0x0;
    }
    else {
      pAVar2 = OBJ_nid2obj(0x19);
      puVar3 = *(undefined4 **)(pAVar1 + 8);
      *(ASN1_OBJECT **)a = pAVar2;
      *(ASN1_VALUE **)(a + 4) = pAVar1;
      *(undefined4 *)pAVar1 = 0;
      pAVar2 = OBJ_nid2obj(0x15);
      *puVar3 = pAVar2;
      cms_DigestAlgorithm_set(*(undefined4 *)(pAVar1 + 4),param_1);
    }
  }
  return a;
}
