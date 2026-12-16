// 功能：发出 OTAControl 的 updateInfo 信号。
// 名称：updateInfo
// 地址：0x59bf0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* OTAControl::updateInfo(std::__cxx11::string) */

void __thiscall OTAControl::updateInfo(OTAControl *this,undefined4 param_2)

{
  void *local_10;
  undefined4 uStack_c;

  local_10 = (void *)0x0;
  uStack_c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,7,&local_10);
  return;
}
