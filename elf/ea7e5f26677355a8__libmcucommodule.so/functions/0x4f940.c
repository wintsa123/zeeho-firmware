// 功能：调用 QTimer::stop 停止 Qt 定时器。
// 名称：sound_effect_timeout_detect_notify
// 地址：0x4f940
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::sound_effect_timeout_detect_notify() */

void __thiscall MCUCOMModule::sound_effect_timeout_detect_notify(MCUCOMModule *this)

{
  QTimer::stop();
  mcucom_set_system_send(this,5);
  return;
}
