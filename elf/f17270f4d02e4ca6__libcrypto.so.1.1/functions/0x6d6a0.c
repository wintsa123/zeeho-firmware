// 功能：实现 ASN1_STRING_data：处理相关业务逻辑；返回处理结果。
// 名称：ASN1_STRING_data
// 地址：0x6d6a0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uchar * ASN1_STRING_data(ASN1_STRING *x)

{
  return x->data;
}
