// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c430、FUN_0001d5c0，根据条件分支处理。
// 名称：FUN_0001d63c
// 地址：0x1d63c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001d63c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    FUN_0001c430(param_3,param_4);
    return;
  }
  FUN_0001d5c0();
  return;
}
