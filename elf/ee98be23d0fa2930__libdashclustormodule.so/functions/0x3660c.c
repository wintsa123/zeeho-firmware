// 功能：Api_BtPhone：添加 BookHistoryItem。
// 名称：addBookHistoryItem
// 地址：0x3660c
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::addBookHistoryItem() */

void __thiscall Api_BtPhone::addBookHistoryItem(Api_BtPhone *this)

{
  QDebug *pQVar1;
  char *pcVar2;
  QDebug aQStack_17c [4];
  undefined4 local_178;
  undefined4 uStack_174;
  char *local_170;
  char *local_16c;
  char *local_168;
  undefined4 local_164;
  undefined4 uStack_160;
  char *local_15c;
  char *local_158;
  char *local_154;
  char acStack_140 [128];
  char acStack_c0 [128];
  undefined4 local_40;
  char acStack_38 [28];

  local_164 = 1;
  uStack_160 = 0x4fe;
  local_15c = "dashclustor_btPhone/api_btphone.cpp";
  local_158 = "void Api_BtPhone::addBookHistoryItem()";
  local_154 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_178,"[QT] [apiBtphone]:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"addBookHistoryItem");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"number ");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)(this + 0x88));
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"name ");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)(this + 0x84));
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"time ");
  QDebug::operator<<(pQVar1,(QString *)(this + 0x8c));
  QDebug::~QDebug((QDebug *)&local_178);
  if (((*(int *)(*(int *)(this + 0x8c) + 4) == 0) || (*(int *)(this + 0x68) == 0)) ||
     (*(int *)(*(int *)(this + 0x4c0) + 0xc) - *(int *)(*(int *)(this + 0x4c0) + 8) < 1)) {
    this[0x503] = (Api_BtPhone)((byte)this[0x44] ^ 1);
    BlueToothModule::btPhonebookLoadHistoryLogData(*(undefined4 *)(this + 0x4d0),this + 0x504,4);
  }
  else {
    QString::toUtf8_helper((QString *)&local_178);
    pcVar2 = (char *)QByteArray::data((QByteArray *)&local_178);
    strncpy((char *)&local_164,pcVar2,0x24);
    QByteArray::~QByteArray((QByteArray *)&local_178);
    QString::toUtf8_helper((QString *)&local_178);
    pcVar2 = (char *)QByteArray::data((QByteArray *)&local_178);
    strncpy(acStack_140,pcVar2,0x80);
    QByteArray::~QByteArray((QByteArray *)&local_178);
    QString::toUtf8_helper((QString *)&local_178);
    pcVar2 = (char *)QByteArray::data((QByteArray *)&local_178);
    strncpy(acStack_c0,pcVar2,0x80);
    QByteArray::~QByteArray((QByteArray *)&local_178);
    QString::toUtf8_helper((QString *)&local_178);
    pcVar2 = (char *)QByteArray::data((QByteArray *)&local_178);
    strncpy(acStack_38,pcVar2,0x15);
    QByteArray::~QByteArray((QByteArray *)&local_178);
    if ((*(int *)(this + 0x60) != 5) && (*(int *)(this + 0x68) == 1)) {
      *(undefined4 *)(this + 0x68) = 3;
    }
    local_40 = *(undefined4 *)(this + 0x68);
    QList<BtPhoneHistoryRecord>::insert
              ((QList<BtPhoneHistoryRecord> *)(this + 0x4c0),0,(BtPhoneHistoryRecord *)&local_164);
    sendBookHistoryData(this);
    local_178 = 1;
    uStack_174 = 0x50b;
    local_170 = "dashclustor_btPhone/api_btphone.cpp";
    local_16c = "void Api_BtPhone::addBookHistoryItem()";
    local_168 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_17c,"[QT] [apiBtphone]:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"addBookHistoryItem");
    QDebug::operator<<(pQVar1,"========number=========");
    QDebug::~QDebug(aQStack_17c);
  }
  return;
}
