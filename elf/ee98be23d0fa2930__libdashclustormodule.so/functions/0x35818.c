// 功能：printPhoneHistory，遍历 this+0x4c0 的通话历史列表，逐条打印号码、姓名(+0xa4)、时长(+0x124)与时间(+0x12c)调试信息。
// 名称：printPhoneHistory
// 地址：0x35818
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::printPhoneHistory() */

void __thiscall Api_BtPhone::printPhoneHistory(Api_BtPhone *this)

{
  QDebug *pQVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  QList<BtPhoneHistoryRecord> *this_00;
  QDebug aQStack_44 [4];
  QDebug aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0x531;
  local_34 = "dashclustor_btPhone/api_btphone.cpp";
  local_30 = "void Api_BtPhone::printPhoneHistory()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT] [apiBtphone]:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"printPhoneHistory");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x531);
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_40);
  for (iVar4 = 0; this_00 = (QList<BtPhoneHistoryRecord> *)(this + 0x4c0),
      iVar4 < *(int *)(*(int *)(this + 0x4c0) + 0xc) - *(int *)(*(int *)(this + 0x4c0) + 8);
      iVar4 = iVar4 + 1) {
    local_3c = 1;
    uStack_38 = 0x533;
    local_34 = "dashclustor_btPhone/api_btphone.cpp";
    local_30 = "void Api_BtPhone::printPhoneHistory()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT] [apiBtphone]:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"history[");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,iVar4);
    QDebug::operator<<(pQVar1,"]:");
    QDebug::~QDebug(aQStack_40);
    local_3c = 1;
    uStack_38 = 0x534;
    local_34 = "dashclustor_btPhone/api_btphone.cpp";
    local_30 = "void Api_BtPhone::printPhoneHistory()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT] [apiBtphone]:");
    iVar2 = QList<BtPhoneHistoryRecord>::operator[](this_00,iVar4);
    QString::fromUtf8((QString *)aQStack_40,(char *)(iVar2 + 0xa4),-1);
    QDebug::operator<<(pQVar1,(QString *)aQStack_40);
    QString::~QString((QString *)aQStack_40);
    QDebug::~QDebug(aQStack_44);
    local_3c = 1;
    uStack_38 = 0x535;
    local_34 = "dashclustor_btPhone/api_btphone.cpp";
    local_30 = "void Api_BtPhone::printPhoneHistory()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT] [apiBtphone]:");
    pcVar3 = (char *)QList<BtPhoneHistoryRecord>::operator[](this_00,iVar4);
    QString::fromUtf8((QString *)aQStack_40,pcVar3,-1);
    QDebug::operator<<(pQVar1,(QString *)aQStack_40);
    QString::~QString((QString *)aQStack_40);
    QDebug::~QDebug(aQStack_44);
    local_3c = 1;
    uStack_38 = 0x536;
    local_34 = "dashclustor_btPhone/api_btphone.cpp";
    local_30 = "void Api_BtPhone::printPhoneHistory()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT] [apiBtphone]:");
    iVar2 = QList<BtPhoneHistoryRecord>::operator[](this_00,iVar4);
    QDebug::operator<<(pQVar1,*(int *)(iVar2 + 0x124));
    QDebug::~QDebug(aQStack_40);
    local_3c = 1;
    uStack_38 = 0x537;
    local_34 = "dashclustor_btPhone/api_btphone.cpp";
    local_30 = "void Api_BtPhone::printPhoneHistory()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT] [apiBtphone]:");
    iVar2 = QList<BtPhoneHistoryRecord>::operator[](this_00,iVar4);
    QString::fromUtf8((QString *)aQStack_40,(char *)(iVar2 + 300),-1);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)aQStack_40);
    QDebug::operator<<(pQVar1,endl);
    QString::~QString((QString *)aQStack_40);
    QDebug::~QDebug(aQStack_44);
  }
  return;
}
