// 功能：实现 CMS_SignedData_init：初始化、分配或创建对象并建立所需关联；调用 ASN1_item_new、ERR_put_error、OBJ_nid2obj、ASN1_OBJECT_free、OBJ_obj2nid，使用字符串 "crypto/cms/cms_sd.c"，并访问全局量 DAT_001c7468，根据条件分支处理。
// 名称：CMS_SignedData_init
// 地址：0x9e758
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CMS_SignedData_init(CMS_ContentInfo *cms)

{
  int iVar1;
  ASN1_VALUE *pAVar2;
  ASN1_OBJECT *pAVar3;
  ASN1_OBJECT *a;
  undefined4 *puVar4;

  if (*(int *)(cms + 4) == 0) {
    pAVar2 = ASN1_item_new((ASN1_ITEM *)&DAT_001c7468);
    *(ASN1_VALUE **)(cms + 4) = pAVar2;
    if (pAVar2 == (ASN1_VALUE *)0x0) {
      ERR_put_error(0x2e,0x95,0x41,"crypto/cms/cms_sd.c",0x25);
      return 0;
    }
    *(undefined4 *)pAVar2 = 1;
    puVar4 = *(undefined4 **)(pAVar2 + 8);
    pAVar3 = OBJ_nid2obj(0x15);
    a = *(ASN1_OBJECT **)cms;
    iVar1 = *(int *)(cms + 4);
    *puVar4 = pAVar3;
    *(undefined4 *)(*(int *)(iVar1 + 8) + 8) = 1;
    ASN1_OBJECT_free(a);
    pAVar3 = OBJ_nid2obj(0x16);
    iVar1 = *(int *)(cms + 4);
    *(ASN1_OBJECT **)cms = pAVar3;
  }
  else {
    iVar1 = OBJ_obj2nid(*(ASN1_OBJECT **)cms);
    if (iVar1 != 0x16) {
      ERR_put_error(0x2e,0x85,0x6c,"crypto/cms/cms_sd.c",0x1a);
      return 0;
    }
    iVar1 = *(int *)(cms + 4);
  }
  return (uint)(iVar1 != 0);
}
