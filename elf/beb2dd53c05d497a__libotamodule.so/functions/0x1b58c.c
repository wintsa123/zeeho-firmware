// 功能：发出 OTAModule 的 downloadFinished 信号。
// 名称：downloadFinished
// 地址：0x1b58c
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::downloadFinished() */

void __thiscall OTAModule::downloadFinished(OTAModule *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,8,(void **)0x0);
  return;
}
