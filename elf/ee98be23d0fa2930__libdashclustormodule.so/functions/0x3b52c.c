// 功能：处理 BT936 ATE 测试模式回调：把 param_1 透传给 m_signal_bt960AteMode 并记录日志。
// 名称：rec_device_bt960AteMode
// 地址：0x3b52c
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtDevice::rec_device_bt960AteMode(int) */

void __thiscall Api_BtDevice::rec_device_bt960AteMode(Api_BtDevice *this,int param_1)

{
  QDebug *this_00;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x240;
  local_1c = "dashclustor_btDevice/api_btdevice.cpp";
  local_18 = "void Api_BtDevice::rec_device_bt960AteMode(int)";
  local_14 = "default";
  QMessageLogger::debug();
  this_00 = (QDebug *)QDebug::operator<<(aQStack_28,"get BT936 ate mode: ");
  QDebug::operator<<(this_00,param_1);
  QDebug::~QDebug(aQStack_28);
  m_signal_bt960AteMode(this,param_1);
  return;
}
