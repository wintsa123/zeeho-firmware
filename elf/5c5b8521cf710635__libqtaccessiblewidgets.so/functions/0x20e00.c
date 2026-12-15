// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QAction::menu、QAccessible::queryAccessibleInterface，根据条件分支处理，返回处理结果。
// 名称：FUN_00020e00
// 地址：0x20e00
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00020e00(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  QObject *pQVar3;

  if ((param_2 == 0) && (iVar2 = QAction::menu(), iVar2 != 0)) {
    pQVar3 = (QObject *)QAction::menu();
    uVar1 = QAccessible::queryAccessibleInterface(pQVar3);
    return uVar1;
  }
  return 0;
}
