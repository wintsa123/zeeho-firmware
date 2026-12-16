// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<Aws::Auth::DefaultAuthSignerProvider,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>,void>
// 地址：0x3b5e58
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Auth::AWSAuthSignerProvider>::shared_ptr<Aws::Auth::DefaultAuthSignerProvider,
   Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>,
   void>(std::unique_ptr<Aws::Auth::DefaultAuthSignerProvider,
   Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider> >&&) */

shared_ptr<Aws::Auth::AWSAuthSignerProvider> * __thiscall
std::shared_ptr<Aws::Auth::AWSAuthSignerProvider>::
shared_ptr<Aws::Auth::DefaultAuthSignerProvider,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>,void>
          (shared_ptr<Aws::Auth::AWSAuthSignerProvider> *this,unique_ptr *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::unique_ptr<Aws::Auth::DefaultAuthSignerProvider,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>>&>
                     (param_1);
  __shared_ptr<Aws::Auth::AWSAuthSignerProvider,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<Aws::Auth::DefaultAuthSignerProvider,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>,void>
            ((__shared_ptr<Aws::Auth::AWSAuthSignerProvider,(__gnu_cxx::_Lock_policy)2> *)this,
             (unique_ptr *)ptVar1);
  return this;
}
