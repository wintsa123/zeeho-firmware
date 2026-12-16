// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b0a8，根据条件分支处理。
// 名称：FUN_0008b100
// 地址：0x8b100
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0008b100(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5)

{
  if (param_3 == 0) {
    FUN_0008b0a8(param_1,param_2,param_4,param_5);
    return;
  }
  FUN_0008b0a8(param_1,param_3,param_4,param_5);
  return;
}
