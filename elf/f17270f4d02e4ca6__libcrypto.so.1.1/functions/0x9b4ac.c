// 功能：调用 X509at_get_attr_count 并返回其结果。
// 名称：CMS_unsigned_get_attr_count
// 地址：0x9b4ac
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CMS_unsigned_get_attr_count(CMS_SignerInfo *si)

{
  int iVar1;

  iVar1 = X509at_get_attr_count(*(undefined4 *)(si + 0x18));
  return iVar1;
}
