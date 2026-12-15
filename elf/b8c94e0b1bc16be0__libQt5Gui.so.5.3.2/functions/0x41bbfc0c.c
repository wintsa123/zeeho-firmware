// 功能：发出 QPlatformMenuItem 的 hovered 信号。
// 名称：hovered
// 地址：0x41bbfc0c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformMenuItem::hovered() */

void __thiscall QPlatformMenuItem::hovered(QPlatformMenuItem *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,(void **)0x0);
  return;
}
