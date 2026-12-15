// 功能：发出 QScreen 的 geometryChanged 信号。
// 名称：geometryChanged
// 地址：0x41bc02d8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScreen::geometryChanged(QRect const&) */

void __thiscall QScreen::geometryChanged(QScreen *this,QRect *param_1)

{
  void *local_10;
  QRect *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,&local_10);
  return;
}
