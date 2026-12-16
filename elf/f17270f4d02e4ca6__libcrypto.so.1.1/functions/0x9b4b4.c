// 功能：调用 X509at_get_attr_by_NID 并返回其结果。
// 名称：CMS_unsigned_get_attr_by_NID
// 地址：0x9b4b4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CMS_unsigned_get_attr_by_NID(CMS_SignerInfo *si,int nid,int lastpos)

{
  int iVar1;

  iVar1 = X509at_get_attr_by_NID(*(stack_st_X509_ATTRIBUTE **)(si + 0x18),nid,lastpos);
  return iVar1;
}
