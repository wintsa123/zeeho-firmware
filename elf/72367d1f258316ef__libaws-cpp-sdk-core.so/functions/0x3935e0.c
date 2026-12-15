// 功能：析构 ThreadTask 对象。
// 名称：~ThreadTask
// 地址：0x3935e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Threading::ThreadTask::~ThreadTask() */

ThreadTask * __thiscall Aws::Utils::Threading::ThreadTask::~ThreadTask(ThreadTask *this)

{
  StopProcessingWork(this);
  std::thread::join();
  std::thread::~thread((thread *)(this + 8));
  return this;
}
