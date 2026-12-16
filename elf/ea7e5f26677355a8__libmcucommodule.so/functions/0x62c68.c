// 功能：通过 Qt 元对象分发 MCU 通信信号 VEHICLE_TBOX_CONFIG_LIST。
// 名称：MCUCOM_SIGNAL_VEHICLE_TBOX_CONFIG_LIST
// 地址：0x62c68
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::MCUCOM_SIGNAL_VEHICLE_TBOX_CONFIG_LIST(std::vector<unsigned char,
   std::allocator<unsigned char> >) */

void __thiscall
MCUCOMModule::MCUCOM_SIGNAL_VEHICLE_TBOX_CONFIG_LIST(MCUCOMModule *this,undefined4 param_2)

{
  void *local_10;
  undefined4 uStack_c;

  local_10 = (void *)0x0;
  uStack_c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0xf0,&local_10);
  return;
}
