// 功能：PowerManagerModule::runOnStateExit 运行状态退出处理：打印日志并把上一状态字段 this+0x48 置 1。
// 名称：runOnStateExit
// 地址：0x1611c
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

/* PowerManagerModule::runOnStateExit() */

void __thiscall PowerManagerModule::runOnStateExit(PowerManagerModule *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x1f6;
  local_1c = "powermanagermodule.cpp";
  local_18 = "void PowerManagerModule::runOnStateExit()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
  QDebug::operator<<(pQVar1,"---runOnStateExit---");
  QDebug::~QDebug(aQStack_28);
  *(undefined4 *)(this + 0x48) = 1;
  return;
}
