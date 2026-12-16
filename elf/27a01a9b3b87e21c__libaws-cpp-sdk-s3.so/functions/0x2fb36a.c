// 功能：构造 __shared_count 对象。
// 名称：__shared_count<Aws::S3::Endpoint::S3EndpointProvider,std::allocator<Aws::S3::Endpoint::S3EndpointProvider>>
// 地址：0x2fb36a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<Aws::S3::Endpoint::S3EndpointProvider,
   std::allocator<Aws::S3::Endpoint::S3EndpointProvider>>(Aws::S3::Endpoint::S3EndpointProvider*&,
   std::_Sp_alloc_shared_tag<std::allocator<Aws::S3::Endpoint::S3EndpointProvider> >) */

undefined4 *
std::__shared_count<(__gnu_cxx::_Lock_policy)2>::
__shared_count<Aws::S3::Endpoint::S3EndpointProvider,std::allocator<Aws::S3::Endpoint::S3EndpointProvider>>
          (undefined4 *param_1,undefined4 *param_2)

{
  _Sp_counted_ptr_inplace<Aws::S3::Endpoint::S3EndpointProvider,std::allocator<Aws::S3::Endpoint::S3EndpointProvider>,(__gnu_cxx::_Lock_policy)2>
  *p_Var1;
  undefined4 uVar2;
  allocator aaStack_28 [8];
  allocator aaStack_20 [4];
  allocator aaStack_1c [4];
  _Sp_counted_ptr_inplace<Aws::S3::Endpoint::S3EndpointProvider,std::allocator<Aws::S3::Endpoint::S3EndpointProvider>,(__gnu_cxx::_Lock_policy)2>
  *local_18;
  void *local_14;

  allocator<std::_Sp_counted_ptr_inplace<Aws::S3::Endpoint::S3EndpointProvider,std::allocator<Aws::S3::Endpoint::S3EndpointProvider>,(__gnu_cxx::_Lock_policy)2>>
  ::allocator<Aws::S3::Endpoint::S3EndpointProvider>(aaStack_20);
  __allocate_guarded<std::allocator<std::_Sp_counted_ptr_inplace<Aws::S3::Endpoint::S3EndpointProvider,std::allocator<Aws::S3::Endpoint::S3EndpointProvider>,(__gnu_cxx::_Lock_policy)2>>>
            (aaStack_28);
  local_14 = (void *)__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::S3::Endpoint::S3EndpointProvider,std::allocator<Aws::S3::Endpoint::S3EndpointProvider>,(__gnu_cxx::_Lock_policy)2>>>
                     ::get((__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::S3::Endpoint::S3EndpointProvider,std::allocator<Aws::S3::Endpoint::S3EndpointProvider>,(__gnu_cxx::_Lock_policy)2>>>
                            *)aaStack_28);
  allocator<Aws::S3::Endpoint::S3EndpointProvider>::allocator(aaStack_1c);
  p_Var1 = operator_new(0x34,local_14);
  _Sp_counted_ptr_inplace<Aws::S3::Endpoint::S3EndpointProvider,std::allocator<Aws::S3::Endpoint::S3EndpointProvider>,(__gnu_cxx::_Lock_policy)2>
  ::_Sp_counted_ptr_inplace<>(p_Var1,aaStack_1c);
  local_18 = p_Var1;
  allocator<Aws::S3::Endpoint::S3EndpointProvider>::~allocator
            ((allocator<Aws::S3::Endpoint::S3EndpointProvider> *)aaStack_1c);
  __allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::S3::Endpoint::S3EndpointProvider,std::allocator<Aws::S3::Endpoint::S3EndpointProvider>,(__gnu_cxx::_Lock_policy)2>>>
  ::operator=((__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::S3::Endpoint::S3EndpointProvider,std::allocator<Aws::S3::Endpoint::S3EndpointProvider>,(__gnu_cxx::_Lock_policy)2>>>
               *)aaStack_28,(_func_decltype_nullptr *)0x0);
  *param_1 = local_18;
  uVar2 = _Sp_counted_ptr_inplace<Aws::S3::Endpoint::S3EndpointProvider,std::allocator<Aws::S3::Endpoint::S3EndpointProvider>,(__gnu_cxx::_Lock_policy)2>
          ::_M_ptr(local_18);
  *param_2 = uVar2;
  __allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::S3::Endpoint::S3EndpointProvider,std::allocator<Aws::S3::Endpoint::S3EndpointProvider>,(__gnu_cxx::_Lock_policy)2>>>
  ::~__allocated_ptr((__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::S3::Endpoint::S3EndpointProvider,std::allocator<Aws::S3::Endpoint::S3EndpointProvider>,(__gnu_cxx::_Lock_policy)2>>>
                      *)aaStack_28);
  allocator<std::_Sp_counted_ptr_inplace<Aws::S3::Endpoint::S3EndpointProvider,std::allocator<Aws::S3::Endpoint::S3EndpointProvider>,(__gnu_cxx::_Lock_policy)2>>
  ::~allocator((allocator<std::_Sp_counted_ptr_inplace<Aws::S3::Endpoint::S3EndpointProvider,std::allocator<Aws::S3::Endpoint::S3EndpointProvider>,(__gnu_cxx::_Lock_policy)2>>
                *)aaStack_20);
  return param_1;
}
