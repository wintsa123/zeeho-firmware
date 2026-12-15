// 功能：ThreadEngineBase：启动 Thread。
// 名称：startThread
// 地址：0x11c04
// 组件：libQt5Concurrent.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtConcurrent::ThreadEngineBase::startThread() */

void QtConcurrent::ThreadEngineBase::startThread(void)

{
  ThreadEngineBase *in_r0;

  startThreadInternal(in_r0);
  return;
}
