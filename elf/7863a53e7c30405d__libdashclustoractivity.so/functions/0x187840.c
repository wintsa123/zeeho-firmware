// 功能：发出 ecConnectView 的 scancodeSignal 信号。
// 名称：scancodeSignal
// 地址：0x187840
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ecConnectView::scancodeSignal() */

void __thiscall ecConnectView::scancodeSignal(ecConnectView *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)staticMetaObject,3,(void **)0x0);
  return;
}
