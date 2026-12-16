// 功能：SetupFactoryPage::exeAECQuality：按选项设置厂测 AEC 音质参数（normal=0、enhanced=1），先查 vendor data 偏移长度，再调用 saveVendorDataInt 写回并记录结果或错误日志。
// 名称：exeAECQuality
// 地址：0x75460
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupFactoryPage::exeAECQuality(QString const&) */

void __thiscall SetupFactoryPage::exeAECQuality(SetupFactoryPage *this,QString *param_1)

{
  int iVar1;
  QDebug *pQVar2;
  int local_34;
  int local_30;
  int local_2c;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_2c = operator==(param_1,(QString *)&SetupStrIdConst::setupNormal);
  if (local_2c == 0) {
    iVar1 = operator==(param_1,(QString *)&SetupStrIdConst::setupEnhanced);
    if (iVar1 == 0) {
      return;
    }
    iVar1 = VendorDataControl::getVendorPosOffset(0xb,&local_34,&local_30);
    if (iVar1 != 0) {
      return;
    }
    local_24 = 1;
    local_20 = 0x1dd;
    local_1c = "src/setupitems/factorypage.cpp";
    local_18 = "void SetupFactoryPage::exeAECQuality(const QString&)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Factorypage]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[vendor data]offset ");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,local_34);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"len");
    QDebug::operator<<(pQVar2,local_30);
    QDebug::~QDebug(aQStack_28);
    iVar1 = VendorDataControl::saveVendorDataInt(&local_2c,1,local_34,local_30);
    if (iVar1 == 0) {
      return;
    }
    local_24 = 1;
    local_20 = 0x1df;
    local_1c = "src/setupitems/factorypage.cpp";
    local_18 = "void SetupFactoryPage::exeAECQuality(const QString&)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Factorypage]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"\x1b[31m");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"\x1b[1m");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[vendor]save AECQuality to enhanced error.");
    QDebug::operator<<(pQVar2,"\x1b[0m \x1b[2m");
  }
  else {
    local_2c = 1;
    iVar1 = VendorDataControl::getVendorPosOffset(0xb,&local_34,&local_30);
    if (iVar1 != 0) {
      return;
    }
    local_20 = 0x1d4;
    local_24 = 1;
    local_1c = "src/setupitems/factorypage.cpp";
    local_18 = "void SetupFactoryPage::exeAECQuality(const QString&)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Factorypage]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[vendor data]offset ");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,local_34);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"len");
    QDebug::operator<<(pQVar2,local_30);
    QDebug::~QDebug(aQStack_28);
    iVar1 = VendorDataControl::saveVendorDataInt(&local_2c,1,local_34,local_30);
    if (iVar1 == 0) {
      return;
    }
    local_24 = 1;
    local_20 = 0x1d6;
    local_1c = "src/setupitems/factorypage.cpp";
    local_18 = "void SetupFactoryPage::exeAECQuality(const QString&)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Factorypage]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"\x1b[31m");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"\x1b[1m");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[vendor]save AECQuality to normal error.");
    QDebug::operator<<(pQVar2,"\x1b[0m \x1b[2m");
  }
  QDebug::~QDebug(aQStack_28);
  return;
}
