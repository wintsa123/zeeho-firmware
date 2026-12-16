// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f488、FUN_0002ea4c、FUN_000305a8，使用字符串 "this watch should have been invalidated"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002eaa4
// 地址：0x2eaa4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002eaa4(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  *param_1 = iVar1 + -1;
  if (iVar1 + -1 != 0) {
    return;
  }
  if (param_1[1] != -1) {
    FUN_0002f488("this watch should have been invalidated");
  }
  FUN_0002ea4c(param_1,0);
  if ((code *)param_1[5] != (code *)0x0) {
    (*(code *)param_1[5])(param_1[4]);
  }
  FUN_000305a8(param_1);
  return;
}
