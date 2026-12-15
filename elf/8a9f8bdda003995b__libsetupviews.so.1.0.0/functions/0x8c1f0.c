// 功能：SetupUsbTest：打开 IICDebug。
// 名称：openIICDebug
// 地址：0x8c1f0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupUsbTest::openIICDebug() */

void __thiscall SetupUsbTest::openIICDebug(SetupUsbTest *this)

{
  QDebug *pQVar1;
  char *pcVar2;
  QDebug aQStack_28 [4];
  char *local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = (char *)0x1;
  uStack_20 = 0x1b4;
  local_1c = "src/extendedview/setupusbtest.cpp";
  local_18 = "void SetupUsbTest::openIICDebug()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[SetupUsbTest]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"open iic debug.");
  QDebug::operator<<(pQVar1,*(int *)(this + 0x28));
  QDebug::~QDebug(aQStack_28);
  pcVar2 = *(char **)(this + 0x28);
  if (pcVar2 == (char *)0x0) {
    local_24 = (char *)0x1;
    devmem_main(0x9c004000,0xa8c,'\x01',(uint *)&local_24);
    local_24 = (char *)0x7;
    devmem_main(0x9c004000,0xa90,'\x01',(uint *)&local_24);
    local_24 = pcVar2;
    devmem_main(0x9c000000,0x88,'\x01',(uint *)&local_24);
    local_24 = "N19SetupMicrophoneTestD2Ev";
  }
  else {
    if (pcVar2 != (char *)0x1) {
      return;
    }
    local_24 = pcVar2;
    devmem_main(0x9c004000,0xb0c,'\x01',(uint *)&local_24);
    local_24 = (char *)0x7;
    devmem_main(0x9c004000,0xb10,'\x01',(uint *)&local_24);
    local_24 = (char *)0x0;
    devmem_main(0x9c000000,0x88,'\x01',(uint *)&local_24);
    local_24 = (char *)0x8100c;
  }
  devmem_main(0x9c000000,0xa0,'\x01',(uint *)&local_24);
  return;
}
