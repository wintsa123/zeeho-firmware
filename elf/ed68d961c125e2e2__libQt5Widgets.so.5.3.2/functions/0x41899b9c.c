// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QAccessible::queryAccessibleInterface，根据条件分支处理，返回处理结果。
// 名称：FUN_41899b9c
// 地址：0x41899b9c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41899b9c(QObject *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  bool bVar3;

  piVar1 = (int *)QAccessible::queryAccessibleInterface(param_1);
  bVar3 = false;
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x3c))();
    bVar3 = iVar2 == param_2;
  }
  return bVar3;
}
