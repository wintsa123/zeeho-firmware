// 功能：发出 QPlatformMenu 的 aboutToShow 信号。
// 名称：aboutToShow
// 地址：0x41bbfc2c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformMenu::aboutToShow() */

void __thiscall QPlatformMenu::aboutToShow(QPlatformMenu *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,(void **)0x0);
  return;
}
