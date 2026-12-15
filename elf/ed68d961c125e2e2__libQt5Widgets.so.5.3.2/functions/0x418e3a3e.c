// 功能：QMainWindow：设置 ToolButtonStyle。
// 名称：setToolButtonStyle
// 地址：0x418e3a3e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMainWindow::setToolButtonStyle(Qt::ToolButtonStyle) */

void __thiscall QMainWindow::setToolButtonStyle(QMainWindow *this,int param_2)

{
  int iStack_14;
  void *pvStack_10;
  int *piStack_c;

  if (*(int *)(*(int *)(this + 4) + 0x110) == param_2) {
    return;
  }
  *(int *)(*(int *)(this + 4) + 0x110) = param_2;
  piStack_c = &iStack_14;
  pvStack_10 = (void *)0x0;
  iStack_14 = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,&pvStack_10);
  return;
}
