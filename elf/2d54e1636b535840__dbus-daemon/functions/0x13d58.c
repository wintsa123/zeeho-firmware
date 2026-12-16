// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f150、FUN_00013ca4、FUN_000305a8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00013d58
// 地址：0x13d58
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00013d58(int *param_1)

{
  int *piVar1;
  int iVar2;

  if (param_1[1] != 0) {
    FUN_0002f150(*(undefined4 *)(*(int *)(*param_1 + 4) + 8));
  }
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    *piVar1 = iVar2 + -1;
    if (iVar2 + -1 < 1) {
      FUN_00013ca4();
    }
  }
  FUN_000305a8(param_1);
  return;
}
