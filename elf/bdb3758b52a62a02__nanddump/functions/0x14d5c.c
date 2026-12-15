// 功能：内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN_00014ace，根据条件分支处理。
// 名称：FUN_00014d5c
// 地址：0x14d5c
// 组件：nanddump
// 反编译器：Ghidra 12.2

void FUN_00014d5c(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_00014ace();
  return;
}
