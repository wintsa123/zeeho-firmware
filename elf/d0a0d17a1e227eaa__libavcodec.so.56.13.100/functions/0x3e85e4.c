// 功能：内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN_003e86e0，根据条件分支处理。
// 名称：FUN_003e85e4
// 地址：0x3e85e4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003e85e4(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  if ((param_4 == 0) && (param_3 == 0)) {
    raise(8);
    return;
  }
  FUN_003e86e0();
  return;
}
