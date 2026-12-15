// 功能：发出 SetupView 的 refreshBarSig 信号。
// 名称：refreshBarSig
// 地址：0xa4854
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupView::refreshBarSig() */

void __thiscall SetupView::refreshBarSig(SetupView *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,3,(void **)0x0);
  return;
}
