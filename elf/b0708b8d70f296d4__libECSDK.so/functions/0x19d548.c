// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001afe10，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0019d548
// 地址：0x19d548
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0019d548(int param_1)

{
  if (*(int *)(param_1 + 0x80) == 0) {
    return;
  }
  FUN_001afe10(param_1,5);
  return;
}
