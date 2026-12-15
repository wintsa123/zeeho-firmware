// 功能：内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN_41e2f7ac，根据条件分支处理。
// 名称：FUN_41e2f748
// 地址：0x41e2f748
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e2f748(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  if ((param_4 == 0) && (param_3 == 0)) {
    raise(8);
    return;
  }
  FUN_41e2f7ac();
  return;
}
