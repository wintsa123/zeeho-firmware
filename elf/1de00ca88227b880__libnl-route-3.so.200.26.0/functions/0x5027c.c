// 功能：内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN_00050020，根据条件分支处理。
// 名称：FUN_0005027c
// 地址：0x5027c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_0005027c(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_00050020();
  return;
}
