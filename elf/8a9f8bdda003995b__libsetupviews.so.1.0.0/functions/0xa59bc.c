// 功能：UserUpdateDialog 信号分发器：读取系统语言项与用户升级数据（PlatformControl::getInstance、SetupControl::getItemSetting(SetupStringConst::setupSysLang)、VendorDataControl::getVendorPosOffset 等），完成升级数据校验/显示与 ChecksumVerified 的 Verify Fail/Pass 提示及重启；日志含 system language str、get language error、get user update data error、reboot。
// 名称：FUN_000a59bc
// 地址：0xa59bc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000a59bc(int param_1,int param_2,int param_3,int param_4)

{
  char *pcVar1;
  QDebug *pQVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 uVar6;
  RefCount *pRStack_4c;
  uint *puStack_48;
  int iStack_44;
  uint uStack_40;
  RefCount *pRStack_3c;
  RefCount *pRStack_38;
  char *pcStack_34;
  char *pcStack_30;
  RefCount *pRStack_2c;
  char *pcStack_28;
  char *pcStack_24;

  if (param_2 == 0) {
    if (param_3 == 1) {
      if (**(int **)(param_4 + 4) == 0) {
        uVar4 = PlatformControl::getInstance();
        if (*(uint *)(param_1 + 0x20) < 6) {
          uVar6 = (&DAT_000ad278)[*(uint *)(param_1 + 0x20)];
        }
        else {
          uVar6 = 5;
        }
        pRStack_3c = SetupStrIdConst::setupSysLang;
        QtPrivate::RefCount::ref(SetupStrIdConst::setupSysLang);
        SetupControl::getItemSetting((SetupControl *)&pRStack_38,(QString *)&pRStack_3c);
        QVariant::toString();
        QVariant::~QVariant((QVariant *)&pRStack_38);
        QString::~QString((QString *)&pRStack_3c);
        pRStack_38 = (RefCount *)0x1;
        pcStack_34 = (char *)0x3f;
        pcStack_30 = "src/extendedview/setupuserupdate.cpp";
        pRStack_2c = (RefCount *)0xacf84;
        pcStack_28 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&pRStack_3c,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[UserUpdate]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"system language str:");
        QDebug::operator<<(pQVar2,(QString *)&pRStack_4c);
        QDebug::~QDebug((QDebug *)&pRStack_3c);
        if (*(int *)(pRStack_4c + 4) == 0) {
          pRStack_38 = (RefCount *)0x1;
          pcStack_34 = (char *)0x55;
          pcStack_30 = "src/extendedview/setupuserupdate.cpp";
          pRStack_2c = (RefCount *)0xacf84;
          pcStack_28 = "default";
          QMessageLogger::debug();
          pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&pRStack_3c,"[QT]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[UserUpdate]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x55);
          QDebug::operator<<(pQVar2,"get language error.");
          QDebug::~QDebug((QDebug *)&pRStack_3c);
        }
        else {
          pRStack_38 = pRStack_4c;
          QtPrivate::RefCount::ref(pRStack_4c);
          PlatformControl::getUserUpdateData
                    ((QByteArray *)&puStack_48,uVar4,uVar6,(QVariant *)&pRStack_38);
          QString::~QString((QString *)&pRStack_38);
          iStack_44 = 0;
          uStack_40 = 0;
          if ((int)puStack_48[1] < 1) {
            pRStack_38 = (RefCount *)0x1;
            pcStack_34 = (char *)0x52;
            pcStack_30 = "src/extendedview/setupuserupdate.cpp";
            pRStack_2c = (RefCount *)0xacf84;
            pcStack_28 = "default";
            QMessageLogger::debug();
            pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&pRStack_3c,"[QT]");
            pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
            pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[UserUpdate]");
            pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
            pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x52);
            QDebug::operator<<(pQVar2,"get user update data error.");
            QDebug::~QDebug((QDebug *)&pRStack_3c);
          }
          else {
            iVar3 = VendorDataControl::getVendorPosOffset(0,&iStack_44,&uStack_40);
            if (iVar3 == 0) {
              if ((int)puStack_48[1] < (int)uStack_40) {
                uStack_40 = puStack_48[1];
              }
              else {
              }
              pRStack_38 = (RefCount *)0x1;
              pcStack_34 = (char *)0x49;
              pcStack_30 = "src/extendedview/setupuserupdate.cpp";
              pRStack_2c = (RefCount *)0xacf84;
              pcStack_28 = "default";
              QMessageLogger::debug();
              pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&pRStack_3c,"[QT]");
              pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[UserUpdate]");
              pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,uStack_40);
              QDebug::operator<<(pQVar2,iStack_44);
              QDebug::~QDebug((QDebug *)&pRStack_3c);
              if ((1 < *puStack_48) || (puStack_48[3] != 0x10)) {
                uVar5 = 0;
                if (*puStack_48 == 0) {
                  uVar5 = 2;
                }
                if (*(char *)((int)puStack_48 + 0xb) < '\0') {
                  uVar5 = uVar5 | 1;
                }
                QByteArray::reallocData((QByteArray *)&puStack_48,puStack_48[1] + 1,uVar5);
              }
              VendorDataControl::saveVendorDataString
                        ((char *)(puStack_48[3] + (int)puStack_48),uStack_40,iStack_44);
              system("reboot");
            }
          }
          QByteArray::~QByteArray((QByteArray *)&puStack_48);
        }
        QString::~QString((QString *)&pRStack_4c);
      }
      QObject::deleteLater();
      return;
    }
    if (param_3 == 2) {
      if (**(char **)(param_4 + 4) == '\0') {
        QObject::deleteLater();
        return;
      }
      return;
    }
    if (param_3 == 0) {
      iVar3 = **(int **)(param_4 + 4);
      pRStack_2c = (RefCount *)0x1;
      pcStack_28 = (char *)0xf9;
      pcStack_24 = "src/extendedview/setupuserupdate.cpp";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&pcStack_30,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[UserUpdate]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ChecksumVerified state:");
      QDebug::operator<<(pQVar2,iVar3);
      QDebug::~QDebug((QDebug *)&pcStack_30);
      pcStack_34 = (char *)&QArrayData::shared_null;
      if (iVar3 != 0) {
        UserUpdateDialog::tr((char *)&pRStack_2c,"Verify Failed",0);
        pcVar1 = pcStack_34;
        pcStack_34 = (char *)pRStack_2c;
        pRStack_2c = (RefCount *)pcVar1;
        QString::~QString((QString *)&pRStack_2c);
      }
      else {
        UserUpdateDialog::tr((char *)&pcStack_30,"Verify Pass",0);
        pcVar1 = pcStack_34;
        pcStack_34 = pcStack_30;
        pcStack_30 = pcVar1;
        QString::~QString((QString *)&pcStack_30);
      }
      ComDialog::setButtonDisable(*(undefined4 *)(param_1 + 0x28),0,iVar3 != 0);
      uVar4 = *(undefined4 *)(param_1 + 0x28);
      pRStack_2c = *(RefCount **)(param_1 + 0x2c);
      QtPrivate::RefCount::ref(pRStack_2c);
      QString::append((QString *)&pRStack_2c);
      ComDialog::setMessage(uVar4,(QString *)&pRStack_2c);
      QString::~QString((QString *)&pRStack_2c);
      QString::~QString((QString *)&pcStack_34);
      return;
    }
  }
  return;
}
