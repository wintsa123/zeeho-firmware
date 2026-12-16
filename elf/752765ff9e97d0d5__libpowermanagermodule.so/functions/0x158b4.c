// 功能：PowerManagerModule::doneMEMSWakeupTask 槽：打印任务日志，当前状态 this+0x4c==2 时调用 shutDown(this)。
// 名称：doneMEMSWakeupTask
// 地址：0x158b4
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

/* PowerManagerModule::doneMEMSWakeupTask() */

void __thiscall PowerManagerModule::doneMEMSWakeupTask(PowerManagerModule *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x15a;
  local_1c = "powermanagermodule.cpp";
  local_18 = "void PowerManagerModule::doneMEMSWakeupTask()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"doneMEMSWakeupTask");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x15a);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  if (*(int *)(this + 0x4c) == 2) {
    shutDown(this);
  }
  return;
}
