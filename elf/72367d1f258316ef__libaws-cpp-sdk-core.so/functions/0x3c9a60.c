// 功能：构造 __shared_count 对象。
// 名称：__shared_count<Aws::Auth::DefaultAuthSignerProvider,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>>
// 地址：0x3c9a60
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<Aws::Auth::DefaultAuthSignerProvider,
   Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>
   >(std::unique_ptr<Aws::Auth::DefaultAuthSignerProvider,
   Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider> >&&) */

__shared_count<(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_count<(__gnu_cxx::_Lock_policy)2>::
__shared_count<Aws::Auth::DefaultAuthSignerProvider,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>>
          (__shared_count<(__gnu_cxx::_Lock_policy)2> *this,unique_ptr *param_1)

{
  int iVar1;
  Deleter *pDVar2;
  allocator<std::_Sp_counted_deleter<Aws::Auth::DefaultAuthSignerProvider*,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>
  aaStack_14 [4];
  DefaultAuthSignerProvider *local_10;
  _Sp_counted_deleter *local_c;

  *(undefined4 *)this = 0;
  iVar1 = unique_ptr<Aws::Auth::DefaultAuthSignerProvider,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>>
          ::get((unique_ptr<Aws::Auth::DefaultAuthSignerProvider,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>>
                 *)param_1);
  if (iVar1 != 0) {
    allocator<std::_Sp_counted_deleter<Aws::Auth::DefaultAuthSignerProvider*,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>
    ::allocator(aaStack_14);
    local_c = (_Sp_counted_deleter *)
              allocator_traits<std::allocator<std::_Sp_counted_deleter<Aws::Auth::DefaultAuthSignerProvider*,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>>
              ::allocate((allocator *)aaStack_14,1);
    local_10 = (DefaultAuthSignerProvider *)
               unique_ptr<Aws::Auth::DefaultAuthSignerProvider,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>>
               ::release((unique_ptr<Aws::Auth::DefaultAuthSignerProvider,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>>
                          *)param_1);
    pDVar2 = (Deleter *)
             unique_ptr<Aws::Auth::DefaultAuthSignerProvider,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>>
             ::get_deleter((unique_ptr<Aws::Auth::DefaultAuthSignerProvider,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>>
                            *)param_1);
    allocator_traits<std::allocator<std::_Sp_counted_deleter<Aws::Auth::DefaultAuthSignerProvider*,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>>
    ::
    construct<std::_Sp_counted_deleter<Aws::Auth::DefaultAuthSignerProvider*,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>,Aws::Auth::DefaultAuthSignerProvider*,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>&>
              ((allocator *)aaStack_14,local_c,&local_10,pDVar2);
    *(_Sp_counted_deleter **)this = local_c;
    allocator<std::_Sp_counted_deleter<Aws::Auth::DefaultAuthSignerProvider*,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>
    ::~allocator(aaStack_14);
  }
  return this;
}
