// 功能：SetupUsbTest：写入 BtnClicked。
// 名称：writeBtnClicked
// 地址：0x8c304
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupUsbTest::writeBtnClicked() */

void __thiscall SetupUsbTest::writeBtnClicked(SetupUsbTest *this)

{
  QDebug *pQVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint local_30;
  uint local_2c [2];
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c[0] = 1;
  local_2c[1] = 0xe9;
  local_24 = "src/extendedview/setupusbtest.cpp";
  local_20 = "void SetupUsbTest::writeBtnClicked()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[SetupUsbTest]");
  QDebug::operator<<(pQVar1,"writeBtnClicked");
  QDebug::~QDebug((QDebug *)&local_30);
  readParameter(this);
  if (this[0x24] == (SetupUsbTest)0x0) {
    uVar4 = *(int *)(this + 0x28) * 0x80 + 0x9c004a90;
    iVar2 = *(int *)(this + 0x30);
    if (iVar2 == 0) {
      if (*(int *)(this + 0x2c) == 1) {
        local_30 = 4;
      }
      else {
        local_30 = 1;
      }
    }
    else if (iVar2 == 1) {
      local_30 = 9;
      if (*(int *)(this + 0x2c) == 1) {
        local_30 = 0xb;
      }
    }
    else if (iVar2 == 2) {
      local_30 = 10;
      if (*(int *)(this + 0x2c) == 1) {
        local_30 = 0xc;
      }
    }
    else if (iVar2 == 3) {
      local_30 = 7;
    }
    else {
      local_2c[0] = 1;
      if (iVar2 == 4) {
        local_2c[1] = 0x116;
        local_24 = "src/extendedview/setupusbtest.cpp";
        local_20 = "void SetupUsbTest::writeBtnClicked()";
        local_1c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_30,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[SetupUsbTest]");
        QDebug::operator<<(pQVar1,"nothing to do.");
      }
      else {
        local_2c[1] = 0x11a;
        local_24 = "src/extendedview/setupusbtest.cpp";
        local_20 = "void SetupUsbTest::writeBtnClicked()";
        local_1c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_30,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[SetupUsbTest]");
        QDebug::operator<<(pQVar1,"not support!");
      }
      QDebug::~QDebug((QDebug *)&local_30);
      local_30 = 0;
    }
    uVar3 = uVar4 & 0xff0;
    uVar4 = uVar4 & 0xfffff000;
  }
  else {
    if (*(int *)(this + 0x34) == 0) {
      uVar3 = 0x9c000190;
    }
    else if (*(int *)(this + 0x34) == 1) {
      uVar3 = *(int *)(this + 0x28) * 0x80 + 0x9c004a9c;
      openIICDebug(this);
    }
    else {
      uVar3 = 0x9c004a90;
    }
    uVar4 = uVar3 & 0xfffff000;
    uVar3 = uVar3 & 0xfff;
    if (*(int *)(this + 0x34) == 0) {
      local_30 = *(uint *)(this + 0x38);
      devmem_main(uVar4,uVar3,'\0',local_2c);
      local_2c[0] = local_2c[0] & ~(0xff << (*(int *)(this + 0x28) << 3 & 0xffU));
      local_30 = local_30 << (*(int *)(this + 0x28) << 3 & 0xffU) | local_2c[0] | 0x7f7f0000;
    }
    else if (*(int *)(this + 0x34) == 1) {
      local_30 = *(uint *)(this + 0x38);
    }
  }
  devmem_main(uVar4,uVar3,'\x01',&local_30);
  return;
}
