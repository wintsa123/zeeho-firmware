// 功能：SetupUsbTest：读取 Parameter。
// 名称：readParameter
// 地址：0x8be28
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupUsbTest::readParameter() */

void __thiscall SetupUsbTest::readParameter(SetupUsbTest *this)

{
  uint uVar1;
  int iVar2;
  QDebug *pQVar3;
  int iVar4;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  uVar1 = QAbstractButton::isChecked();
  *(uint *)(this + 0x28) = (uVar1 ^ 1) & 0xff;
  uVar1 = QAbstractButton::isChecked();
  *(uint *)(this + 0x2c) = (uVar1 ^ 1) & 0xff;
  for (iVar4 = 0;
      iVar4 < *(int *)(*(int *)(this + 0x3c) + 0xc) - *(int *)(*(int *)(this + 0x3c) + 8);
      iVar4 = iVar4 + 1) {
    iVar2 = QAbstractButton::isChecked();
    if (iVar2 != 0) {
      *(int *)(this + 0x30) = iVar4;
    }
  }
  uVar1 = QAbstractButton::isChecked();
  local_24 = 1;
  uStack_20 = 0x1a9;
  local_1c = "src/extendedview/setupusbtest.cpp";
  local_18 = "void SetupUsbTest::readParameter()";
  local_14 = "default";
  *(uint *)(this + 0x34) = (uVar1 ^ 1) & 0xff;
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[SetupUsbTest]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"port:");
  QDebug::operator<<(pQVar3,*(int *)(this + 0x28));
  QDebug::~QDebug(aQStack_28);
  local_24 = 1;
  uStack_20 = 0x1aa;
  local_1c = "src/extendedview/setupusbtest.cpp";
  local_18 = "void SetupUsbTest::readParameter()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[SetupUsbTest]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"speed:");
  QDebug::operator<<(pQVar3,*(int *)(this + 0x2c));
  QDebug::~QDebug(aQStack_28);
  local_24 = 1;
  uStack_20 = 0x1ab;
  local_1c = "src/extendedview/setupusbtest.cpp";
  local_18 = "void SetupUsbTest::readParameter()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[SetupUsbTest]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"testPar:");
  QDebug::operator<<(pQVar3,*(int *)(this + 0x30));
  QDebug::~QDebug(aQStack_28);
  local_24 = 1;
  uStack_20 = 0x1ac;
  local_1c = "src/extendedview/setupusbtest.cpp";
  local_18 = "void SetupUsbTest::readParameter()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[SetupUsbTest]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"uphyPar:");
  QDebug::operator<<(pQVar3,*(int *)(this + 0x34));
  QDebug::~QDebug(aQStack_28);
  local_24 = 1;
  uStack_20 = 0x1ad;
  local_1c = "src/extendedview/setupusbtest.cpp";
  local_18 = "void SetupUsbTest::readParameter()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[SetupUsbTest]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"uphyData:");
  QDebug::operator<<(pQVar3,*(int *)(this + 0x38));
  QDebug::~QDebug(aQStack_28);
  return;
}
