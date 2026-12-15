// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00076a54，根据条件分支处理。
// 名称：FUN_00076aa4
// 地址：0x76aa4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00076aa4(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  if (param_3 != 0) {
    param_2 = param_3;
  }
  FUN_00076a54(param_1,param_2,param_4,param_5);
  return;
}
