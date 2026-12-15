// 功能：发出 OTAControl 的 updateVersion 信号。
// 名称：updateVersion
// 地址：0x59c1c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* OTAControl::updateVersion(std::__cxx11::string) */

void __thiscall OTAControl::updateVersion(OTAControl *this,undefined4 param_2)

{
  void *local_10;
  undefined4 uStack_c;

  local_10 = (void *)0x0;
  uStack_c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,8,&local_10);
  return;
}
