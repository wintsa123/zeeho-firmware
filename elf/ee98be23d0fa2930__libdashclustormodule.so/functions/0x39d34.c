// 功能：处理 BT936 电量状态回调：把电量值换算为整数，按地址字符串匹配设备1/设备2，写入 this+0x8c/this+0x90 并发出 m_signal_bt960Device1Battery 或 m_signal_bt960Device2Battery。
// 名称：rec_device_bt960BatteryStatus
// 地址：0x39d34
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtDevice::rec_device_bt960BatteryStatus(int, std::__cxx11::string) */

void __thiscall
Api_BtDevice::rec_device_bt960BatteryStatus(Api_BtDevice *this,uint param_1,undefined4 *param_3)

{
  int iVar1;
  QDebug *pQVar2;
  int iVar3;
  char *__s1;
  double dVar4;
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = 1;
  uStack_30 = 0x84;
  local_2c = "dashclustor_btDevice/api_btdevice.cpp";
  local_28 = "void Api_BtDevice::rec_device_bt960BatteryStatus(int, std::string)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT] [apiBtDevice]:");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"rec_device_bt960BatteryStatus");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x84);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"addr=");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(char *)*param_3);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"  battery==");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_1);
  QDebug::operator<<(pQVar2,endl);
  QDebug::~QDebug(aQStack_38);
  if (param_1 < 0xb) {
    local_34 = 1;
    uStack_30 = 0x87;
    dVar4 = (double)VectorSignedFixedToFloat(CONCAT44(param_1 + 1,param_1 + 1),0x20,1);
    local_2c = "dashclustor_btDevice/api_btdevice.cpp";
    local_28 = "void Api_BtDevice::rec_device_bt960BatteryStatus(int, std::string)";
    iVar1 = (int)(longlong)dVar4;
    local_24 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT] [apiBtDevice]:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"rec_device_bt960BatteryStatus");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x87);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"showBattery=");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar1);
    QDebug::operator<<(pQVar2,endl);
    QDebug::~QDebug(aQStack_38);
    __s1 = (char *)*param_3;
    iVar3 = strcmp(__s1,*(char **)(this + 0x94));
    if (iVar3 == 0) {
      *(int *)(this + 0x8c) = iVar1;
      m_signal_bt960Device1Battery(this,iVar1);
    }
    else {
      iVar3 = strcmp(__s1,*(char **)(this + 0xac));
      if (iVar3 == 0) {
        *(int *)(this + 0x90) = iVar1;
        m_signal_bt960Device2Battery(this,iVar1);
      }
    }
  }
  return;
}
