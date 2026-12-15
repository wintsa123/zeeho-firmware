// 功能：SetupCvbsPage::setupSetFunc：setupCvbsSwitch 时取反后调用 DisplayControl::setCvbsOutDisable，setupCvbsOutType 时按值是否为 "PAL" 调用 DisplayControl::setDispCVBSMode。
// 名称：setupSetFunc
// 地址：0x702b0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupCvbsPage::setupSetFunc(QString, QVariant, void*) */

undefined4 SetupCvbsPage::setupSetFunc(undefined4 param_1,QString *param_2)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  QString aQStack_1c [8];

  iVar3 = operator==(param_2,(QString *)&SetupStrIdConst::setupCvbsSwitch);
  if (iVar3 == 0) {
    iVar3 = operator==(param_2,(QString *)&SetupStrIdConst::setupCvbsOutType);
    if (iVar3 != 0) {
      uVar4 = DisplayControl::getInstance();
      QVariant::toString();
      uVar5 = operator==(aQStack_1c,(QString *)&SetupStrIdConst::setupPAL);
      QString::~QString(aQStack_1c);
      DisplayControl::setDispCVBSMode(uVar4,uVar5);
    }
  }
  else {
    bVar1 = (bool)DisplayControl::getInstance();
    bVar2 = QVariant::toBool();
    DisplayControl::setCvbsOutDisable(bVar1,(bool)(bVar2 ^ 1));
  }
  return 1;
}
