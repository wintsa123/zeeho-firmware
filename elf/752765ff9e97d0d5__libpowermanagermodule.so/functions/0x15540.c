// 功能：PowerManagerModule：关闭 BT。
// 名称：closeBT
// 地址：0x15540
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

/* PowerManagerModule::closeBT() */

void PowerManagerModule::closeBT(void)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug aQStack_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  char *local_14;
  char *local_10;
  char *local_c;

  iVar1 = BlueToothModule::btSetServiceDisable();
  local_1c = 1;
  if (iVar1 == 0) {
    local_18 = 0x133;
    local_14 = "powermanagermodule.cpp";
    local_10 = "void PowerManagerModule::closeBT()";
    local_c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_20,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[PowerManagerModule]");
    QDebug::operator<<(pQVar2,"BT Service disable success!");
  }
  else {
    local_18 = 0x135;
    local_14 = "powermanagermodule.cpp";
    local_10 = "void PowerManagerModule::closeBT()";
    local_c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_20,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[PowerManagerModule]");
    QDebug::operator<<(pQVar2,"BT Service disable failed!");
  }
  QDebug::~QDebug(aQStack_20);
  return;
}
