// 功能：内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN_000ace06，根据条件分支处理。
// 名称：FUN_000ad094
// 地址：0xad094
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000ad094(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_000ace06();
  return;
}
