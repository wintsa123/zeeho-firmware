// 功能：发出 OTAModule 的 signal_stopMirror 信号。
// 名称：signal_stopMirror
// 地址：0x1b960
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::signal_stopMirror() */

void __thiscall OTAModule::signal_stopMirror(OTAModule *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x21,(void **)0x0);
  return;
}
