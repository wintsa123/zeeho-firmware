// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002eeb4、FUN_0001e004、FUN_000305a8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001edfc
// 地址：0x1edfc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0001edfc(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  iVar1 = *param_1;
  *param_1 = iVar1 + -1;
  if (iVar1 + -1 != 0) {
    return;
  }
  piVar2 = param_1 + 2;
  do {
    FUN_0002eeb4(piVar2[-1]);
    piVar3 = piVar2 + 2;
    FUN_0001e004(piVar2);
    piVar2 = piVar3;
  } while (piVar3 != param_1 + 0xc);
  FUN_000305a8(param_1);
  return;
}
