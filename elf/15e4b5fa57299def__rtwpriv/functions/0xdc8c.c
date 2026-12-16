// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000a172，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0000dc8c
// 地址：0xdc8c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0000dc8c(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_0000a172(*(int *)(param_1 + 0x30) + 0x1c);
  return;
}
