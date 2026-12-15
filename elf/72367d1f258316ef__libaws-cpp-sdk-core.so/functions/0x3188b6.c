// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::Crt::Io::ClientBootstrap,Aws::Crt::Io::EventLoopGroup&,Aws::Crt::Io::DefaultHostResolver&>
// 地址：0x3188b6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Crt::Io::ClientBootstrap>
   >::construct<Aws::Crt::Io::ClientBootstrap, Aws::Crt::Io::EventLoopGroup&,
   Aws::Crt::Io::DefaultHostResolver&>(std::allocator<Aws::Crt::Io::ClientBootstrap>&,
   Aws::Crt::Io::ClientBootstrap*, Aws::Crt::Io::EventLoopGroup&,
   Aws::Crt::Io::DefaultHostResolver&) */

void std::allocator_traits<std::allocator<Aws::Crt::Io::ClientBootstrap>>::
     construct<Aws::Crt::Io::ClientBootstrap,Aws::Crt::Io::EventLoopGroup&,Aws::Crt::Io::DefaultHostResolver&>
               (allocator *param_1,ClientBootstrap *param_2,EventLoopGroup *param_3,
               DefaultHostResolver *param_4)

{
  EventLoopGroup *pEVar1;
  DefaultHostResolver *pDVar2;

  pEVar1 = forward<Aws::Crt::Io::EventLoopGroup&>((type *)param_3);
  pDVar2 = forward<Aws::Crt::Io::DefaultHostResolver&>((type *)param_4);
  __gnu_cxx::new_allocator<Aws::Crt::Io::ClientBootstrap>::
  construct<Aws::Crt::Io::ClientBootstrap,Aws::Crt::Io::EventLoopGroup&,Aws::Crt::Io::DefaultHostResolver&>
            ((new_allocator<Aws::Crt::Io::ClientBootstrap> *)param_1,param_2,pEVar1,pDVar2);
  return;
}
