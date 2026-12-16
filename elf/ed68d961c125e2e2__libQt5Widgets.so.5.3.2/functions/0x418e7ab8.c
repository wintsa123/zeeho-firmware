// 功能：发出 QMenu 的 aboutToHide 信号。
// 名称：aboutToHide
// 地址：0x418e7ab8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenu::aboutToHide() */

void __thiscall QMenu::aboutToHide(QMenu *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,(void **)0x0);
  return;
}
