// 功能：实现 ASN1_TYPE_cmp：处理相关业务逻辑；调用 OBJ_cmp、ASN1_STRING_cmp，根据条件分支处理，返回处理结果。
// 名称：ASN1_TYPE_cmp
// 地址：0x6b780
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ASN1_TYPE_cmp(ASN1_TYPE *a,ASN1_TYPE *b)

{
  int iVar1;

  if (a == (ASN1_TYPE *)0x0 || b == (ASN1_TYPE *)0x0) {
    return -1;
  }
  iVar1 = a->type;
  if (iVar1 == b->type) {
    if (iVar1 != 5) {
      if (iVar1 == 6) {
        iVar1 = OBJ_cmp((a->value).object,(b->value).object);
        return iVar1;
      }
      if (iVar1 == 1) {
        return (int)(a->value).ptr - (b->value).boolean;
      }
      iVar1 = ASN1_STRING_cmp((a->value).asn1_string,(b->value).asn1_string);
      return iVar1;
    }
    iVar1 = 0;
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
