// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::Crt::Http::UnmanagedConnection,aws_http_connection*&,aws_allocator*&>
// 地址：0x3f965c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* decltype (_S_construct({parm#1}, {parm#2}, (forward<aws_http_connection*&>)({parm#3}),
   (forward<aws_allocator*&>)({parm#3})))
   std::allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>
   >::construct<Aws::Crt::Http::UnmanagedConnection, aws_http_connection*&,
   aws_allocator*&>(Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>&,
   Aws::Crt::Http::UnmanagedConnection*, aws_http_connection*&, aws_allocator*&) */

void std::allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>>::
     construct<Aws::Crt::Http::UnmanagedConnection,aws_http_connection*&,aws_allocator*&>
               (StlAllocator *param_1,UnmanagedConnection *param_2,aws_http_connection **param_3,
               aws_allocator **param_4)

{
  aws_http_connection **ppaVar1;
  aws_allocator **ppaVar2;

  ppaVar1 = forward<aws_http_connection*&>((type *)param_3);
  ppaVar2 = forward<aws_allocator*&>((type *)param_4);
  _S_construct<Aws::Crt::Http::UnmanagedConnection,aws_http_connection*&,aws_allocator*&>
            (param_1,param_2,ppaVar1,ppaVar2);
  return;
}
