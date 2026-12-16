// 功能：发出 QWindow 的 xChanged 信号。
// 名称：xChanged
// 地址：0x41ae45ec
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::xChanged(int) */

void __thiscall QWindow::xChanged(QWindow *this,int param_1)

{
  int local_14;
  void *local_10;
  int *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,4,&local_10);
  return;
}
