// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c694、FUN_0001c754，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001ca74
// 地址：0x1ca74
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_0001ca74(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_0001c694(param_1 + 4,param_2 + 4,param_3,param_4,param_4);
  if ((((iVar1 == 0) || (iVar1 = FUN_0001c694(param_1 + 8,param_2 + 8), iVar1 == 0)) ||
      (iVar1 = FUN_0001c694(param_1 + 0x14,param_2 + 0x14), iVar1 == 0)) ||
     ((iVar1 = FUN_0001c694(param_1 + 0x18,param_2 + 0x18), iVar1 == 0 ||
      (iVar1 = FUN_0001c754(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_2 + 0xc)),
      iVar1 == 0)))) {
    return false;
  }
  iVar1 = FUN_0001c754(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_2 + 0x10));
  return iVar1 != 0;
}
