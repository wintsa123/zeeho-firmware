// 功能：QToolBar：设置 Movable。
// 名称：setMovable
// 地址：0x41900556
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolBar::setMovable(bool) */

void QToolBar::setMovable(bool param_1)

{
  uint in_r1;
  int iVar1;
  void *pvStack_10;

  iVar1 = *(int *)((QObject *)(uint)param_1 + 4);
  if (*(byte *)(iVar1 + 0x102) == in_r1) {
    return;
  }
  *(char *)(iVar1 + 0x102) = (char)in_r1;
  (**(code **)(**(int **)(iVar1 + 0x11c) + 0x30))();
  pvStack_10 = (void *)0x0;
  QMetaObject::activate((QObject *)(uint)param_1,(QMetaObject *)&staticMetaObject,1,&pvStack_10);
  return;
}
