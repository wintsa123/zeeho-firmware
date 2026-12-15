// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 QMutex::lock、FUN_0002b648、FUN_0002b738、FUN_0002ab6a、dbus_watch_get_enabled，操作全局量 LAB_00025ea2，根据条件分支处理，包含循环遍历。
// 名称：FUN_00025e20
// 地址：0x25e20
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00025e20(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int local_2c;
  int local_28;
  int local_24;
  int iStack_20;
  undefined4 local_1c;

  iVar2 = param_1 + 0x30;
  iStack_20 = param_1 + 0x2c;
  local_1c = 0x3e;
  local_2c = param_3;
  local_24 = param_1;
  QMutex::lock();
  FUN_0002b648(iVar2);
  piVar1 = (int *)FUN_0002b738(iVar2,&local_2c,0);
  local_28 = *piVar1;
  while( true ) {
    FUN_0002b648(iVar2);
    if ((local_28 == *(int *)(param_1 + 0x30)) || (*(int *)(local_28 + 8) != local_2c))
    goto LAB_00025ea2;
    if (*(int *)(local_28 + 0xc) == param_2) break;
    FUN_0002ab6a(&local_28);
  }
  dbus_watch_get_enabled(param_2);
  iVar2 = dbus_watch_get_flags(param_2);
  if ((iVar2 << 0x1f < 0) && (*(int *)(local_28 + 0x10) != 0)) {
    QSocketNotifier::setEnabled(SUB41(*(int *)(local_28 + 0x10),0));
  }
  if ((iVar2 << 0x1e < 0) && (*(int *)(local_28 + 0x14) != 0)) {
    QSocketNotifier::setEnabled(SUB41(*(int *)(local_28 + 0x14),0));
  }
LAB_00025ea2:
  FUN_0002ab4c(&local_24);
  return;
}
