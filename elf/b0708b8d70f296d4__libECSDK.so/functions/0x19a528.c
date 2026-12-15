// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001af598、FUN_0019a4c8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0019a528
// 地址：0x19a528
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0019a528(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    FUN_001af598(*(int *)(param_1 + 8) + 0x2b8,param_1 + 0x18,0);
  }
  *(undefined4 *)(param_1 + 8) = 0;
  FUN_0019a4c8(param_1);
  return;
}
