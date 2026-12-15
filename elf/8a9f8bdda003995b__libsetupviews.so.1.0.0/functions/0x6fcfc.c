// 功能：SetupPanelPage::setupSetFunc：处理背光设置项：setupDimmer 调 PlatformControl::setDimmerState 开关背光，setupDimmerLevel 调 setDimmerLevel 设置亮度、回读 getDimmerLevel 保存设置并把 Pwm_offset/Pwm_len/Pwm_duty 写入 vendor data。
// 名称：setupSetFunc
// 地址：0x6fcfc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupPanelPage::setupSetFunc(QString, QVariant, void*) */

undefined4 SetupPanelPage::setupSetFunc(undefined4 param_1,QString *param_2,bool *param_3)

{
  int iVar1;
  QDebug *pQVar2;
  undefined4 uVar3;
  char *pcVar4;
  int local_40;
  int local_3c;
  int local_38;
  RefCount *local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  char *local_28;
  char *local_24;
  char *local_20;

  iVar1 = operator==(param_2,(QString *)&SetupStrIdConst::setupDimmer);
  if (iVar1 == 0) {
    iVar1 = operator==(param_2,(QString *)&SetupStrIdConst::setupDimmerLevel);
    if (iVar1 != 0) {
      local_30 = 1;
      uStack_2c = 0x70;
      local_28 = "src/setupitems/panelpage.cpp";
      local_24 = "virtual int SetupPanelPage::setupSetFunc(QString, QVariant, void*)";
      local_20 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_34,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setuppanelpage]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"set dimmer level:");
      iVar1 = QVariant::toInt(param_3);
      QDebug::operator<<(pQVar2,iVar1);
      QDebug::~QDebug((QDebug *)&local_34);
      iVar1 = PlatformControl::getInstance();
      if (iVar1 != 0) {
        QVariant::toInt(param_3);
        PlatformControl::setDimmerLevel(iVar1);
        local_34 = SetupStrIdConst::setupDimmerLevel;
        QtPrivate::RefCount::ref(SetupStrIdConst::setupDimmerLevel);
        iVar1 = PlatformControl::getDimmerLevel();
        QVariant::QVariant((QVariant *)&local_30,iVar1);
        SetupControl::saveItemSetting((QDebug *)&local_34,(QVariant *)&local_30);
        QVariant::~QVariant((QVariant *)&local_30);
        QString::~QString((QString *)&local_34);
        local_38 = PlatformControl::getDimmerLevel();
        iVar1 = VendorDataControl::getVendorPosOffset(0xf,&local_40,&local_3c);
        if (iVar1 == 0) {
          local_30 = 1;
          uStack_2c = 0x7a;
          local_28 = "src/setupitems/panelpage.cpp";
          local_24 = "virtual int SetupPanelPage::setupSetFunc(QString, QVariant, void*)";
          local_20 = "default";
          QMessageLogger::debug();
          pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_34,"[QT]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setuppanelpage]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[vendor data]Pwm_offset ");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,local_40);
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"Pwm_len");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,local_3c);
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"Pwm_duty");
          QDebug::operator<<(pQVar2,local_38);
          QDebug::~QDebug((QDebug *)&local_34);
          iVar1 = VendorDataControl::saveVendorDataInt(&local_38,1,local_40,local_3c);
          if (iVar1 != 0) {
            local_30 = 1;
            uStack_2c = 0x7d;
            local_28 = "src/setupitems/panelpage.cpp";
            local_24 = "virtual int SetupPanelPage::setupSetFunc(QString, QVariant, void*)";
            local_20 = "default";
            QMessageLogger::debug();
            pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_34,"[QT]");
            pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
            pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setuppanelpage]");
            pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
            pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x7d);
            QDebug::operator<<(pQVar2,"[vendor]save Pwm_duty error.");
            QDebug::~QDebug((QDebug *)&local_34);
          }
        }
      }
    }
    uVar3 = 1;
  }
  else {
    local_30 = 1;
    uStack_2c = 0x67;
    local_28 = "src/setupitems/panelpage.cpp";
    local_24 = "virtual int SetupPanelPage::setupSetFunc(QString, QVariant, void*)";
    local_20 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_34,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setuppanelpage]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"set dimmer state:");
    iVar1 = QVariant::toBool();
    if (iVar1 == 0) {
      pcVar4 = "false";
    }
    else {
      pcVar4 = "true";
    }
    QTextStream::operator<<(*(QTextStream **)pQVar2,pcVar4);
    QDebug::maybeSpace(pQVar2);
    QDebug::~QDebug((QDebug *)&local_34);
    iVar1 = PlatformControl::getInstance();
    if (iVar1 != 0) {
      QVariant::toBool();
      PlatformControl::setDimmerState(SUB41(iVar1,0));
      local_34 = SetupStrIdConst::setupDimmerLevel;
      QtPrivate::RefCount::ref(SetupStrIdConst::setupDimmerLevel);
      iVar1 = PlatformControl::getDimmerLevel();
      QVariant::QVariant((QVariant *)&local_30,iVar1);
      SetupControl::saveItemSetting((QDebug *)&local_34,(QVariant *)&local_30);
      QVariant::~QVariant((QVariant *)&local_30);
      QString::~QString((QString *)&local_34);
    }
    uVar3 = 0;
  }
  return uVar3;
}
