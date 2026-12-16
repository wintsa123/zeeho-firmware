// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002cee8、FUN_000305a8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002cf00
// 地址：0x2cf00
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002cf00(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  *param_1 = iVar1 + -1;
  if (iVar1 + -1 != 0) {
    return;
  }
  FUN_0002cee8(param_1,0);
  if ((code *)param_1[4] != (code *)0x0) {
    (*(code *)param_1[4])(param_1[3]);
  }
  FUN_000305a8(param_1);
  return;
}
