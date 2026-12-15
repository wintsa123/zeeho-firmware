// 功能：发出 QAction 的 hovered 信号。
// 名称：hovered
// 地址：0x4186d178
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAction::hovered() */

void __thiscall QAction::hovered(QAction *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,3,(void **)0x0);
  return;
}
