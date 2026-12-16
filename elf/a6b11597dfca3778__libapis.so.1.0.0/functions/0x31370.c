// 功能：BT936Control::str2dec()：把 param_2 个字符的十进制数字串逐位累加为整数并打印结果。
// 名称：str2dec
// 地址：0x31370
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* BT936Control::str2dec(char const*, int) */

int __thiscall BT936Control::str2dec(BT936Control *this,char *param_1,int param_2)

{
  QDebug *pQVar1;
  int iVar2;
  int iVar3;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar3 = 0;
  for (iVar2 = 0; iVar2 < param_2; iVar2 = iVar2 + 1) {
    iVar3 = iVar3 * 10 + ((byte)param_1[iVar2] - 0x30);
  }
  local_24 = 1;
  uStack_20 = 0x246;
  local_1c = "bt936ctrl/bt936control.cpp";
  local_18 = "int BT936Control::str2dec(const char*, int)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Control]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x246);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"-------- str2dec ret");
  QDebug::operator<<(pQVar1,iVar3);
  QDebug::~QDebug(aQStack_28);
  return iVar3;
}
