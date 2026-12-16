// 功能：从任务队列前端取出一个待执行 std::function 并返回，无任务时返回空任务。
// 名称：PopTask
// 地址：0x393004
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Threading::PooledThreadExecutor::PopTask() */

int __thiscall Aws::Utils::Threading::PooledThreadExecutor::PopTask(PooledThreadExecutor *this)

{
  int iVar1;
  int *piVar2;
  lock_guard<std::mutex> alStack_18 [4];
  int local_14;

  std::lock_guard<std::mutex>::lock_guard(alStack_18,(mutex *)(this + 0x2c));
  iVar1 = std::
          queue<std::function<void()>*,std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>>
          ::size((queue<std::function<void()>*,std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>>
                  *)(this + 4));
  if (iVar1 != 0) {
    piVar2 = (int *)std::
                    queue<std::function<void()>*,std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>>
                    ::front();
    local_14 = *piVar2;
    if (local_14 != 0) {
      std::
      queue<std::function<void()>*,std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>>
      ::pop((queue<std::function<void()>*,std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>>
             *)(this + 4));
      iVar1 = local_14;
      goto LAB_0039305e;
    }
  }
  iVar1 = 0;
LAB_0039305e:
  std::lock_guard<std::mutex>::~lock_guard(alStack_18);
  return iVar1;
}
