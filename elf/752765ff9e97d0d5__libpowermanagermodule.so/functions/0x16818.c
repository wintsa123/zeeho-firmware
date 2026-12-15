// 功能：PowerManagerModule::final：打印日志并调用 disconnectSlots 断开本模块的信号连接，返回 0。
// 名称：final
// 地址：0x16818
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

/* PowerManagerModule::final() */

undefined4 __thiscall PowerManagerModule::final(PowerManagerModule *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0xa8;
  local_1c = "powermanagermodule.cpp";
  local_18 = "int PowerManagerModule::final()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"final");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xa8);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  disconnectSlots(this);
  return 0;
}
