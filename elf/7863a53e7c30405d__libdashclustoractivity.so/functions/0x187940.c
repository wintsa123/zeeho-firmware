// 功能：发出 ecWifiHelpView 的 returnSignal 信号。
// 名称：returnSignal
// 地址：0x187940
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ecWifiHelpView::returnSignal() */

void __thiscall ecWifiHelpView::returnSignal(ecWifiHelpView *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)staticMetaObject,0,(void **)0x0);
  return;
}
