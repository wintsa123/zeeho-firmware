// 功能：发出 QWindow 的 maximumWidthChanged 信号。
// 名称：maximumWidthChanged
// 地址：0x41ae470c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::maximumWidthChanged(int) */

void __thiscall QWindow::maximumWidthChanged(QWindow *this,int param_1)

{
  int local_14;
  void *local_10;
  int *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,10,&local_10);
  return;
}
