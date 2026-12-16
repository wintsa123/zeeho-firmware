// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040464，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008524c
// 地址：0x8524c
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0008524c(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_00040464(param_2,param_1);
  }
  return;
}
