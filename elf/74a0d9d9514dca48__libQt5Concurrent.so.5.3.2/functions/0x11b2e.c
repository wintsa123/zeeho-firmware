// 功能：实现 waitForResume：执行同步、等待或加解锁操作；调用 QtConcurrent::ThreadEngineBase::waitForResume、QFutureInterfaceBase::waitForResume，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：waitForResume
// 地址：0x11b2e
// 组件：libQt5Concurrent.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtConcurrent::ThreadEngineBase::waitForResume() */

void __thiscall QtConcurrent::ThreadEngineBase::waitForResume(ThreadEngineBase *this)

{
  if (*(int *)(this + 8) == 0) {
    return;
  }
  QFutureInterfaceBase::waitForResume();
  return;
}
