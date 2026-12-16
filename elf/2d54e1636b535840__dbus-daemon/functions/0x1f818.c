// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030594、thunk_FUN_0002f958、FUN_0002b228、FUN_0002f9b4、FUN_000305a8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001f818
// 地址：0x1f818
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int * FUN_0001f818(int param_1)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)FUN_00030594(0xc);
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  iVar2 = thunk_FUN_0002f958(0);
  piVar1[1] = iVar2;
  if (iVar2 != 0) {
    iVar2 = thunk_FUN_0002f958(*(undefined4 *)(param_1 + 0x30));
    piVar1[2] = iVar2;
    if (iVar2 != 0) {
      FUN_0002b228(*(undefined4 *)(iVar2 + 8));
      *piVar1 = param_1;
      return piVar1;
    }
    FUN_0002f9b4(piVar1[1]);
  }
  FUN_000305a8(piVar1);
  return (int *)0x0;
}
