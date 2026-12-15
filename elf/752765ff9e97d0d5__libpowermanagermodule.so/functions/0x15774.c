// 功能：PowerManagerModule::doneChargingTask 槽：打印任务运行日志，若当前电源状态 this+0x4c==2(关机流程)则调用 shutDown(this)。
// 名称：doneChargingTask
// 地址：0x15774
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

/* PowerManagerModule::doneChargingTask() */

void __thiscall PowerManagerModule::doneChargingTask(PowerManagerModule *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x149;
  local_1c = "powermanagermodule.cpp";
  local_18 = "void PowerManagerModule::doneChargingTask()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"doneChargingTask");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x149);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  if (*(int *)(this + 0x4c) == 2) {
    shutDown(this);
  }
  return;
}
