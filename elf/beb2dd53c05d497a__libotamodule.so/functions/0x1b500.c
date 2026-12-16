// 功能：发出 OTAModule 的 updateVersion 信号。
// 名称：updateVersion
// 地址：0x1b500
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::updateVersion(std::__cxx11::string) */

void __thiscall OTAModule::updateVersion(OTAModule *this,undefined4 param_2)

{
  void *local_10;
  undefined4 uStack_c;

  local_10 = (void *)0x0;
  uStack_c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,5,&local_10);
  return;
}
