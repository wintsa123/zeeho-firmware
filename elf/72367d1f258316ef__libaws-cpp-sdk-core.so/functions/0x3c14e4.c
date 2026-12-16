// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<Aws::Auth::DefaultAuthSignerProvider,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>,void>
// 地址：0x3c14e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<Aws::Auth::AWSAuthSignerProvider,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<Aws::Auth::DefaultAuthSignerProvider,
   Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>,
   void>(std::unique_ptr<Aws::Auth::DefaultAuthSignerProvider,
   Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider> >&&) */

__shared_ptr<Aws::Auth::AWSAuthSignerProvider,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<Aws::Auth::AWSAuthSignerProvider,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<Aws::Auth::DefaultAuthSignerProvider,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>,void>
          (__shared_ptr<Aws::Auth::AWSAuthSignerProvider,(__gnu_cxx::_Lock_policy)2> *this,
          unique_ptr *param_1)

{
  undefined4 uVar1;
  DefaultAuthSignerProvider *pDVar2;
  type *ptVar3;
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_18 [4];
  DefaultAuthSignerProvider *local_14;

  uVar1 = unique_ptr<Aws::Auth::DefaultAuthSignerProvider,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>>
          ::get((unique_ptr<Aws::Auth::DefaultAuthSignerProvider,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>>
                 *)param_1);
  *(undefined4 *)this = uVar1;
  __shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4));
  pDVar2 = (DefaultAuthSignerProvider *)
           unique_ptr<Aws::Auth::DefaultAuthSignerProvider,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>>
           ::get((unique_ptr<Aws::Auth::DefaultAuthSignerProvider,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>>
                  *)param_1);
  local_14 = __to_address<Aws::Auth::DefaultAuthSignerProvider>(pDVar2);
  ptVar3 = move<std::unique_ptr<Aws::Auth::DefaultAuthSignerProvider,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>>&>
                     (param_1);
  __shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<Aws::Auth::DefaultAuthSignerProvider,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>>
            (a_Stack_18,(unique_ptr *)ptVar3);
  __shared_count<(__gnu_cxx::_Lock_policy)2>::operator=
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4),(__shared_count *)a_Stack_18);
  __shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_18);
  _M_enable_shared_from_this_with<Aws::Auth::DefaultAuthSignerProvider,Aws::Auth::DefaultAuthSignerProvider>
            ((DefaultAuthSignerProvider *)this);
  return this;
}
