// 功能：CallInfo::CycleTimerStart：当循环定时器未激活（内部字段 <0）时启动 this+0xd0 的 QTimer，置标志 this[0xd4]=1 并打印 "m_cycleTimer start!"。
// 名称：CycleTimerStart
// 地址：0x1245c0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CallInfo::CycleTimerStart() */

void __thiscall CallInfo::CycleTimerStart(CallInfo *this)

{
  QDebug *pQVar1;
  QDebug aQStack_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  char *local_14;
  char *local_10;
  char *local_c;

  if (*(int *)(*(int *)(this + 0xd0) + 8) < 0) {
    QTimer::start(*(int *)(this + 0xd0));
    this[0xd4] = (CallInfo)0x1;
    local_1c = 1;
    local_18 = 0x81;
    local_14 = "../Menu/Dialog/CallInfo.cpp";
    local_10 = "void CallInfo::CycleTimerStart()";
    local_c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_20,"CallInfo::");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"CycleTimerStart");
    QDebug::operator<<(pQVar1,"m_cycleTimer start!");
    QDebug::~QDebug(aQStack_20);
  }
  return;
}
