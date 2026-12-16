// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::Crt::Io::ClientBootstrap,Aws::Crt::Io::EventLoopGroup&,Aws::Crt::Io::DefaultHostResolver&>
// 地址：0x318c86
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Crt::Io::ClientBootstrap>::construct<Aws::Crt::Io::ClientBootstrap,
   Aws::Crt::Io::EventLoopGroup&,
   Aws::Crt::Io::DefaultHostResolver&>(Aws::Crt::Io::ClientBootstrap*,
   Aws::Crt::Io::EventLoopGroup&, Aws::Crt::Io::DefaultHostResolver&) */

void __thiscall
__gnu_cxx::new_allocator<Aws::Crt::Io::ClientBootstrap>::
construct<Aws::Crt::Io::ClientBootstrap,Aws::Crt::Io::EventLoopGroup&,Aws::Crt::Io::DefaultHostResolver&>
          (new_allocator<Aws::Crt::Io::ClientBootstrap> *this,ClientBootstrap *param_1,
          EventLoopGroup *param_2,DefaultHostResolver *param_3)

{
  EventLoopGroup *pEVar1;
  DefaultHostResolver *pDVar2;
  aws_allocator *paVar3;
  ClientBootstrap *this_00;

  pEVar1 = std::forward<Aws::Crt::Io::EventLoopGroup&>((type *)param_2);
  pDVar2 = std::forward<Aws::Crt::Io::DefaultHostResolver&>((type *)param_3);
  paVar3 = (aws_allocator *)Aws::Crt::ApiAllocator();
  this_00 = operator_new(0x18,param_1);
  Aws::Crt::Io::ClientBootstrap::ClientBootstrap(this_00,pEVar1,(HostResolver *)pDVar2,paVar3);
  return;
}
