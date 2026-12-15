// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<Aws::Crt::Io::ClientBootstrap,Aws::Crt::Io::EventLoopGroup&,Aws::Crt::Io::DefaultHostResolver&>
// 地址：0x2f2fbc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Crt::Io::ClientBootstrap>>::
     construct<Aws::Crt::Io::ClientBootstrap,Aws::Crt::Io::EventLoopGroup&,Aws::Crt::Io::DefaultHostResolver&>
               (allocator *param_1,ClientBootstrap *param_2,EventLoopGroup *param_3,
               DefaultHostResolver *param_4)

{
  construct<Aws::Crt::Io::ClientBootstrap,Aws::Crt::Io::EventLoopGroup&,Aws::Crt::Io::DefaultHostResolver&>
            (param_1,param_2,param_3,param_4);
  return;
}
