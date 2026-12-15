// 功能：读取 TimeoutCnt。
// 名称：getTimeoutCnt
// 地址：0x17118c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 getTimeoutCnt(int param_1)

{
  return *(undefined4 *)(param_1 + 0x4c);
}
