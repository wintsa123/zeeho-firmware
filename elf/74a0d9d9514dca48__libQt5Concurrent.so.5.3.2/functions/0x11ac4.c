// 功能：析构 ThreadEngineBase 对象。
// 名称：~ThreadEngineBase
// 地址：0x11ac4
// 组件：libQt5Concurrent.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtConcurrent::ThreadEngineBase::~ThreadEngineBase() */

ThreadEngineBase * __thiscall
QtConcurrent::ThreadEngineBase::~ThreadEngineBase(ThreadEngineBase *this)

{
  *(undefined ***)this = &PTR_run_00022ebc;
  QtPrivate::ExceptionHolder::~ExceptionHolder((ExceptionHolder *)(this + 0x18));
  QSemaphore::~QSemaphore((QSemaphore *)(this + 0x14));
  return this;
}
