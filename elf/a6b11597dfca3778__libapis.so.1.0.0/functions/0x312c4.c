// 功能：BT936Control：解析 keep。
// 名称：parse_keep
// 地址：0x312c4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* BT936Control::parse_keep(char*, char*) */

void __thiscall BT936Control::parse_keep(BT936Control *this,char *param_1,char *param_2)

{
  char *__src;
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  __src = strstr(param_1,param_2);
  if (__src != (char *)0x0) {
    strcpy(param_1,__src);
    local_24 = 1;
    uStack_20 = 0x14d;
    local_1c = "bt936ctrl/bt936control.cpp";
    local_18 = "void BT936Control::parse_keep(char*, char*)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Control]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x14d);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"-------- !!parse success command:");
    QDebug::operator<<(pQVar1,param_1);
    QDebug::~QDebug(aQStack_28);
  }
  return;
}
