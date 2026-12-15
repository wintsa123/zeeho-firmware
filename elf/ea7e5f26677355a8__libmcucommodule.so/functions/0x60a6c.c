// 功能：通过 Qt 元对象分发 MCU 通信信号 TIRE_WARN。
// 名称：MCUCOM_SIGNAL_TIRE_WARN
// 地址：0x60a6c
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::MCUCOM_SIGNAL_TIRE_WARN(std::vector<int, std::allocator<int> >) */

void __thiscall MCUCOMModule::MCUCOM_SIGNAL_TIRE_WARN(MCUCOMModule *this,undefined4 param_2)

{
  void *local_10;
  undefined4 uStack_c;

  local_10 = (void *)0x0;
  uStack_c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x3b,&local_10);
  return;
}
