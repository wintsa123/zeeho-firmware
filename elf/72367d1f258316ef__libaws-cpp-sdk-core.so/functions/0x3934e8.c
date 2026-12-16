// 功能：Semaphore::Release：增加信号量计数并 notify_one 唤醒一个等待线程。
// 名称：Release
// 地址：0x3934e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Threading::Semaphore::Release() */

void __thiscall Aws::Utils::Threading::Semaphore::Release(Semaphore *this)

{
  uint *puVar1;
  lock_guard<std::mutex> alStack_10 [4];
  uint local_c;

  std::lock_guard<std::mutex>::lock_guard(alStack_10,(mutex *)(this + 8));
  local_c = *(int *)this + 1;
  puVar1 = std::min<unsigned_int>((uint *)(this + 4),&local_c);
  *(uint *)this = *puVar1;
  std::condition_variable::notify_one();
  std::lock_guard<std::mutex>::~lock_guard(alStack_10);
  return;
}
