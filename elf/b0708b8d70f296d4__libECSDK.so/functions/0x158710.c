// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 mDNSPlatformMemFree，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00158710
// 地址：0x158710
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_00158710(int param_1,undefined4 *param_2)

{
  undefined4 *__ptr;

  __ptr = (undefined4 *)param_2[9];
  if ((__ptr != (undefined4 *)0x0) && (__ptr != param_2 + 0x14)) {
    mDNSPlatformMemFree(__ptr);
  }
  param_2[9] = 0;
  *param_2 = *(undefined4 *)(param_1 + 0x158);
  *(undefined4 **)(param_1 + 0x158) = param_2;
  *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) + -1;
  return;
}
