// 功能：内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN_0003dede，根据条件分支处理。
// 名称：FUN_0003e16c
// 地址：0x3e16c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0003e16c(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_0003dede();
  return;
}
