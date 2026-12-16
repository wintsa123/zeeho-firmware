// 功能：OTAControl::deinitalOta()：停止 OTA：清运行标志，必要时 aiot_download_deinit、aiot_mqtt_disconnect、关闭文件 fp 并打印日志，返回 0。
// 名称：deinitalOta
// 地址：0x36fbc
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* OTAControl::deinitalOta() */

undefined4 __thiscall OTAControl::deinitalOta(OTAControl *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  this[0x26] = (OTAControl)0x0;
  this[0x27] = (OTAControl)0x0;
  if ((dl_handle != 0) && (this[0x28] == (OTAControl)0x0)) {
    aiot_download_deinit();
  }
  if (*(int *)(this + 0xc) != 0) {
    aiot_mqtt_disconnect();
  }
  if (fp != (FILE *)0x0) {
    fclose(fp);
    fp = (FILE *)0x0;
  }
  local_24 = 1;
  uStack_20 = 0x5ca;
  local_1c = "otactrl/otacontrol.cpp";
  local_18 = "int OTAControl::deinitalOta()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
  QDebug::operator<<(pQVar1,"=======================deinitalOta===========");
  QDebug::~QDebug(aQStack_28);
  return 0;
}
