// 功能：BT936Control::parse()：在 param_1 中查找 param_2，找到后把 param_1 原地覆盖为 param_2 之后的内容并打印解析成功日志。
// 名称：parse
// 地址：0x311fc
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* BT936Control::parse(char*, char*) */

void __thiscall BT936Control::parse(BT936Control *this,char *param_1,char *param_2)

{
  char *pcVar1;
  size_t sVar2;
  QDebug *pQVar3;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  pcVar1 = strstr(param_1,param_2);
  if (pcVar1 != (char *)0x0) {
    sVar2 = strlen(param_2);
    strcpy(param_1,pcVar1 + sVar2);
    local_24 = 1;
    uStack_20 = 0x141;
    local_1c = "bt936ctrl/bt936control.cpp";
    local_18 = "void BT936Control::parse(char*, char*)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Error]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[BT936Control]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x141);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"-------- !!parse success handle:");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,param_2);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3," param:");
    QDebug::operator<<(pQVar3,param_1);
    QDebug::~QDebug(aQStack_28);
  }
  return;
}
