// 功能：QGraphicsWidget：添加 Actions。
// 名称：addActions
// 地址：0x4197f130
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::addActions(QList<QAction*>) */

void __thiscall QGraphicsWidget::addActions(QGraphicsWidget *this,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  while( true ) {
    iVar2 = *param_2;
    if (*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) <= iVar3) break;
    iVar1 = *(int *)(iVar2 + 8) + iVar3;
    iVar3 = iVar3 + 1;
    insertAction(this,(QAction *)0x0,*(QAction **)(iVar2 + iVar1 * 4 + 0x10));
  }
  return;
}
