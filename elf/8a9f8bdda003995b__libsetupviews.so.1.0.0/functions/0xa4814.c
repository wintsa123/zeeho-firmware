// 功能：发出 SetupView 的 exitSetupSig 信号。
// 名称：exitSetupSig
// 地址：0xa4814
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupView::exitSetupSig() */

void __thiscall SetupView::exitSetupSig(SetupView *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,(void **)0x0);
  return;
}
