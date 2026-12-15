// 功能：实现 X509_VERIFY_PARAM_set_hostflags：检查条件或比较数据并返回判断结果；读写参数对象字段。
// 名称：X509_VERIFY_PARAM_set_hostflags
// 地址：0x1e8f84
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void X509_VERIFY_PARAM_set_hostflags(int param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 0x20) + 4) = param_2;
  return;
}
