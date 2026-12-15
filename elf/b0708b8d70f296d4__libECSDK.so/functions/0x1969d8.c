// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001aa294，根据条件分支处理。
// 名称：FUN_001969d8
// 地址：0x1969d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001969d8(int param_1)

{
  int local_c [2];

  if (param_1 != 0) {
    local_c[0] = param_1;
    FUN_001aa294(local_c);
  }
  return;
}
