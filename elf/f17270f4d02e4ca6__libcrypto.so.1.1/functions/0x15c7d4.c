// 功能：将调用转交给 ASN1_INTEGER_get。
// 名称：X509_REQ_get_version
// 地址：0x15c7d4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_REQ_get_version(int param_1)

{
  ASN1_INTEGER_get(*(ASN1_INTEGER **)(param_1 + 0xc));
  return;
}
