// 功能：ThreadTask::StopProcessingWork：置停止标志并通知任务条件变量，结束工作循环。
// 名称：StopProcessingWork
// 地址：0x39368e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Threading::ThreadTask::StopProcessingWork() */

void __thiscall Aws::Utils::Threading::ThreadTask::StopProcessingWork(ThreadTask *this)

{
  std::atomic<bool>::operator=((atomic<bool> *)this,false);
  return;
}
