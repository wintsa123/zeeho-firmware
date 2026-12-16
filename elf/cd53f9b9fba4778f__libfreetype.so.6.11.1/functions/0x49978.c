// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000496a8，根据条件分支处理。
// 名称：FUN_00049978
// 地址：0x49978
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00049978(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  if (param_3 == 1) {
    param_3 = 0;
  }
  FUN_000496a8(param_1,param_2,param_3,param_4,0);
  return;
}
