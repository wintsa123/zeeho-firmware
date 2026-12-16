// 功能：构造 __shared_count 对象。
// 名称：__shared_count<smithy::components::tracing::NoopTracerSpan,std::allocator<smithy::components::tracing::NoopTracerSpan>,std::__cxx11::string&>
// 地址：0x3d01b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<smithy::components::tracing::NoopTracerSpan,
   std::allocator<smithy::components::tracing::NoopTracerSpan>,
   std::__cxx11::string&>(smithy::components::tracing::NoopTracerSpan*&,
   std::_Sp_alloc_shared_tag<std::allocator<smithy::components::tracing::NoopTracerSpan> >,
   std::__cxx11::string&) */

__shared_count<(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_count<(__gnu_cxx::_Lock_policy)2>::
__shared_count<smithy::components::tracing::NoopTracerSpan,std::allocator<smithy::components::tracing::NoopTracerSpan>,std::__cxx11::string&>
          (__shared_count<(__gnu_cxx::_Lock_policy)2> *this,undefined4 *param_1,undefined4 param_3,
          type *param_4)

{
  string *psVar1;
  _Sp_counted_ptr_inplace<smithy::components::tracing::NoopTracerSpan,std::allocator<smithy::components::tracing::NoopTracerSpan>,(__gnu_cxx::_Lock_policy)2>
  *p_Var2;
  undefined4 uVar3;
  allocator aaStack_30 [8];
  allocator aaStack_28 [4];
  allocator aaStack_24 [4];
  _Sp_counted_ptr_inplace<smithy::components::tracing::NoopTracerSpan,std::allocator<smithy::components::tracing::NoopTracerSpan>,(__gnu_cxx::_Lock_policy)2>
  *local_20;
  void *local_1c;

  allocator<std::_Sp_counted_ptr_inplace<smithy::components::tracing::NoopTracerSpan,std::allocator<smithy::components::tracing::NoopTracerSpan>,(__gnu_cxx::_Lock_policy)2>>
  ::allocator<smithy::components::tracing::NoopTracerSpan>(aaStack_28);
  __allocate_guarded<std::allocator<std::_Sp_counted_ptr_inplace<smithy::components::tracing::NoopTracerSpan,std::allocator<smithy::components::tracing::NoopTracerSpan>,(__gnu_cxx::_Lock_policy)2>>>
            (aaStack_30);
  local_1c = (void *)__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<smithy::components::tracing::NoopTracerSpan,std::allocator<smithy::components::tracing::NoopTracerSpan>,(__gnu_cxx::_Lock_policy)2>>>
                     ::get((__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<smithy::components::tracing::NoopTracerSpan,std::allocator<smithy::components::tracing::NoopTracerSpan>,(__gnu_cxx::_Lock_policy)2>>>
                            *)aaStack_30);
  allocator<smithy::components::tracing::NoopTracerSpan>::allocator(aaStack_24);
  psVar1 = forward<std::__cxx11::string&>(param_4);
  p_Var2 = operator_new(0x28,local_1c);
  _Sp_counted_ptr_inplace<smithy::components::tracing::NoopTracerSpan,std::allocator<smithy::components::tracing::NoopTracerSpan>,(__gnu_cxx::_Lock_policy)2>
  ::_Sp_counted_ptr_inplace<std::__cxx11::string&>(p_Var2,aaStack_24,psVar1);
  local_20 = p_Var2;
  allocator<smithy::components::tracing::NoopTracerSpan>::~allocator
            ((allocator<smithy::components::tracing::NoopTracerSpan> *)aaStack_24);
  __allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<smithy::components::tracing::NoopTracerSpan,std::allocator<smithy::components::tracing::NoopTracerSpan>,(__gnu_cxx::_Lock_policy)2>>>
  ::operator=((__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<smithy::components::tracing::NoopTracerSpan,std::allocator<smithy::components::tracing::NoopTracerSpan>,(__gnu_cxx::_Lock_policy)2>>>
               *)aaStack_30,(_func_decltype_nullptr *)0x0);
  *(_Sp_counted_ptr_inplace<smithy::components::tracing::NoopTracerSpan,std::allocator<smithy::components::tracing::NoopTracerSpan>,(__gnu_cxx::_Lock_policy)2>
    **)this = local_20;
  uVar3 = _Sp_counted_ptr_inplace<smithy::components::tracing::NoopTracerSpan,std::allocator<smithy::components::tracing::NoopTracerSpan>,(__gnu_cxx::_Lock_policy)2>
          ::_M_ptr(local_20);
  *param_1 = uVar3;
  __allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<smithy::components::tracing::NoopTracerSpan,std::allocator<smithy::components::tracing::NoopTracerSpan>,(__gnu_cxx::_Lock_policy)2>>>
  ::~__allocated_ptr((__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<smithy::components::tracing::NoopTracerSpan,std::allocator<smithy::components::tracing::NoopTracerSpan>,(__gnu_cxx::_Lock_policy)2>>>
                      *)aaStack_30);
  allocator<std::_Sp_counted_ptr_inplace<smithy::components::tracing::NoopTracerSpan,std::allocator<smithy::components::tracing::NoopTracerSpan>,(__gnu_cxx::_Lock_policy)2>>
  ::~allocator((allocator<std::_Sp_counted_ptr_inplace<smithy::components::tracing::NoopTracerSpan,std::allocator<smithy::components::tracing::NoopTracerSpan>,(__gnu_cxx::_Lock_policy)2>>
                *)aaStack_28);
  return this;
}
