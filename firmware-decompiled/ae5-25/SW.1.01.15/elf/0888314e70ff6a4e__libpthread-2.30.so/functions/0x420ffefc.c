// 功能：内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN_420ffca0，根据条件分支处理。
// 名称：FUN_420ffefc
// 地址：0x420ffefc
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void FUN_420ffefc(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_420ffca0();
  return;
}
