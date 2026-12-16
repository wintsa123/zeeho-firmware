// 功能：内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN_000c3b2e，根据条件分支处理。
// 名称：FUN_000c3dbc
// 地址：0xc3dbc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000c3dbc(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_000c3b2e();
  return;
}
