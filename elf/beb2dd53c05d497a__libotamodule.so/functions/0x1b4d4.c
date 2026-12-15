// 功能：发出 OTAModule 的 updateInfo 信号。
// 名称：updateInfo
// 地址：0x1b4d4
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::updateInfo(std::__cxx11::string) */

void __thiscall OTAModule::updateInfo(OTAModule *this,undefined4 param_2)

{
  void *local_10;
  undefined4 uStack_c;

  local_10 = (void *)0x0;
  uStack_c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,4,&local_10);
  return;
}
