// 功能：PowerManagerModule::runOnStateEnter 运行状态进入处理：打印日志、置电源状态 this+0x4c=1，打开屏幕并打开蓝牙。
// 名称：runOnStateEnter
// 地址：0x16098
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

/* PowerManagerModule::runOnStateEnter() */

void __thiscall PowerManagerModule::runOnStateEnter(PowerManagerModule *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x1ec;
  local_1c = "powermanagermodule.cpp";
  local_18 = "void PowerManagerModule::runOnStateEnter()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
  QDebug::operator<<(pQVar1,"---runOnStateEnter---");
  QDebug::~QDebug(aQStack_28);
  *(undefined4 *)(this + 0x4c) = 1;
  openScreen();
  openBT();
  return;
}
