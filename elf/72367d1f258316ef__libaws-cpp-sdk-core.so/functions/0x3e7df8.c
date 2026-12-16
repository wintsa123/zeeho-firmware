// 功能：加锁后若 s_static_default_host_resolver 非空，则用 ApiAllocator 删除 HostResolver 并将静态指针置空。
// 名称：ReleaseStaticDefaultHostResolver
// 地址：0x3e7df8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::ApiHandle::ReleaseStaticDefaultHostResolver() */

void Aws::Crt::ApiHandle::ReleaseStaticDefaultHostResolver(void)

{
  HostResolver *pHVar1;
  aws_allocator *paVar2;
  lock_guard<std::mutex> alStack_14 [4];

  std::lock_guard<std::mutex>::lock_guard(alStack_14,(mutex *)s_lock_default_host_resolver);
  pHVar1 = s_static_default_host_resolver;
  if (s_static_default_host_resolver != (HostResolver *)0x0) {
    paVar2 = (aws_allocator *)ApiAllocator();
    Delete<Aws::Crt::Io::HostResolver>(pHVar1,paVar2);
    s_static_default_host_resolver = (HostResolver *)0x0;
  }
  std::lock_guard<std::mutex>::~lock_guard(alStack_14);
  return;
}
