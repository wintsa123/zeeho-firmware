// 功能：发出 BT936Control 的 ATResponseBatteryStatus 信号。
// 名称：ATResponseBatteryStatus
// 地址：0x593ec
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* BT936Control::ATResponseBatteryStatus(std::__cxx11::string) */

void __thiscall BT936Control::ATResponseBatteryStatus(BT936Control *this,undefined4 param_2)

{
  void *local_10;
  undefined4 uStack_c;

  local_10 = (void *)0x0;
  uStack_c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x17,&local_10);
  return;
}
