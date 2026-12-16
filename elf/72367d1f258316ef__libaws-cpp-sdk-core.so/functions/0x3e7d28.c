// 功能：加锁后若 s_static_bootstrap 非空，则用 ApiAllocator 删除 ClientBootstrap 并将静态指针置空。
// 名称：ReleaseStaticDefaultClientBootstrap
// 地址：0x3e7d28
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::ApiHandle::ReleaseStaticDefaultClientBootstrap() */

void Aws::Crt::ApiHandle::ReleaseStaticDefaultClientBootstrap(void)

{
  ClientBootstrap *pCVar1;
  aws_allocator *paVar2;
  lock_guard<std::mutex> alStack_14 [4];

  std::lock_guard<std::mutex>::lock_guard(alStack_14,(mutex *)s_lock_client_bootstrap);
  pCVar1 = s_static_bootstrap;
  if (s_static_bootstrap != (ClientBootstrap *)0x0) {
    paVar2 = (aws_allocator *)ApiAllocator();
    Delete<Aws::Crt::Io::ClientBootstrap>(pCVar1,paVar2);
    s_static_bootstrap = (ClientBootstrap *)0x0;
  }
  std::lock_guard<std::mutex>::~lock_guard(alStack_14);
  return;
}
