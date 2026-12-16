// 功能：内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN_00087e3e，根据条件分支处理。
// 名称：FUN_000880cc
// 地址：0x880cc
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000880cc(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_00087e3e();
  return;
}
