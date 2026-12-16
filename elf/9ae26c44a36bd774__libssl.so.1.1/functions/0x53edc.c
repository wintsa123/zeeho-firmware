// 功能：内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN_00053c80，根据条件分支处理。
// 名称：FUN_00053edc
// 地址：0x53edc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00053edc(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_00053c80();
  return;
}
