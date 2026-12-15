// 功能：调用 ASN1_mbstring_ncopy 并返回其结果。
// 名称：ASN1_mbstring_copy
// 地址：0x68354
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ASN1_mbstring_copy(ASN1_STRING **out,uchar *in,int len,int inform,ulong mask)

{
  int iVar1;

  iVar1 = ASN1_mbstring_ncopy(out,in,len,inform,mask,0,0);
  return iVar1;
}
