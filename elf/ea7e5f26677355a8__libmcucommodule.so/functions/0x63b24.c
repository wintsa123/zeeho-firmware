// 功能：通过 Qt 元对象分发 MCU 通信信号 TIRE_FAULT_POPUP。
// 名称：MCUCOM_SIGNAL_TIRE_FAULT_POPUP
// 地址：0x63b24
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::MCUCOM_SIGNAL_TIRE_FAULT_POPUP(std::vector<unsigned char, std::allocator<unsigned
   char> >) */

void __thiscall MCUCOMModule::MCUCOM_SIGNAL_TIRE_FAULT_POPUP(MCUCOMModule *this,undefined4 param_2)

{
  void *local_10;
  undefined4 uStack_c;

  local_10 = (void *)0x0;
  uStack_c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x140,&local_10);
  return;
}
