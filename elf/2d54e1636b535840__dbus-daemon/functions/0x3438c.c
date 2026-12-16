// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033f90，读写参数对象字段，返回处理结果。
// 名称：FUN_0003438c
// 地址：0x3438c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_0003438c(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_00033f90(param_1,0xffffffff,param_2,param_4,param_4);
  *param_3 = iVar1;
  return iVar1 != 0;
}
