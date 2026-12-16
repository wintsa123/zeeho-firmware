// 功能：SetupUsbTest::returnBtnClicked：打印返回日志，发出 exitEqSig 信号并关闭界面。
// 名称：returnBtnClicked
// 地址：0x8ba60
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupUsbTest::returnBtnClicked() */

void __thiscall SetupUsbTest::returnBtnClicked(SetupUsbTest *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x8d;
  local_1c = "src/extendedview/setupusbtest.cpp";
  local_18 = "void SetupUsbTest::returnBtnClicked()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[SetupUsbTest]");
  QDebug::operator<<(pQVar1,"returnBtnClicked");
  QDebug::~QDebug(aQStack_28);
  exitEqSig(this);
  QObject::deleteLater();
  return;
}
