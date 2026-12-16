// 功能：发出 QOffscreenSurface 的 screenChanged 信号。
// 名称：screenChanged
// 地址：0x41bbfefc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QOffscreenSurface::screenChanged(QScreen*) */

void __thiscall QOffscreenSurface::screenChanged(QOffscreenSurface *this,QScreen *param_1)

{
  QScreen *local_14;
  void *local_10;
  QScreen **local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,&local_10);
  return;
}
