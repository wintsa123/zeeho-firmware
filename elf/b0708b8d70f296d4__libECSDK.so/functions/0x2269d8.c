// 功能：实现 CMS_add0_RevocationInfoChoice：设置、写入或发送数据；调用 OBJ_obj2nid、ERR_put_error、sk_new_null、ASN1_item_new、sk_push，使用字符串 "cms_lib.c"，根据条件分支处理，返回处理结果。
// 名称：CMS_add0_RevocationInfoChoice
// 地址：0x2269d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

CMS_RevocationInfoChoice * CMS_add0_RevocationInfoChoice(CMS_ContentInfo *cms)

{
  int iVar1;
  ASN1_VALUE *val;
  _STACK *p_Var2;
  int *piVar3;

  iVar1 = OBJ_obj2nid(*(ASN1_OBJECT **)cms);
  if (iVar1 == 0x16) {
    piVar3 = (int *)(*(int *)(cms + 4) + 0x10);
    if (piVar3 == (int *)0x0) {
      return (CMS_RevocationInfoChoice *)0x0;
    }
    iVar1 = *piVar3;
  }
  else {
    if (iVar1 != 0x17) {
      ERR_put_error(0x2e,0x84,0x98,"cms_lib.c",499);
      return (CMS_RevocationInfoChoice *)0x0;
    }
    if (*(int *)(*(int *)(cms + 4) + 4) == 0) {
      return (CMS_RevocationInfoChoice *)0x0;
    }
    piVar3 = (int *)(*(int *)(*(int *)(cms + 4) + 4) + 4);
    iVar1 = *piVar3;
  }
  if (iVar1 == 0) {
    p_Var2 = sk_new_null();
    *piVar3 = (int)p_Var2;
    if (p_Var2 == (_STACK *)0x0) {
      return (CMS_RevocationInfoChoice *)0x0;
    }
  }
  val = ASN1_item_new((ASN1_ITEM *)CMS_RevocationInfoChoice_it);
  if (val == (ASN1_VALUE *)0x0) {
    return (CMS_RevocationInfoChoice *)0x0;
  }
  iVar1 = sk_push((_STACK *)*piVar3,val);
  if (iVar1 == 0) {
    ASN1_item_free(val,(ASN1_ITEM *)CMS_RevocationInfoChoice_it);
    return (CMS_RevocationInfoChoice *)0x0;
  }
  return (CMS_RevocationInfoChoice *)val;
}
