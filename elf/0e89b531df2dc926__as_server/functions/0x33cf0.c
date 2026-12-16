// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003670c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00033cf0
// 地址：0x33cf0
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_00033cf0(int param_1)

{
  if (*(int *)(param_1 + 0x8c) == 0) {
    return;
  }
  FUN_0003670c();
  return;
}
