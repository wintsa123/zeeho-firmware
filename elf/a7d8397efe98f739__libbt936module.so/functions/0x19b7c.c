// 功能：BT936Module：删除 Paired。
// 名称：deletePaired
// 地址：0x19b7c
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* BT936Module::deletePaired(char*) */

undefined4 __thiscall BT936Module::deletePaired(BT936Module *this,char *param_1)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  if (this[0x24] == (BT936Module)0x0) {
    if (*(char **)(this + 0x1c) == (char *)0x0) {
      local_24 = 1;
      uStack_20 = 0x250;
      local_1c = "bt936module.cpp";
      local_18 = "int BT936Module::deletePaired(char*)";
      local_14 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Module]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x250);
      QDebug::operator<<(pQVar1,"---get bt936ctl error---");
      QDebug::~QDebug(aQStack_28);
    }
    else if (param_1 == (char *)0x0) {
      BT936Control::sendATCommand(*(char **)(this + 0x1c));
    }
    else {
      sent_command((char *)this,"AT#CV%s\r\n",param_1);
    }
    uVar2 = 0;
  }
  else {
    local_24 = 1;
    uStack_20 = 0x244;
    local_1c = "bt936module.cpp";
    local_18 = "int BT936Module::deletePaired(char*)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Module]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x244);
    QDebug::operator<<(pQVar1,"QA960 dfu upgradeing...");
    QDebug::~QDebug(aQStack_28);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
