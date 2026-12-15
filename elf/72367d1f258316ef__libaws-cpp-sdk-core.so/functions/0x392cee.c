// 功能：构造 PooledThreadExecutor 对象。
// 名称：PooledThreadExecutor
// 地址：0x392cee
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Threading::PooledThreadExecutor::PooledThreadExecutor(unsigned int,
   Aws::Utils::Threading::OverflowPolicy) */

PooledThreadExecutor * __thiscall
Aws::Utils::Threading::PooledThreadExecutor::PooledThreadExecutor
          (PooledThreadExecutor *this,uint param_1,undefined4 param_3)

{
  ThreadTask *local_18;
  uint local_14;

  Executor::Executor((Executor *)this);
  *(undefined ***)this = &PTR__PooledThreadExecutor_0065ea30;
  std::
  queue<std::function<void()>*,std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>>
  ::queue<std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>,void>
            ((queue<std::function<void()>*,std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>>
              *)(this + 4));
  std::mutex::mutex((mutex *)(this + 0x2c));
  Semaphore::Semaphore((Semaphore *)(this + 0x48),0,param_1);
  std::vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>
  ::vector((vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>
            *)(this + 0x98));
  *(uint *)(this + 0xa4) = param_1;
  *(undefined4 *)(this + 0xa8) = param_3;
  this[0xac] = (PooledThreadExecutor)0x0;
  for (local_14 = 0; local_14 < *(uint *)(this + 0xa4); local_14 = local_14 + 1) {
    local_18 = New<Aws::Utils::Threading::ThreadTask,Aws::Utils::Threading::PooledThreadExecutor&>
                         (DAT_00671814,this);
    std::
    vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>::
    push_back((vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>
               *)(this + 0x98),&local_18);
  }
  return this;
}
