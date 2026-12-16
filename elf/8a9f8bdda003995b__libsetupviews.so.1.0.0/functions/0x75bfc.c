// 功能：SetupFactoryPage::setupSetFunc：分派厂测页设置：setupAECQuality 走 exeAECQuality，setupU0BCMode/setupU1BCMode 走 exeBCMode，setupTestMode 走 exeTESTMode，固定返回 1。
// 名称：setupSetFunc
// 地址：0x75bfc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupFactoryPage::setupSetFunc(QString, QVariant, void*) */

undefined4 SetupFactoryPage::setupSetFunc(SetupFactoryPage *param_1,QString *param_2)

{
  int iVar1;
  QString aQStack_1c [8];

  iVar1 = operator==(param_2,(QString *)&SetupStrIdConst::setupAECQuality);
  if (iVar1 == 0) {
    iVar1 = operator==(param_2,(QString *)&SetupStrIdConst::setupU0BCMode);
    if (iVar1 == 0) {
      iVar1 = operator==(param_2,(QString *)&SetupStrIdConst::setupU1BCMode);
      if (iVar1 == 0) {
        iVar1 = operator==(param_2,(QString *)&SetupStrIdConst::setupTestMode);
        if (iVar1 == 0) {
          return 1;
        }
        QVariant::toString();
        exeTESTMode(param_1,aQStack_1c);
      }
      else {
        QVariant::toString();
        exeBCMode(param_1,aQStack_1c);
      }
    }
    else {
      QVariant::toString();
      exeBCMode(param_1,aQStack_1c);
    }
  }
  else {
    QVariant::toString();
    exeAECQuality(param_1,aQStack_1c);
  }
  QString::~QString(aQStack_1c);
  return 1;
}
