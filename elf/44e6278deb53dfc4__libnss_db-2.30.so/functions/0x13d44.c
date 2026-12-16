// 功能：内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN_00013ae8，根据条件分支处理。
// 名称：FUN_00013d44
// 地址：0x13d44
// 组件：libnss_db-2.30.so
// 反编译器：Ghidra 12.2

void FUN_00013d44(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_00013ae8();
  return;
}
