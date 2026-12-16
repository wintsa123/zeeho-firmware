// 功能：实现 ASN1_STRING_type：处理相关业务逻辑；返回处理结果。
// 名称：ASN1_STRING_type
// 地址：0x6d698
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ASN1_STRING_type(ASN1_STRING *x)

{
  return x->type;
}
