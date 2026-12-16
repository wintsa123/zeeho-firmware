// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：MCU_SIGNAL_WEATHER_TEXT_WIFI_INFO
// 地址：0x62b00
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::MCU_SIGNAL_WEATHER_TEXT_WIFI_INFO(int, int, std::vector<unsigned char,
   std::allocator<unsigned char> >) */

void __thiscall
MCUCOMModule::MCU_SIGNAL_WEATHER_TEXT_WIFI_INFO
          (MCUCOMModule *this,undefined4 param_1,undefined4 param_2,undefined4 param_4)

{
  undefined4 local_20;
  undefined4 uStack_1c;
  void *local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 uStack_c;

  local_18 = (void *)0x0;
  local_14 = &uStack_1c;
  local_10 = &local_20;
  local_20 = param_2;
  uStack_1c = param_1;
  uStack_c = param_4;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0xe9,&local_18);
  return;
}
