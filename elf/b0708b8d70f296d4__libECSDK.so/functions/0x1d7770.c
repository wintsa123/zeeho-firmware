// 功能：实现 X509_ALGOR_cmp：处理相关业务逻辑；调用 OBJ_cmp、ASN1_STRING_cmp，根据条件分支处理，返回处理结果。
// 名称：X509_ALGOR_cmp
// 地址：0x1d7770
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_ALGOR_cmp(X509_ALGOR *a,X509_ALGOR *b)

{
  int iVar1;
  ASN1_TYPE *pAVar2;
  ASN1_TYPE *pAVar3;

  iVar1 = OBJ_cmp(a->algorithm,b->algorithm);
  if (iVar1 == 0) {
    pAVar3 = a->parameter;
    pAVar2 = b->parameter;
    if ((pAVar3 != (ASN1_TYPE *)0x0) || (pAVar2 != (ASN1_TYPE *)0x0)) {
      if (pAVar3 == (ASN1_TYPE *)0x0 || pAVar2 == (ASN1_TYPE *)0x0) {
        return -1;
      }
      iVar1 = pAVar3->type;
      if (iVar1 == pAVar2->type) {
        if (iVar1 != 5) {
          if (iVar1 == 6) {
            iVar1 = OBJ_cmp((pAVar3->value).object,(pAVar2->value).object);
            return iVar1;
          }
          if (iVar1 == 1) {
            return (int)(pAVar3->value).ptr - (pAVar2->value).boolean;
          }
          iVar1 = ASN1_STRING_cmp((pAVar3->value).asn1_string,(pAVar2->value).asn1_string);
          return iVar1;
        }
        iVar1 = 0;
      }
      else {
        iVar1 = -1;
      }
      return iVar1;
    }
  }
  return iVar1;
}
