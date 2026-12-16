// 功能：发出 QScreen 的 primaryOrientationChanged 信号。
// 名称：primaryOrientationChanged
// 地址：0x41bc03e4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScreen::primaryOrientationChanged(Qt::ScreenOrientation) */

void __thiscall QScreen::primaryOrientationChanged(QScreen *this,undefined4 param_2)

{
  undefined4 local_14;
  void *local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,6,&local_10);
  return;
}
