// 功能：UserUpdateDialog 确认按钮槽：读取系统语言与用户升级数据，按厂商数据偏移写入升级信息后执行 reboot 重启；无数据时仅关闭对话框。
// 名称：btnClicked
// 地址：0x84ff0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* UserUpdateDialog::btnClicked(ComDialog::BtnId) */

void __thiscall UserUpdateDialog::btnClicked(UserUpdateDialog *this,int param_2)

{
  undefined4 uVar1;
  QDebug *pQVar2;
  int iVar3;
  uint uVar4;
  undefined1 uVar5;
  RefCount *local_4c;
  uint *local_48;
  int local_44;
  uint local_40;
  RefCount *local_3c;
  RefCount *local_38;
  undefined4 uStack_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  if (param_2 == 0) {
    uVar1 = PlatformControl::getInstance();
    if (*(uint *)(this + 0x20) < 6) {
      uVar5 = (&DAT_000ad278)[*(uint *)(this + 0x20)];
    }
    else {
      uVar5 = 5;
    }
    local_3c = SetupStrIdConst::setupSysLang;
    QtPrivate::RefCount::ref(SetupStrIdConst::setupSysLang);
    SetupControl::getItemSetting((SetupControl *)&local_38,(QString *)&local_3c);
    QVariant::toString();
    QVariant::~QVariant((QVariant *)&local_38);
    QString::~QString((QString *)&local_3c);
    local_38 = (RefCount *)0x1;
    uStack_34 = 0x3f;
    local_30 = "src/extendedview/setupuserupdate.cpp";
    local_2c = "void UserUpdateDialog::btnClicked(ComDialog::BtnId)";
    local_28 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_3c,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[UserUpdate]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"system language str:");
    QDebug::operator<<(pQVar2,(QString *)&local_4c);
    QDebug::~QDebug((QDebug *)&local_3c);
    if (*(int *)(local_4c + 4) == 0) {
      local_38 = (RefCount *)0x1;
      uStack_34 = 0x55;
      local_30 = "src/extendedview/setupuserupdate.cpp";
      local_2c = "void UserUpdateDialog::btnClicked(ComDialog::BtnId)";
      local_28 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_3c,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[UserUpdate]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x55);
      QDebug::operator<<(pQVar2,"get language error.");
      QDebug::~QDebug((QDebug *)&local_3c);
    }
    else {
      local_38 = local_4c;
      QtPrivate::RefCount::ref(local_4c);
      PlatformControl::getUserUpdateData((QByteArray *)&local_48,uVar1,uVar5,(QVariant *)&local_38);
      QString::~QString((QString *)&local_38);
      local_44 = 0;
      local_40 = 0;
      if ((int)local_48[1] < 1) {
        local_38 = (RefCount *)0x1;
        uStack_34 = 0x52;
        local_30 = "src/extendedview/setupuserupdate.cpp";
        local_2c = "void UserUpdateDialog::btnClicked(ComDialog::BtnId)";
        local_28 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_3c,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[UserUpdate]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x52);
        QDebug::operator<<(pQVar2,"get user update data error.");
        QDebug::~QDebug((QDebug *)&local_3c);
      }
      else {
        iVar3 = VendorDataControl::getVendorPosOffset(0,&local_44,&local_40);
        if (iVar3 == 0) {
          if ((int)local_48[1] < (int)local_40) {
            local_40 = local_48[1];
          }
          else {
          }
          local_38 = (RefCount *)0x1;
          uStack_34 = 0x49;
          local_30 = "src/extendedview/setupuserupdate.cpp";
          local_2c = "void UserUpdateDialog::btnClicked(ComDialog::BtnId)";
          local_28 = "default";
          QMessageLogger::debug();
          pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_3c,"[QT]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[UserUpdate]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,local_40);
          QDebug::operator<<(pQVar2,local_44);
          QDebug::~QDebug((QDebug *)&local_3c);
          if ((1 < *local_48) || (local_48[3] != 0x10)) {
            uVar4 = 0;
            if (*local_48 == 0) {
              uVar4 = 2;
            }
            if (*(char *)((int)local_48 + 0xb) < '\0') {
              uVar4 = uVar4 | 1;
            }
            QByteArray::reallocData((QByteArray *)&local_48,local_48[1] + 1,uVar4);
          }
          VendorDataControl::saveVendorDataString
                    ((char *)(local_48[3] + (int)local_48),local_40,local_44);
          system("reboot");
        }
      }
      QByteArray::~QByteArray((QByteArray *)&local_48);
    }
    QString::~QString((QString *)&local_4c);
  }
  QObject::deleteLater();
  return;
}
