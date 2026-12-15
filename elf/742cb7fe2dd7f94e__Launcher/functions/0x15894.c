// 功能：析构 SystemStartupPrivate 对象。
// 名称：~SystemStartupPrivate
// 地址：0x15894
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* SystemStartupPrivate::~SystemStartupPrivate() */

SystemStartupPrivate * __thiscall
SystemStartupPrivate::~SystemStartupPrivate(SystemStartupPrivate *this)

{
  QDebug *pQVar1;
  QDebug aQStack_20 [4];
  QMessageLogger aQStack_1c [20];

  if (*(int *)(this + 8) != 0) {
    FirstFrameMonitor::releaseInstance();
    *(undefined4 *)(this + 8) = 0;
  }
  QMessageLogger::QMessageLogger
            (aQStack_1c,"systemstart.cpp",0x3b,"SystemStartupPrivate::~SystemStartupPrivate()");
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_20,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[MainStart]");
  QDebug::operator<<(pQVar1,"~SystemStartupPrivate");
  QDebug::~QDebug(aQStack_20);
  return this;
}
