// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f548、FUN_000305a8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00023ac0
// 地址：0x23ac0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_00023ac0(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_0002f548(param_2);
  if (iVar1 != 0) {
    FUN_000305a8(*(undefined4 *)(param_1 + 0xc));
    *(int *)(param_1 + 0xc) = iVar1;
  }
  return iVar1 != 0;
}
