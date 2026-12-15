// 功能：BtAudioStatusSlot，响应蓝牙音频状态变化：播放/暂停/停止时更新 this+100 与 this[0x4ad] 标志，调用 Api_BtDevice 的 musicPlay/musicPause 并发出 btMusicPlay/btMusicPause/btMusicStop 与 btAudioPlayStatus 信号。
// 名称：BtAudioStatusSlot
// 地址：0x37e64
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::BtAudioStatusSlot(BtAudioStatus) */

void __thiscall Api_BtPhone::BtAudioStatusSlot(Api_BtPhone *this,uint param_2)

{
  uchar uVar1;
  QDebug *pQVar2;
  int iVar3;
  QDebug aQStack_38 [4];
  QDebug aQStack_34 [8];
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  local_28 = 0x673;
  local_24 = "dashclustor_btPhone/api_btphone.cpp";
  local_20 = "void Api_BtPhone::BtAudioStatusSlot(BtAudioStatus)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT] [apiBtphone]:");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"BtAudioStatusSlot");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x673);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"BtAudioStatus:");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_2);
  QDebug::operator<<(pQVar2,endl);
  QDebug::~QDebug(aQStack_34);
  if ((*(int *)(this + 0x4d0) != 0) && (iVar3 = BlueToothModule::IsBtServiceEable(), iVar3 != 0)) {
    BlueToothModule::btGetLocalAddress(*(_BTAddr **)(this + 0x4d0));
  }
  if (4 < param_2) {
    if (param_2 == 0xff) {
      return;
    }
    local_2c = 1;
    local_28 = 0x6a5;
    local_24 = "dashclustor_btPhone/api_btphone.cpp";
    local_20 = "void Api_BtPhone::BtAudioStatusSlot(BtAudioStatus)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"BtAudioStatusSlot");
    QDebug::operator<<(pQVar2,"music unkonw status");
    goto LAB_0003806a;
  }
  uVar1 = (uchar)this;
  switch(param_2) {
  case 1:
    Api_BtDevice::musicPlay(*(Api_BtDevice **)(this + 0x4d8));
    this[0x4ad] = (Api_BtPhone)0x1;
    local_2c = 1;
    local_28 = 0x691;
    local_24 = "dashclustor_btPhone/api_btphone.cpp";
    local_20 = "void Api_BtPhone::BtAudioStatusSlot(BtAudioStatus)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"BtAudioStatusSlot");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"bt music play");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(bool)this[0x4ac]);
    QDebug::operator<<(pQVar2,*(int *)(this + 100));
    QDebug::~QDebug(aQStack_38);
    iVar3 = BlueToothModule::btGetA2dpConnectionState(*(_BTAddr **)(this + 0x4d0));
    if (iVar3 == 0) {
      *(undefined4 *)(this + 100) = 8;
    }
    if (this[0x4ac] == (Api_BtPhone)0x0) {
      return;
    }
    if (*(int *)(this + 100) == 7) {
      return;
    }
    *(undefined4 *)(this + 100) = 7;
    m_signal_btMusicPlay(this);
    m_signal_btAudioPlayStatus(uVar1);
    local_2c = 1;
    local_28 = 0x69a;
    local_24 = "dashclustor_btPhone/api_btphone.cpp";
    local_20 = "void Api_BtPhone::BtAudioStatusSlot(BtAudioStatus)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"BtAudioStatusSlot");
    QDebug::operator<<(pQVar2,"send state change");
    break;
  case 2:
    Api_BtDevice::musicPause(*(Api_BtDevice **)(this + 0x4d8));
    *(undefined4 *)(this + 100) = 6;
    this[0x4ad] = (Api_BtPhone)0x0;
    m_signal_btMusicPause(this);
    m_signal_btAudioPlayStatus(uVar1);
    local_2c = 1;
    local_28 = 0x689;
    local_24 = "dashclustor_btPhone/api_btphone.cpp";
    local_20 = "void Api_BtPhone::BtAudioStatusSlot(BtAudioStatus)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"BtAudioStatusSlot");
    QDebug::operator<<(pQVar2,"bt music pause");
    break;
  case 3:
  case 4:
    goto switchD_00037eec_caseD_3;
  default:
    Api_BtDevice::musicPause(*(Api_BtDevice **)(this + 0x4d8));
    *(undefined4 *)(this + 100) = 8;
    this[0x4ad] = (Api_BtPhone)0x0;
    m_signal_btMusicStop(this);
    m_signal_btAudioPlayStatus(uVar1);
    goto switchD_00037eec_caseD_3;
  }
LAB_0003806a:
  QDebug::~QDebug(aQStack_38);
switchD_00037eec_caseD_3:
  return;
}
