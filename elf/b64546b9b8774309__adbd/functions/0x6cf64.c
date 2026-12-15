// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a054，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006cf64
// 地址：0x6cf64
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0006cf64(int param_1)

{
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_0002a054(*(int *)(param_1 + 0x14));
  }
  return;
}
