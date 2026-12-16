// 功能：实现 OTHERNAME_cmp：处理相关业务逻辑；调用 OBJ_cmp、ASN1_STRING_cmp，根据条件分支处理，返回处理结果。
// 名称：OTHERNAME_cmp
// 地址：0x1eb290
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int OTHERNAME_cmp(OTHERNAME *a,OTHERNAME *b)

{
  int iVar1;
  ASN1_TYPE *pAVar2;
  ASN1_TYPE *pAVar3;

  if (b == (OTHERNAME *)0x0 || a == (OTHERNAME *)0x0) {
    return -1;
  }
  iVar1 = OBJ_cmp(a->type_id,b->type_id);
  if (iVar1 != 0) {
    return iVar1;
  }
  pAVar3 = b->value;
  pAVar2 = a->value;
  if (pAVar2 == (ASN1_TYPE *)0x0 || pAVar3 == (ASN1_TYPE *)0x0) {
    return -1;
  }
  iVar1 = pAVar2->type;
  if (iVar1 == pAVar3->type) {
    if (iVar1 != 5) {
      if (iVar1 == 6) {
        iVar1 = OBJ_cmp((pAVar2->value).object,(pAVar3->value).object);
        return iVar1;
      }
      if (iVar1 == 1) {
        return (int)(pAVar2->value).ptr - (pAVar3->value).boolean;
      }
      iVar1 = ASN1_STRING_cmp((pAVar2->value).asn1_string,(pAVar3->value).asn1_string);
      return iVar1;
    }
    iVar1 = 0;
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
