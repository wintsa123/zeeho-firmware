// 功能：api_btphone_setconnect，按 param_1 发起或断开蓝牙连接：首次连接按远端状态选择配对或连接 HFP/A2DP，切换设备时记录新地址并断开全部连接。
// 名称：api_btphone_setconnect
// 地址：0x31eec
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::api_btphone_setconnect(unsigned char, _BTAddr*) */

void __thiscall
Api_BtPhone::api_btphone_setconnect(Api_BtPhone *this,uchar param_1,_BTAddr *param_2)

{
  int iVar1;
  QDebug *pQVar2;
  uint uVar3;
  Api_BtPhone *pAVar4;
  Api_BtPhone *pAVar5;
  QDebug aQStack_58 [4];
  undefined4 local_54;
  undefined4 local_50;
  QDebug aQStack_4c [4];
  QDebug aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  uint local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  uVar3 = (uint)param_1;
  if (*(int *)(this + 0x4d0) == 0) {
    return;
  }
  iVar1 = BlueToothModule::IsBtServiceEable();
  if (iVar1 == 0) {
    return;
  }
  local_3c = 1;
  local_38 = 0x2bf;
  local_34 = "dashclustor_btPhone/api_btphone.cpp";
  local_30 = "void Api_BtPhone::api_btphone_setconnect(uint8_t, BtAddr*)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"[QT] [apiBtphone]:");
  QDebug::QDebug(aQStack_4c,pQVar2);
  local_50 = QTime::currentTime();
  ::operator<<(aQStack_48,aQStack_4c,(QDebug *)&local_50);
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_48,"api_btphone_setconnect");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x2bf);
  QString::number((int)aQStack_44,uVar3);
  operator+((char *)aQStack_40,(QString *)"connect:");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_40);
  QDebug::operator<<(pQVar2,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QDebug::~QDebug(aQStack_48);
  QDebug::~QDebug(aQStack_4c);
  QDebug::~QDebug((QDebug *)&local_54);
  if (uVar3 == 1) {
    if (this[0x501] == (Api_BtPhone)0x0) {
      iVar1 = BlueToothModule::btGetRemoteDeviceState(*(_BTAddr **)(this + 0x4d0));
      local_38 = 0x2d0;
      local_34 = "dashclustor_btPhone/api_btphone.cpp";
      local_30 = "void Api_BtPhone::api_btphone_setconnect(uint8_t, BtAddr*)";
      local_2c = "default";
      local_3c = uVar3;
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"[QT] [apiBtphone]:");
      QDebug::QDebug(aQStack_4c,pQVar2);
      local_50 = QTime::currentTime();
      ::operator<<(aQStack_48,aQStack_4c,(QDebug *)&local_50);
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_48,"api_btphone_setconnect");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x2d0);
      QString::number((int)aQStack_44,iVar1);
      operator+((char *)aQStack_40,(QString *)"BtDeviceState:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_40);
      QDebug::operator<<(pQVar2,endl);
      QString::~QString(aQStack_40);
      QString::~QString(aQStack_44);
      QDebug::~QDebug(aQStack_48);
      QDebug::~QDebug(aQStack_4c);
      QDebug::~QDebug((QDebug *)&local_54);
      if (iVar1 == 0) {
        BlueToothModule::btCreateBond(*(_BTAddr **)(this + 0x4d0));
        local_3c = 1;
        local_38 = 0x2d7;
        local_34 = "dashclustor_btPhone/api_btphone.cpp";
        local_30 = "void Api_BtPhone::api_btphone_setconnect(uint8_t, BtAddr*)";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_40,"[QT] [apiBtphone]:");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"api_btphone_setconnect");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x2d7);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"CreateBond");
        QDebug::operator<<(pQVar2,endl);
      }
      else {
        BlueToothModule::btConnectProfileHfp(*(_BTAddr **)(this + 0x4d0));
        BlueToothModule::btConnectProfileA2dp(*(_BTAddr **)(this + 0x4d0));
        local_3c = 1;
        local_38 = 0x2d4;
        local_34 = "dashclustor_btPhone/api_btphone.cpp";
        local_30 = "void Api_BtPhone::api_btphone_setconnect(uint8_t, BtAddr*)";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_40,"[QT] [apiBtphone]:");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"api_btphone_setconnect");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x2d4);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"connect");
        QDebug::operator<<(pQVar2,endl);
      }
    }
    else {
      iVar1 = isSignalAddr(this,*(undefined4 *)(this + 0x504),*(undefined4 *)(this + 0x508),
                           *(undefined4 *)param_2,*(undefined2 *)(param_2 + 4));
      if (iVar1 != 0) goto LAB_000321a6;
      pAVar5 = (Api_BtPhone *)(param_2 + -1);
      pAVar4 = this + 0x4f4;
      do {
        pAVar5 = pAVar5 + 1;
        *pAVar4 = *pAVar5;
        pAVar4 = pAVar4 + 1;
      } while (pAVar5 != (Api_BtPhone *)(param_2 + 5));
      BlueToothModule::btDisConnectAll();
      this[0x502] = (Api_BtPhone)0x1;
      local_3c = 1;
      local_38 = 0x2c8;
      local_34 = "dashclustor_btPhone/api_btphone.cpp";
      local_30 = "void Api_BtPhone::api_btphone_setconnect(uint8_t, BtAddr*)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_40,"[QT] [apiBtphone]:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"api_btphone_setconnect");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x2c8);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"WaitConnect:btDisConnectAll");
      QDebug::operator<<(pQVar2,endl);
    }
  }
  else {
    BlueToothModule::btDisConnectAll();
    local_3c = 1;
    local_38 = 0x2dc;
    local_34 = "dashclustor_btPhone/api_btphone.cpp";
    local_30 = "void Api_BtPhone::api_btphone_setconnect(uint8_t, BtAddr*)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_40,"[QT] [apiBtphone]:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"api_btphone_setconnect");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x2dc);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"btDisConnectAll");
    QDebug::operator<<(pQVar2,endl);
  }
  QDebug::~QDebug((QDebug *)aQStack_40);
LAB_000321a6:
  local_3c = 1;
  local_38 = 0x2f8;
  local_34 = "dashclustor_btPhone/api_btphone.cpp";
  local_30 = "void Api_BtPhone::api_btphone_setconnect(uint8_t, BtAddr*)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_58,"[QT] [apiBtphone]:");
  QDebug::QDebug((QDebug *)&local_50,pQVar2);
  local_54 = QTime::currentTime();
  ::operator<<(aQStack_4c,(QDebug *)&local_50,(QDebug *)&local_54);
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_4c,"api_btphone_setconnect");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x2f8);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"connect:");
  QString::number((int)aQStack_48,uVar3);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)aQStack_48);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"addr:");
  QByteArray::QByteArray((QByteArray *)aQStack_44,param_2,6);
  QByteArray::toHex();
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QByteArray *)aQStack_40);
  QDebug::operator<<(pQVar2,endl);
  QByteArray::~QByteArray((QByteArray *)aQStack_40);
  QByteArray::~QByteArray((QByteArray *)aQStack_44);
  QString::~QString((QString *)aQStack_48);
  QDebug::~QDebug(aQStack_4c);
  QDebug::~QDebug((QDebug *)&local_50);
  QDebug::~QDebug(aQStack_58);
  return;
}
