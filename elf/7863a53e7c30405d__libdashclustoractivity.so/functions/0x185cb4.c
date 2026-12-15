// 功能：发出 Upgrade 的 signal_otaCancelOtaReq 信号。
// 名称：signal_otaCancelOtaReq
// 地址：0x185cb4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Upgrade::signal_otaCancelOtaReq() */

void __thiscall Upgrade::signal_otaCancelOtaReq(Upgrade *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)staticMetaObject,0x10,(void **)0x0);
  return;
}
