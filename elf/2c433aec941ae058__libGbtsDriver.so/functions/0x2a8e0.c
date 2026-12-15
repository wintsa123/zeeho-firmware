// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00036378，返回处理结果。
// 名称：FUN_0002a8e0
// 地址：0x2a8e0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

int FUN_0002a8e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_00036378(8000000,param_1,param_3,param_4,param_4);
  return iVar1 + 1;
}
