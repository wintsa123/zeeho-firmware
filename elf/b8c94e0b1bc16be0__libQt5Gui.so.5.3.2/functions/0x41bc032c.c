// 功能：发出 QScreen 的 physicalSizeChanged 信号。
// 名称：physicalSizeChanged
// 地址：0x41bc032c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScreen::physicalSizeChanged(QSizeF const&) */

void __thiscall QScreen::physicalSizeChanged(QScreen *this,QSizeF *param_1)

{
  void *local_10;
  QSizeF *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,2,&local_10);
  return;
}
