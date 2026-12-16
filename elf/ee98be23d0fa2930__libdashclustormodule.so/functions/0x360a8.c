// 功能：Api_BtPhone：发送 BookHistoryData。
// 名称：sendBookHistoryData
// 地址：0x360a8
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::sendBookHistoryData() */

void __thiscall Api_BtPhone::sendBookHistoryData(Api_BtPhone *this)

{
  undefined4 *puVar1;
  char *pcVar2;
  int iVar3;
  QDebug *pQVar4;
  int iVar5;
  QString *this_00;
  QString *this_01;
  int iVar6;
  QList<BtPhoneHistoryRecord> *this_02;
  undefined4 *local_1d0;
  QDateTime aQStack_1cc [4];
  int local_1c8;
  QString aQStack_1c4 [4];
  QString aQStack_1c0 [4];
  undefined4 *local_1bc;
  QString aQStack_1b8 [8];
  QString aQStack_1b0 [8];
  QString aQStack_1a8 [8];
  QString aQStack_1a0 [8];
  undefined4 *local_198 [4];
  char local_187;
  undefined4 *local_180;
  undefined4 uStack_17c;
  char *local_178;
  char *local_174;
  char *local_170;
  BtPhoneHistoryRecord aBStack_16c [36];
  char acStack_148 [128];
  char acStack_c8 [128];
  undefined4 local_48;
  undefined4 local_44;
  char acStack_40 [28];

  IpcModule::get_ipc_setItem1();
  local_1d0 = &QListData::shared_null;
  QDateTime::currentDateTime();
  iVar6 = 0;
  do {
    this_02 = (QList<BtPhoneHistoryRecord> *)(this + 0x4c0);
    if (*(int *)(*(int *)(this + 0x4c0) + 0xc) - *(int *)(*(int *)(this + 0x4c0) + 8) <= iVar6) {
      QList<BtPhoneHistoryRecord>::QList
                ((QList<BtPhoneHistoryRecord> *)aBStack_16c,(QList *)&local_1d0);
      m_signal_btphone_finish_history(this,aBStack_16c);
      QList<BtPhoneHistoryRecord>::~QList((QList<BtPhoneHistoryRecord> *)aBStack_16c);
      QDateTime::~QDateTime(aQStack_1cc);
      QList<BtPhoneHistoryRecord>::~QList((QList<BtPhoneHistoryRecord> *)&local_1d0);
      return;
    }
    pcVar2 = (char *)QList<BtPhoneHistoryRecord>::at(this_02,iVar6);
    strncpy((char *)aBStack_16c,pcVar2,0x24);
    iVar3 = QList<BtPhoneHistoryRecord>::at(this_02,iVar6);
    strncpy(acStack_148,(char *)(iVar3 + 0x24),0x80);
    iVar3 = QList<BtPhoneHistoryRecord>::at(this_02,iVar6);
    strncpy(acStack_c8,(char *)(iVar3 + 0xa4),0x80);
    iVar3 = QList<BtPhoneHistoryRecord>::at(this_02,iVar6);
    local_48 = *(undefined4 *)(iVar3 + 0x124);
    iVar3 = QList<BtPhoneHistoryRecord>::at(this_02,iVar6);
    local_44 = *(undefined4 *)(iVar3 + 0x128);
    iVar3 = QList<BtPhoneHistoryRecord>::at(this_02,iVar6);
    QString::QString((QString *)&local_1c8,(char *)(iVar3 + 300));
    if (*(int *)(local_1c8 + 4) < 0xf) {
      local_180 = (undefined4 *)0x1;
      uStack_17c = 0x5aa;
      local_178 = "dashclustor_btPhone/api_btphone.cpp";
      local_174 = "void Api_BtPhone::sendBookHistoryData()";
      local_170 = "default";
      QMessageLogger::debug();
      pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)local_198,"sendBookHistoryData");
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"error time=");
      QDebug::operator<<(pQVar4,(QString *)&local_1c8);
      QDebug::~QDebug((QDebug *)local_198);
      iVar3 = QList<BtPhoneHistoryRecord>::at(this_02,iVar6);
      strncpy(acStack_40,(char *)(iVar3 + 300),0x15);
    }
    else {
      QString::mid((int)aQStack_1c4,(int)&local_1c8);
      QString::QString((QString *)&local_180,"yyyyMMdd");
      QDateTime::fromString(aQStack_1c0,aQStack_1c4);
      QString::~QString((QString *)&local_180);
      QDateTime::date();
      iVar3 = QDate::year();
      QDateTime::date();
      iVar5 = QDate::year();
      if (iVar3 == iVar5) {
        QDateTime::date();
        iVar3 = QDate::month();
        QDateTime::date();
        iVar5 = QDate::month();
        if (iVar3 != iVar5) goto LAB_000362b4;
        QDateTime::date();
        iVar3 = QDate::day();
        QDateTime::date();
        iVar5 = QDate::day();
        if (iVar3 != iVar5) goto LAB_000362b4;
        local_1bc = &QArrayData::shared_null;
        if (local_187 == '\0') {
          QString::mid((int)aQStack_1b8,(int)&local_1c8);
          QString::QString(aQStack_1b0,"hhmmss");
          QDateTime::fromString(aQStack_1a8,aQStack_1b8);
          QString::QString(aQStack_1a0,"hh:mm a");
          QDateTime::toString((QString *)&local_180);
          QString::mid((int)local_198,(int)&local_180);
          puVar1 = local_198[0];
          local_198[0] = local_1bc;
          local_1bc = puVar1;
          QString::~QString((QString *)local_198);
          QString::~QString((QString *)&local_180);
          QString::~QString(aQStack_1a0);
          QDateTime::~QDateTime((QDateTime *)aQStack_1a8);
          QString::~QString(aQStack_1b0);
          this_00 = aQStack_1b8;
        }
        else {
          QString::mid((int)aQStack_1b0,(int)&local_1c8);
          QString::QString(aQStack_1a8,"hhmmss");
          QDateTime::fromString(aQStack_1a0,aQStack_1b0);
          QString::QString((QString *)local_198,"hh:mm");
          QDateTime::toString((QString *)&local_180);
          puVar1 = local_180;
          local_180 = local_1bc;
          local_1bc = puVar1;
          QString::~QString((QString *)&local_180);
          QString::~QString((QString *)local_198);
          QDateTime::~QDateTime((QDateTime *)aQStack_1a0);
          QString::~QString(aQStack_1a8);
          this_00 = aQStack_1b0;
        }
        this_01 = (QString *)&local_1bc;
        QString::~QString(this_00);
        QString::toUtf8_helper((QString *)&local_180);
        pcVar2 = (char *)QByteArray::data((QByteArray *)&local_180);
        strncpy(acStack_40,pcVar2,0x15);
        QByteArray::~QByteArray((QByteArray *)&local_180);
      }
      else {
LAB_000362b4:
        QString::QString(aQStack_1b0,"yyyyMMdd");
        QDateTime::fromString(aQStack_1a8,aQStack_1c4);
        QString::QString(aQStack_1a0,"yyyy/MM/dd");
        QDateTime::toString((QString *)local_198);
        QString::toUtf8_helper((QString *)&local_180);
        pcVar2 = (char *)QByteArray::data((QByteArray *)&local_180);
        strncpy(acStack_40,pcVar2,0x15);
        QByteArray::~QByteArray((QByteArray *)&local_180);
        QString::~QString((QString *)local_198);
        QString::~QString(aQStack_1a0);
        QDateTime::~QDateTime((QDateTime *)aQStack_1a8);
        this_01 = aQStack_1b0;
      }
      QString::~QString(this_01);
      QList<BtPhoneHistoryRecord>::append((QList<BtPhoneHistoryRecord> *)&local_1d0,aBStack_16c);
      QDateTime::~QDateTime((QDateTime *)aQStack_1c0);
      QString::~QString(aQStack_1c4);
    }
    iVar6 = iVar6 + 1;
    QString::~QString((QString *)&local_1c8);
  } while( true );
}
