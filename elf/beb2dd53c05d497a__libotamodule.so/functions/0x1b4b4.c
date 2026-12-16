// 功能：发出 OTAModule 的 checkingUpdate 信号。
// 名称：checkingUpdate
// 地址：0x1b4b4
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::checkingUpdate() */

void __thiscall OTAModule::checkingUpdate(OTAModule *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,3,(void **)0x0);
  return;
}
