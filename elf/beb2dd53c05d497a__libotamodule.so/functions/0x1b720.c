// 功能：发出 OTAModule 的 registerSuccess 信号。
// 名称：registerSuccess
// 地址：0x1b720
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::registerSuccess() */

void __thiscall OTAModule::registerSuccess(OTAModule *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x13,(void **)0x0);
  return;
}
