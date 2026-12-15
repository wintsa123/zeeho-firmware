// 功能：QToolBar：设置 ToolButtonStyle。
// 名称：setToolButtonStyle
// 地址：0x4190089c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolBar::setToolButtonStyle(Qt::ToolButtonStyle) */

void QToolBar::setToolButtonStyle(QWidget *param_1,int param_2,undefined4 param_3,void *param_4)

{
  int iVar1;
  void *pvStack_10;

  iVar1 = *(int *)(param_1 + 4);
  *(undefined1 *)(iVar1 + 0x101) = 1;
  if (*(int *)(iVar1 + 0x10c) == param_2) {
    return;
  }
  *(int *)(iVar1 + 0x10c) = param_2;
  pvStack_10 = param_4;
  QWidget::setMinimumSize(param_1,0,0);
  pvStack_10 = (void *)0x0;
  QMetaObject::activate((QObject *)param_1,(QMetaObject *)&staticMetaObject,5,&pvStack_10);
  return;
}
