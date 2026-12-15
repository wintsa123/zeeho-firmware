// 功能：发出 OTAModule 的 signal_otaCancelOtaReq 信号。
// 名称：signal_otaCancelOtaReq
// 地址：0x1b940
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::signal_otaCancelOtaReq() */

void __thiscall OTAModule::signal_otaCancelOtaReq(OTAModule *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x20,(void **)0x0);
  return;
}
