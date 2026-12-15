// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204a8，返回处理结果。
// 名称：FUN_00022554
// 地址：0x22554
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

bool FUN_00022554(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_000204a8(param_1,param_2,0,param_4,param_4);
  return iVar1 == 0;
}
