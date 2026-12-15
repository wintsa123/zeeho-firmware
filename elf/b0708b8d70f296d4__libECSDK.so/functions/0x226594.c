// 功能：实现 CMS_get0_eContentType：查询、读取或获取所需数据；调用 OBJ_obj2nid、ERR_put_error，使用字符串 "cms_lib.c"，并访问全局量 LAB_002265e4，根据条件分支处理。
// 名称：CMS_get0_eContentType
// 地址：0x226594
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_OBJECT * CMS_get0_eContentType(CMS_ContentInfo *cms)

{
  int iVar1;
  ASN1_OBJECT *pAVar2;
  undefined4 *puVar3;

  iVar1 = OBJ_obj2nid(*(ASN1_OBJECT **)cms);
  if (iVar1 == 0x19) {
LAB_002265e4:
    puVar3 = *(undefined4 **)(*(int *)(cms + 4) + 8);
  }
  else {
    if (iVar1 < 0x1a) {
      if (iVar1 == 0x16) goto LAB_002265e4;
      if (iVar1 != 0x17) {
LAB_002265b6:
        ERR_put_error(0x2e,0x82,0x98,"cms_lib.c",0x10c);
        return (ASN1_OBJECT *)0x0;
      }
    }
    else {
      if (iVar1 == 0xcd) {
        puVar3 = *(undefined4 **)(*(int *)(cms + 4) + 0x14);
        goto LAB_002265dc;
      }
      if (iVar1 != 0x312) {
        if (iVar1 != 0x1a) goto LAB_002265b6;
        puVar3 = *(undefined4 **)(*(int *)(cms + 4) + 4);
        goto LAB_002265dc;
      }
    }
    puVar3 = *(undefined4 **)(*(int *)(cms + 4) + 0xc);
  }
LAB_002265dc:
  pAVar2 = (ASN1_OBJECT *)0x0;
  if (puVar3 != (undefined4 *)0x0) {
    pAVar2 = (ASN1_OBJECT *)*puVar3;
  }
  return pAVar2;
}
