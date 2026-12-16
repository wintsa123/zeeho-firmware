// 功能：printPhoneBook，遍历 this+0x4c8 的电话簿列表，逐条打印姓名(+0x80)与号码(+0x100)调试信息。
// 名称：printPhoneBook
// 地址：0x35ae4
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::printPhoneBook() */

void __thiscall Api_BtPhone::printPhoneBook(Api_BtPhone *this)

{
  QDebug *pQVar1;
  int iVar2;
  int iVar3;
  QDebug aQStack_44 [4];
  QDebug aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0x53d;
  local_34 = "dashclustor_btPhone/api_btphone.cpp";
  local_30 = "void Api_BtPhone::printPhoneBook()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT] [apiBtphone]:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"printPhoneBook");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x53d);
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_40);
  for (iVar3 = 0;
      iVar3 < *(int *)(*(int *)(this + 0x4c8) + 0xc) - *(int *)(*(int *)(this + 0x4c8) + 8);
      iVar3 = iVar3 + 1) {
    local_3c = 1;
    uStack_38 = 0x53f;
    local_34 = "dashclustor_btPhone/api_btphone.cpp";
    local_30 = "void Api_BtPhone::printPhoneBook()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT] [apiBtphone]:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"PhoneBook[");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,iVar3);
    QDebug::operator<<(pQVar1,"]:");
    QDebug::~QDebug(aQStack_40);
    local_3c = 1;
    uStack_38 = 0x540;
    local_34 = "dashclustor_btPhone/api_btphone.cpp";
    local_30 = "void Api_BtPhone::printPhoneBook()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT] [apiBtphone]:");
    iVar2 = QList<BtPhonebookRecord>::operator[]((QList<BtPhonebookRecord> *)(this + 0x4c8),iVar3);
    QString::fromUtf8((QString *)aQStack_40,(char *)(iVar2 + 0x80),-1);
    QDebug::operator<<(pQVar1,(QString *)aQStack_40);
    QString::~QString((QString *)aQStack_40);
    QDebug::~QDebug(aQStack_44);
    local_3c = 1;
    uStack_38 = 0x541;
    local_34 = "dashclustor_btPhone/api_btphone.cpp";
    local_30 = "void Api_BtPhone::printPhoneBook()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT] [apiBtphone]:");
    iVar2 = QList<BtPhonebookRecord>::operator[]((QList<BtPhonebookRecord> *)(this + 0x4c8),iVar3);
    QString::fromUtf8((QString *)aQStack_40,(char *)(iVar2 + 0x100),-1);
    QDebug::operator<<(pQVar1,(QString *)aQStack_40);
    QString::~QString((QString *)aQStack_40);
    QDebug::~QDebug(aQStack_44);
  }
  return;
}
