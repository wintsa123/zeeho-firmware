// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002fbbc、FUN_000223bc、FUN_00035630、FUN_00020ff0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00035640
// 地址：0x35640
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_00035640(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x20);
  iVar2 = iVar3;
  while (iVar2 != 0) {
    uVar1 = FUN_0002fbbc(param_1 + 0x20);
    while (iVar3 = FUN_000223bc(uVar1), iVar3 != 1) {
      if (iVar3 == 2) {
        FUN_00035630();
      }
    }
    FUN_00020ff0(uVar1);
    iVar3 = 1;
    iVar2 = *(int *)(param_1 + 0x20);
  }
  return iVar3;
}
