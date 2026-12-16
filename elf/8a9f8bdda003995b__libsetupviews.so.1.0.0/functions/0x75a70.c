// 功能：SetupFactoryPage::exeTESTMode：按选项将 USB 认证模式设为 Normal、TID 或 MFI（调用 UsbControl::setUsbCertification）并记录日志。
// 名称：exeTESTMode
// 地址：0x75a70
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupFactoryPage::exeTESTMode(QString const&) */

void __thiscall SetupFactoryPage::exeTESTMode(SetupFactoryPage *this,QString *param_1)

{
  uint uVar1;
  int iVar2;
  QDebug *pQVar3;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  uVar1 = UsbControl::getInstance();
  iVar2 = operator==(param_1,(QString *)&SetupStrIdConst::setupNormalMode);
  if (iVar2 == 0) {
    iVar2 = operator==(param_1,(QString *)&SetupStrIdConst::setupTIDMode);
    if (iVar2 == 0) {
      iVar2 = operator==(param_1,(QString *)&SetupStrIdConst::setupMFIMode);
      if (iVar2 == 0) {
        return;
      }
      UsbControl::setUsbCertification(uVar1);
      local_24 = 1;
      uStack_20 = 0x21f;
      local_1c = "src/setupitems/factorypage.cpp";
      local_18 = "void SetupFactoryPage::exeTESTMode(const QString&)";
      local_14 = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Factorypage]");
      QDebug::operator<<(pQVar3,"Set MFI Mode.");
    }
    else {
      UsbControl::setUsbCertification(uVar1);
      local_24 = 1;
      uStack_20 = 0x21c;
      local_1c = "src/setupitems/factorypage.cpp";
      local_18 = "void SetupFactoryPage::exeTESTMode(const QString&)";
      local_14 = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Factorypage]");
      QDebug::operator<<(pQVar3,"Set TID Mode.");
    }
  }
  else {
    UsbControl::setUsbCertification(uVar1);
    local_24 = 1;
    uStack_20 = 0x219;
    local_1c = "src/setupitems/factorypage.cpp";
    local_18 = "void SetupFactoryPage::exeTESTMode(const QString&)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Factorypage]");
    QDebug::operator<<(pQVar3,"Set Normal Mode.");
  }
  QDebug::~QDebug(aQStack_28);
  return;
}
