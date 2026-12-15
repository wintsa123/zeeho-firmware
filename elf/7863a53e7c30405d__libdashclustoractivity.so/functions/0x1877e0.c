// 功能：发出 ecConnectView 的 cancelSignal 信号。
// 名称：cancelSignal
// 地址：0x1877e0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ecConnectView::cancelSignal() */

void __thiscall ecConnectView::cancelSignal(ecConnectView *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)staticMetaObject,0,(void **)0x0);
  return;
}
