// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::Crt::Io::ClientBootstrap>
// 地址：0x319316
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Crt::Io::ClientBootstrap>
   >::destroy<Aws::Crt::Io::ClientBootstrap>(std::allocator<Aws::Crt::Io::ClientBootstrap>&,
   Aws::Crt::Io::ClientBootstrap*) */

void std::allocator_traits<std::allocator<Aws::Crt::Io::ClientBootstrap>>::
     destroy<Aws::Crt::Io::ClientBootstrap>(allocator *param_1,ClientBootstrap *param_2)

{
  __gnu_cxx::new_allocator<Aws::Crt::Io::ClientBootstrap>::destroy<Aws::Crt::Io::ClientBootstrap>
            ((new_allocator<Aws::Crt::Io::ClientBootstrap> *)param_1,param_2);
  return;
}
