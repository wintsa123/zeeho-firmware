// 功能：实现 ASN1_STRING_copy：复制、移动或整理数据；调用 ASN1_STRING_set，根据条件分支处理，返回处理结果。
// 名称：ASN1_STRING_copy
// 地址：0x6d530
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ASN1_STRING_copy(ASN1_STRING *dst,ASN1_STRING *str)

{
  uchar *data;
  int iVar1;
  uint uVar2;

  if (str == (ASN1_STRING *)0x0) {
    return 0;
  }
  iVar1 = str->length;
  data = str->data;
  dst->type = str->type;
  iVar1 = ASN1_STRING_set(dst,data,iVar1);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = dst->flags & 0x80;
  dst->flags = uVar2;
  dst->flags = str->flags & 0xffffff7fU | uVar2;
  return 1;
}
