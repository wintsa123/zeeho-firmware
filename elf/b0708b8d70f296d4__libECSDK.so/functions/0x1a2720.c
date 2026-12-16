// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001af894、FUN_001afde8、FUN_001afe10，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001a2720
// 地址：0x1a2720
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001a2720(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    FUN_001af894(param_2);
    return;
  }
  if (*(int *)(param_1 + 0x80) != 0) {
    FUN_001afde8(param_1,3,2);
  }
  FUN_001af894(param_2);
  if (*(int *)(param_1 + 0x80) == 0) {
    return;
  }
  FUN_001afe10(param_1,3);
  return;
}
