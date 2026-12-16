// 功能：OTAControl：停止 OTA。
// 名称：stopOTA
// 地址：0x37108
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* OTAControl::stopOTA() */

void __thiscall OTAControl::stopOTA(OTAControl *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x60f;
  local_1c = "otactrl/otacontrol.cpp";
  local_18 = "void OTAControl::stopOTA()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"stopOTA mNumUser=");
  QDebug::operator<<(pQVar1,*(int *)(this + 0x20));
  QDebug::~QDebug(aQStack_28);
  if (*(int *)(this + 0x20) == 1) {
    *(undefined4 *)(this + 0x20) = 0;
    QMutex::lock();
    this[0x29] = (OTAControl)0x0;
    if (this[0x2a] != (OTAControl)0x0) {
      deinitalOta(this);
    }
    QMutex::unlock();
  }
  return;
}
