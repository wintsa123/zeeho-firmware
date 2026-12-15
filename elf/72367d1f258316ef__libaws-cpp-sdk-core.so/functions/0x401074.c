// 功能：构造 __shared_count 对象。
// 名称：__shared_count<aws_tls_ctx*,void(*)(aws_tls_ctx*),std::allocator<void>,void>
// 地址：0x401074
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<aws_tls_ctx*, void
   (*)(aws_tls_ctx*), std::allocator<void>, void>(aws_tls_ctx*, void (*)(aws_tls_ctx*),
   std::allocator<void>) */

__shared_count<(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_count<(__gnu_cxx::_Lock_policy)2>::
__shared_count<aws_tls_ctx*,void(*)(aws_tls_ctx*),std::allocator<void>,void>
          (__shared_count<(__gnu_cxx::_Lock_policy)2> *this,aws_tls_ctx *param_1,undefined4 param_2,
          allocator param_4)

{
  type *ptVar1;
  type *ptVar2;
  _Sp_counted_deleter<aws_tls_ctx*,void(*)(aws_tls_ctx*),std::allocator<void>,(__gnu_cxx::_Lock_policy)2>
  *this_00;
  _func_void_aws_tls_ctx_ptr *p_Var3;
  allocator local_30 [4];
  undefined4 local_2c;
  aws_tls_ctx *local_28;
  __shared_count<(__gnu_cxx::_Lock_policy)2> *local_24;
  allocator aaStack_20 [8];
  allocator aaStack_18 [4];
  void *local_14;

  *(undefined4 *)this = 0;
  local_30[0] = param_4;
  local_2c = param_2;
  local_28 = param_1;
  local_24 = this;
  allocator<std::_Sp_counted_deleter<aws_tls_ctx*,void(*)(aws_tls_ctx*),std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>
  ::allocator<void>(aaStack_18);
  __allocate_guarded<std::allocator<std::_Sp_counted_deleter<aws_tls_ctx*,void(*)(aws_tls_ctx*),std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>>
            (aaStack_20);
  local_14 = (void *)__allocated_ptr<std::allocator<std::_Sp_counted_deleter<aws_tls_ctx*,void(*)(aws_tls_ctx*),std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>>
                     ::get((__allocated_ptr<std::allocator<std::_Sp_counted_deleter<aws_tls_ctx*,void(*)(aws_tls_ctx*),std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>>
                            *)aaStack_20);
  ptVar1 = move<void(*&)(aws_tls_ctx*)>((_func_void_aws_tls_ctx_ptr *)&local_2c);
  p_Var3 = *(_func_void_aws_tls_ctx_ptr **)ptVar1;
  ptVar2 = move<std::allocator<void>&>(local_30);
  this_00 = operator_new(0x14,local_14);
  _Sp_counted_deleter<aws_tls_ctx*,void(*)(aws_tls_ctx*),std::allocator<void>,(__gnu_cxx::_Lock_policy)2>
  ::_Sp_counted_deleter(this_00,local_28,p_Var3,(allocator *)ptVar2);
  *(void **)local_24 = local_14;
  __allocated_ptr<std::allocator<std::_Sp_counted_deleter<aws_tls_ctx*,void(*)(aws_tls_ctx*),std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>>
  ::operator=((__allocated_ptr<std::allocator<std::_Sp_counted_deleter<aws_tls_ctx*,void(*)(aws_tls_ctx*),std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>>
               *)aaStack_20,(_func_decltype_nullptr *)0x0);
  __allocated_ptr<std::allocator<std::_Sp_counted_deleter<aws_tls_ctx*,void(*)(aws_tls_ctx*),std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>>
  ::~__allocated_ptr((__allocated_ptr<std::allocator<std::_Sp_counted_deleter<aws_tls_ctx*,void(*)(aws_tls_ctx*),std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>>
                      *)aaStack_20);
  allocator<std::_Sp_counted_deleter<aws_tls_ctx*,void(*)(aws_tls_ctx*),std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>
  ::~allocator((allocator<std::_Sp_counted_deleter<aws_tls_ctx*,void(*)(aws_tls_ctx*),std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>
                *)aaStack_18);
  return local_24;
}
