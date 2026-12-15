// 功能：设置 TimeoutCnt。
// 名称：setTimeoutCnt
// 地址：0x171188
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void setTimeoutCnt(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x4c) = param_2;
  return;
}
