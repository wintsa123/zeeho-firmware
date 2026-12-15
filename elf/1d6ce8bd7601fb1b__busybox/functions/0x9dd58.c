// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00098b08，返回处理结果。
// 名称：FUN_0009dd58
// 地址：0x9dd58
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0009dd58(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_00098b08(param_1,0x5401,param_2,param_4,param_4);
  return -(uint)(iVar1 != 0);
}
