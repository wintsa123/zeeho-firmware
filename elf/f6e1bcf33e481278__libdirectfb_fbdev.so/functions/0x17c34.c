// 功能：内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN_000179a6，根据条件分支处理。
// 名称：FUN_00017c34
// 地址：0x17c34
// 组件：libdirectfb_fbdev.so
// 反编译器：Ghidra 12.2

void FUN_00017c34(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_000179a6();
  return;
}
