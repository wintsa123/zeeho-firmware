// 功能：MCUCOMModule：发送 get_ride_info_popup_status。
// 名称：send_get_ride_info_popup_status
// 地址：0x4efbc
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::send_get_ride_info_popup_status(RIDE_INFO_COMMNOTIFY, int) */

void __thiscall
MCUCOMModule::send_get_ride_info_popup_status(MCUCOMModule *this,int param_2,int param_3)

{
  QDebug *pQVar1;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x1185;
  local_24 = "mcucommodule.cpp";
  local_20 = "void MCUCOMModule::send_get_ride_info_popup_status(RIDE_INFO_COMMNOTIFY, int)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"notify_type");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_2);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"status");
  QDebug::operator<<(pQVar1,param_3);
  QDebug::~QDebug(aQStack_30);
  MCU_SIGNAL_GET_RIDE_INFO_POPUP_STATUS(this,param_2,param_3);
  return;
}
