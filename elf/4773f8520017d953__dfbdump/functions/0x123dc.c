// 功能：内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN_0001214e，根据条件分支处理。
// 名称：FUN_000123dc
// 地址：0x123dc
// 组件：dfbdump
// 反编译器：Ghidra 12.2

void FUN_000123dc(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_0001214e();
  return;
}
