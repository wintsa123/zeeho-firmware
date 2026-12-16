// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f56c、FUN_000305a8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00023adc
// 地址：0x23adc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_00023adc(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_0002f56c(param_2,param_3);
  if (iVar1 != 0) {
    FUN_000305a8(*(undefined4 *)(param_1 + 0x10));
    *(int *)(param_1 + 0x10) = iVar1;
    *(undefined4 *)(param_1 + 0x14) = param_3;
  }
  return iVar1 != 0;
}
