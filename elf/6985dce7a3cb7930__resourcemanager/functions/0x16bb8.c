// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00016b96，返回处理结果。
// 名称：FUN_00016bb8
// 地址：0x16bb8
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

int FUN_00016bb8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_00016b96(param_3);
  iVar2 = FUN_00016b96(param_2,param_3);
  return iVar1 - iVar2;
}
