// 功能：ThreadEngineBase：判断是否为 ProgressReportingEnabled。
// 名称：isProgressReportingEnabled
// 地址：0x11b38
// 组件：libQt5Concurrent.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtConcurrent::ThreadEngineBase::isProgressReportingEnabled() */

bool __thiscall QtConcurrent::ThreadEngineBase::isProgressReportingEnabled(ThreadEngineBase *this)

{
  return *(int *)(this + 8) != 0;
}
