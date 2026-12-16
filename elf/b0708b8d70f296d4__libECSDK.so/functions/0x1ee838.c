// 功能：返回表达式 param_1->purpose 的值。
// 名称：X509_PURPOSE_get_id
// 地址：0x1ee838
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_PURPOSE_get_id(X509_PURPOSE *param_1)

{
  return param_1->purpose;
}
