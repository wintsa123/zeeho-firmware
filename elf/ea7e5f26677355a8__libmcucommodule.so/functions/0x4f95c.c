// 功能：定时用 0x99858 缓存的序号请求云端骑行记录，调用结果非零才递增序号，超过 10 时停止定时器。
// 名称：mcucom_tx_send_get_ride_info_timeout
// 地址：0x4f95c
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_tx_send_get_ride_info_timeout() */

void __thiscall MCUCOMModule::mcucom_tx_send_get_ride_info_timeout(MCUCOMModule *this)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x1176;
  local_24 = "mcucommodule.cpp";
  local_20 = "void MCUCOMModule::mcucom_tx_send_get_ride_info_timeout()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"mcucom_tx_send_get_ride_info_timeout notify_type");
  QDebug::operator<<(pQVar1,(uint)DAT_00099858);
  QDebug::~QDebug(aQStack_30);
  iVar2 = start_get_ride_info_from_cloud(this,DAT_00099858);
  if (iVar2 != 0) {
    DAT_00099858 = DAT_00099858 + 1;
    local_2c = 1;
    uStack_28 = 0x117a;
    local_24 = "mcucommodule.cpp";
    local_20 = "void MCUCOMModule::mcucom_tx_send_get_ride_info_timeout()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"send notify_type");
    QDebug::operator<<(pQVar1,(uint)DAT_00099858);
    QDebug::~QDebug(aQStack_30);
  }
  // 按递增后的序号决定何时停表，未按回调次数无条件递增。
  if (10 < DAT_00099858) {
    local_2c = 1;
    uStack_28 = 0x117e;
    local_24 = "mcucommodule.cpp";
    local_20 = "void MCUCOMModule::mcucom_tx_send_get_ride_info_timeout()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)
             QDebug::operator<<(pQVar1,"mcucom_tx_send_get_ride_info_timeout finished,notify_type");
    QDebug::operator<<(pQVar1,(uint)DAT_00099858);
    QDebug::~QDebug(aQStack_30);
    QTimer::stop();
  }
  return;
}
