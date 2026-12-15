// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e3664，返回处理结果。
// 名称：FUN_000e5710
// 地址：0xe5710
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

bool FUN_000e5710(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_000e3664(param_1,param_2,0,param_4,param_4);
  return iVar1 == 0;
}
