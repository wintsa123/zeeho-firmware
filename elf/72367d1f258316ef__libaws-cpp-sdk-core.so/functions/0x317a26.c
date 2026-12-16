// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<std::allocator<Aws::Crt::Io::ClientBootstrap>,Aws::Crt::Io::EventLoopGroup&,Aws::Crt::Io::DefaultHostResolver&>
// 地址：0x317a26
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Crt::Io::ClientBootstrap>::shared_ptr<std::allocator<Aws::Crt::Io::ClientBootstrap>,
   Aws::Crt::Io::EventLoopGroup&,
   Aws::Crt::Io::DefaultHostResolver&>(std::_Sp_alloc_shared_tag<std::allocator<Aws::Crt::Io::ClientBootstrap>
   >, Aws::Crt::Io::EventLoopGroup&, Aws::Crt::Io::DefaultHostResolver&) */

shared_ptr<Aws::Crt::Io::ClientBootstrap> * __thiscall
std::shared_ptr<Aws::Crt::Io::ClientBootstrap>::
shared_ptr<std::allocator<Aws::Crt::Io::ClientBootstrap>,Aws::Crt::Io::EventLoopGroup&,Aws::Crt::Io::DefaultHostResolver&>
          (shared_ptr<Aws::Crt::Io::ClientBootstrap> *this,undefined4 param_2,type *param_3,
          type *param_4)

{
  EventLoopGroup *pEVar1;
  DefaultHostResolver *pDVar2;

  pEVar1 = forward<Aws::Crt::Io::EventLoopGroup&>(param_3);
  pDVar2 = forward<Aws::Crt::Io::DefaultHostResolver&>(param_4);
  __shared_ptr<Aws::Crt::Io::ClientBootstrap,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<std::allocator<Aws::Crt::Io::ClientBootstrap>,Aws::Crt::Io::EventLoopGroup&,Aws::Crt::Io::DefaultHostResolver&>
            ((__shared_ptr<Aws::Crt::Io::ClientBootstrap,(__gnu_cxx::_Lock_policy)2> *)this,param_2,
             pEVar1,pDVar2);
  return this;
}
