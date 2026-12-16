// 功能：构造 __shared_count 对象。
// 名称：__shared_count<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,aws_http_connection*&,aws_allocator*&>
// 地址：0x3f906e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<Aws::Crt::Http::UnmanagedConnection,
   Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>, aws_http_connection*&,
   aws_allocator*&>(Aws::Crt::Http::UnmanagedConnection*&,
   std::_Sp_alloc_shared_tag<Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection> >,
   aws_http_connection*&, aws_allocator*&) */

__shared_count<(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_count<(__gnu_cxx::_Lock_policy)2>::
__shared_count<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,aws_http_connection*&,aws_allocator*&>
          (__shared_count<(__gnu_cxx::_Lock_policy)2> *this,undefined4 *param_1,
          StlAllocator *param_3,type *param_4,type *param_5)

{
  aws_http_connection **ppaVar1;
  aws_allocator **ppaVar2;
  _Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,(__gnu_cxx::_Lock_policy)2>
  *p_Var3;
  undefined4 uVar4;
  StlAllocator aSStack_38 [8];
  StlAllocator<std::_Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,(__gnu_cxx::_Lock_policy)2>>
  aSStack_30 [4];
  StlAllocator<Aws::Crt::Http::UnmanagedConnection> aSStack_2c [4];
  _Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,(__gnu_cxx::_Lock_policy)2>
  *local_28;
  void *local_24;

  Aws::Crt::
  StlAllocator<std::_Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,(__gnu_cxx::_Lock_policy)2>>
  ::StlAllocator<Aws::Crt::Http::UnmanagedConnection>(aSStack_30,param_3);
  __allocate_guarded<Aws::Crt::StlAllocator<std::_Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,(__gnu_cxx::_Lock_policy)2>>>
            (aSStack_38);
  local_24 = (void *)__allocated_ptr<Aws::Crt::StlAllocator<std::_Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,(__gnu_cxx::_Lock_policy)2>>>
                     ::get((__allocated_ptr<Aws::Crt::StlAllocator<std::_Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,(__gnu_cxx::_Lock_policy)2>>>
                            *)aSStack_38);
  Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>::StlAllocator(aSStack_2c,param_3);
  ppaVar1 = forward<aws_http_connection*&>(param_4);
  ppaVar2 = forward<aws_allocator*&>(param_5);
  p_Var3 = operator_new(0x28,local_24);
  _Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,(__gnu_cxx::_Lock_policy)2>
  ::_Sp_counted_ptr_inplace<aws_http_connection*&,aws_allocator*&>
            (p_Var3,aSStack_2c,ppaVar1,ppaVar2);
  local_28 = p_Var3;
  Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>::~StlAllocator(aSStack_2c);
  __allocated_ptr<Aws::Crt::StlAllocator<std::_Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,(__gnu_cxx::_Lock_policy)2>>>
  ::operator=((__allocated_ptr<Aws::Crt::StlAllocator<std::_Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,(__gnu_cxx::_Lock_policy)2>>>
               *)aSStack_38,(_func_decltype_nullptr *)0x0);
  *(_Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,(__gnu_cxx::_Lock_policy)2>
    **)this = local_28;
  uVar4 = _Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,(__gnu_cxx::_Lock_policy)2>
          ::_M_ptr(local_28);
  *param_1 = uVar4;
  __allocated_ptr<Aws::Crt::StlAllocator<std::_Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,(__gnu_cxx::_Lock_policy)2>>>
  ::~__allocated_ptr((__allocated_ptr<Aws::Crt::StlAllocator<std::_Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,(__gnu_cxx::_Lock_policy)2>>>
                      *)aSStack_38);
  Aws::Crt::
  StlAllocator<std::_Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,(__gnu_cxx::_Lock_policy)2>>
  ::~StlAllocator(aSStack_30);
  return this;
}
