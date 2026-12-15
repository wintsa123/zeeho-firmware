// 功能：实现 ASN1_STRING_length：检查条件或比较数据并返回判断结果；返回处理结果。
// 名称：ASN1_STRING_length
// 地址：0x1e1510
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_STRING_length(ASN1_STRING *x)

{
  return x->length;
}
