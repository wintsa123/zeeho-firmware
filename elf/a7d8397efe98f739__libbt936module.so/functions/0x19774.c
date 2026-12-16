// 功能：BT936Module：设置 名称。
// 名称：setName
// 地址：0x19774
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* BT936Module::setName(char*) */

undefined4 __thiscall BT936Module::setName(BT936Module *this,char *param_1)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  if (this[0x24] == (BT936Module)0x0) {
    if (*(int *)(this + 0x1c) == 0) {
      local_20 = 0x20a;
      local_24 = 1;
      local_1c = "bt936module.cpp";
      local_18 = "int BT936Module::setName(char*)";
      local_14 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Module]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x20a);
      QDebug::operator<<(pQVar1,"---get bt936ctl error---");
    }
    else {
      sent_command((char *)this,"AT#MM%s\r\n",param_1);
      local_20 = 0x208;
      local_24 = 1;
      local_1c = "bt936module.cpp";
      local_18 = "int BT936Module::setName(char*)";
      local_14 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Warning]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Module]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x208);
      QDebug::operator<<(pQVar1,"---getName responseName char*---");
    }
    QDebug::~QDebug(aQStack_28);
    uVar2 = 0;
  }
  else {
    local_20 = 0x200;
    local_24 = 1;
    local_1c = "bt936module.cpp";
    local_18 = "int BT936Module::setName(char*)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Module]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x200);
    QDebug::operator<<(pQVar1,"QA960 dfu upgradeing...");
    QDebug::~QDebug(aQStack_28);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
