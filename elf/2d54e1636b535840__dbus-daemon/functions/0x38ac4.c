// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00031484、FUN_00038624、FUN_00023c74、FUN_00023bd0、FUN_00038574，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00038ac4
// 地址：0x38ac4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

uint FUN_00038ac4(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;

  if ((0 < *(int *)(param_2 + 4)) && (iVar1 = FUN_00031484(param_2,0), iVar1 == 0)) {
    uVar2 = FUN_00038624(param_1);
    return uVar2;
  }
  FUN_00023c74(*(undefined4 *)(param_1 + 0x48));
  iVar1 = FUN_00023bd0(*(undefined4 *)(param_1 + 0x44),0,*(undefined4 *)(param_1 + 0x40));
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_00038574(param_1);
  return (uint)(iVar1 != 0);
}
