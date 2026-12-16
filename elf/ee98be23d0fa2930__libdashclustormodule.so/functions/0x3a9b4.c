// 功能：处理 BT936 连接状态回调：记录整体状态到 this+0xc4 与 this[0x1c]，按地址匹配设备1/设备2更新连接状态（3=已连，其余清空地址并置0）并发 Device1/2ConnState，最后广播 m_signal_bt960Connectstatus。
// 名称：rec_device_bt960connectionstatus
// 地址：0x3a9b4
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtDevice::rec_device_bt960connectionstatus(int, std::__cxx11::string) */

void __thiscall
Api_BtDevice::rec_device_bt960connectionstatus(Api_BtDevice *this,int param_1,string *param_3)

{
  QDebug *pQVar1;
  int iVar2;
  char *__s1;
  QDebug aQStack_50 [4];
  undefined4 local_4c;
  QDebug aQStack_48 [4];
  QDebug aQStack_44 [4];
  undefined4 local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  local_40 = 1;
  uStack_3c = 0x188;
  local_38 = "dashclustor_btDevice/api_btdevice.cpp";
  local_34 = "void Api_BtDevice::rec_device_bt960connectionstatus(int, std::string)";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_50,"[QT] [apiBtDevice]:");
  QDebug::QDebug(aQStack_48,pQVar1);
  local_4c = QTime::currentTime();
  ::operator<<(aQStack_44,aQStack_48,&local_4c);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"rec_device_bt960connectionstatus");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x188);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"status:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"addr:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(char **)param_3);
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_44);
  QDebug::~QDebug(aQStack_48);
  QDebug::~QDebug(aQStack_50);
  *(int *)(this + 0xc4) = param_1;
  if (param_1 != 1) {
    __s1 = *(char **)param_3;
    iVar2 = strcmp(__s1,*(char **)(this + 0x94));
    if (iVar2 == 0) {
      if (param_1 == 3) {
        *(undefined4 *)(this + 0x84) = 3;
        iVar2 = 3;
      }
      else {
        std::__cxx11::string::operator=((string *)(this + 0x94),"");
        *(undefined4 *)(this + 0x84) = 0;
        iVar2 = 0;
      }
      m_signal_bt960Device1ConnState(this,iVar2);
    }
    else {
      iVar2 = strcmp(__s1,*(char **)(this + 0xac));
      if (iVar2 == 0) {
        if (param_1 == 3) {
          *(undefined4 *)(this + 0x88) = 3;
          iVar2 = 3;
        }
        else {
          std::__cxx11::string::operator=((string *)(this + 0xac),"");
          *(undefined4 *)(this + 0x88) = 0;
          iVar2 = 0;
        }
        m_signal_bt960Device2ConnState(this,iVar2);
      }
    }
  }
  this[0x1c] = SUB41(param_1,0);
  std::__cxx11::string::string((string *)&local_40,param_3);
  m_signal_bt960Connectstatus(this,param_1,(string *)&local_40);
  std::__cxx11::string::_M_dispose();
  return;
}
