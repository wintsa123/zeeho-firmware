// 功能：内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN_0002fef4，根据条件分支处理。
// 名称：FUN_0002feb8
// 地址：0x2feb8
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0002feb8(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  if ((param_4 == 0) && (param_3 == 0)) {
    raise(8);
    return;
  }
  FUN_0002fef4();
  return;
}
