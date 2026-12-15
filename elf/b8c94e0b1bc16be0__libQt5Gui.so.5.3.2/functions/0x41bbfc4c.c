// 功能：发出 QPlatformMenu 的 aboutToHide 信号。
// 名称：aboutToHide
// 地址：0x41bbfc4c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformMenu::aboutToHide() */

void __thiscall QPlatformMenu::aboutToHide(QPlatformMenu *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,(void **)0x0);
  return;
}
