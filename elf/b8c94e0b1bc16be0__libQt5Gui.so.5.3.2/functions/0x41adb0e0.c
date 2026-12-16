// 功能：QPlatformDrag：更新 Action。
// 名称：updateAction
// 地址：0x41adb0e0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformDrag::updateAction(Qt::DropAction) */

void __thiscall QPlatformDrag::updateAction(QPlatformDrag *this,int param_2)

{
  QObject *pQVar1;
  int iStack_14;
  void *pvStack_10;
  int *piStack_c;

  if (**(int **)(this + 4) == param_2) {
    return;
  }
  **(int **)(this + 4) = param_2;
  pQVar1 = (QObject *)currentDrag();
  piStack_c = &iStack_14;
  pvStack_10 = (void *)0x0;
  iStack_14 = param_2;
  QMetaObject::activate(pQVar1,(QMetaObject *)&QDrag::staticMetaObject,0,&pvStack_10);
  return;
}
