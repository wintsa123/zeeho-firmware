// 功能：发出 QScreen 的 virtualGeometryChanged 信号。
// 名称：virtualGeometryChanged
// 地址：0x41bc03b8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScreen::virtualGeometryChanged(QRect const&) */

void __thiscall QScreen::virtualGeometryChanged(QScreen *this,QRect *param_1)

{
  void *local_10;
  QRect *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,5,&local_10);
  return;
}
