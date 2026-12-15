// 功能：内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN_421a2ed4，根据条件分支处理。
// 名称：FUN_421a2e98
// 地址：0x421a2e98
// 组件：liblog.so
// 反编译器：Ghidra 12.2

void FUN_421a2e98(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  if ((param_4 == 0) && (param_3 == 0)) {
    raise(8);
    return;
  }
  FUN_421a2ed4();
  return;
}
