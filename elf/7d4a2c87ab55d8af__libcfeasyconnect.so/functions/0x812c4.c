// 功能：发出 ecConnectingView 的 aboutSignal 信号。
// 名称：aboutSignal
// 地址：0x812c4
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* ecConnectingView::aboutSignal() */

void __thiscall ecConnectingView::aboutSignal(ecConnectingView *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,(void **)0x0);
  return;
}
