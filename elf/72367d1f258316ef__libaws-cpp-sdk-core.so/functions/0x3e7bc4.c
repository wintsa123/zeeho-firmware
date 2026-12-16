// 功能：加锁检查 s_static_bootstrap，若为空则获取默认 EventLoopGroup 和 HostResolver，用 ApiAllocator 创建 ClientBootstrap 单例并缓存。
// 名称：GetOrCreateStaticDefaultClientBootstrap
// 地址：0x3e7bc4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::ApiHandle::GetOrCreateStaticDefaultClientBootstrap() */

ClientBootstrap * Aws::Crt::ApiHandle::GetOrCreateStaticDefaultClientBootstrap(void)

{
  ClientBootstrap *pCVar1;
  aws_allocator *paVar2;
  EventLoopGroup *pEVar3;
  HostResolver *pHVar4;
  lock_guard<std::mutex> alStack_1c [8];

  std::lock_guard<std::mutex>::lock_guard(alStack_1c,(mutex *)s_lock_client_bootstrap);
  if (s_static_bootstrap == (ClientBootstrap *)0x0) {
    paVar2 = (aws_allocator *)ApiAllocator();
    pEVar3 = (EventLoopGroup *)GetOrCreateStaticDefaultEventLoopGroup();
    pHVar4 = (HostResolver *)GetOrCreateStaticDefaultHostResolver();
    s_static_bootstrap =
         New<Aws::Crt::Io::ClientBootstrap,Aws::Crt::Io::EventLoopGroup&,Aws::Crt::Io::HostResolver&>
                   (paVar2,pEVar3,pHVar4);
  }
  pCVar1 = s_static_bootstrap;
  std::lock_guard<std::mutex>::~lock_guard(alStack_1c);
  return pCVar1;
}
