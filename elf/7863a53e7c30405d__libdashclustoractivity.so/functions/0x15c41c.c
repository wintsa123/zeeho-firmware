// 功能：扫描网络超时槽：记录日志并调用 FUN_0015a218 构造空字符串参数后调用 WifiControl::staScan 重新扫描。
// 名称：slots_scanNetTimeout
// 地址：0x15c41c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiConnect::slots_scanNetTimeout() */

void __thiscall WifiConnect::slots_scanNetTimeout(WifiConnect *this)

{
  QDebug *pQVar1;
  string *psVar2;
  QDebug aQStack_2c [4];
  undefined4 local_28;
  undefined4 uStack_24;
  char *local_20;
  char *local_1c;
  char *local_18;

  local_28 = 1;
  uStack_24 = 0x2fe;
  local_20 = "../Menu/MenuSet/connection/wificonnect.cpp";
  local_1c = "void WifiConnect::slots_scanNetTimeout()";
  local_18 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_2c,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"WifiConnect");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_scanNetTimeout");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_scanNetTimeout");
  QDebug::operator<<(pQVar1,0x2fe);
  QDebug::~QDebug(aQStack_2c);
  psVar2 = *(string **)(this + 0xbc);
  FUN_0015a218(&local_28);
  WifiControl::staScan(psVar2);
  std::__cxx11::string::_M_dispose();
  return;
}
