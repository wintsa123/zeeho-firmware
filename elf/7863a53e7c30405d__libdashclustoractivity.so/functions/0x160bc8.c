// 功能：升级进度更新：记录日志，把进度值存入字段 0xac 并调用 upgradeProcess 更新进度显示。
// 名称：upgradeProgress
// 地址：0x160bc8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Upgrade::upgradeProgress(int) */

void __thiscall Upgrade::upgradeProgress(Upgrade *this,int param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x2a2;
  local_24 = "../Menu/Upgrade/upgrade.cpp";
  local_20 = "void Upgrade::upgradeProgress(int)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"Upgrade");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"upgradeProgress");
  QDebug::operator<<(pQVar1,0x2a2);
  QDebug::~QDebug(aQStack_30);
  local_2c = 0x158;
  uStack_28 = 0x193;
  *(int *)(this + 0xac) = param_1;
  local_24 = (char *)0x2a7;
  local_20 = (char *)0x1a0;
  upgradeProcess(this,0x158,0x193,0x2a7,0x1a0,param_1);
  return;
}
