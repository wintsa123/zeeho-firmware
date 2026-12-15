// 功能：实现 X509_VERIFY_PARAM_set_depth：检查条件或比较数据并返回判断结果；对传入参数执行基本运算并返回结果。
// 名称：X509_VERIFY_PARAM_set_depth
// 地址：0x1e8d34
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void X509_VERIFY_PARAM_set_depth(X509_VERIFY_PARAM *param,int depth)

{
  param->depth = depth;
  return;
}
