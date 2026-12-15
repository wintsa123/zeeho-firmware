// 功能：发出 QScreen 的 orientationChanged 信号。
// 名称：orientationChanged
// 地址：0x41bc0414
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScreen::orientationChanged(Qt::ScreenOrientation) */

void __thiscall QScreen::orientationChanged(QScreen *this,undefined4 param_2)

{
  undefined4 local_14;
  void *local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,7,&local_10);
  return;
}
