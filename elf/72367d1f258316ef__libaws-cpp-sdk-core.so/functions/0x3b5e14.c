// 功能：析构 unique_ptr 对象。
// 名称：~unique_ptr
// 地址：0x3b5e14
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Auth::DefaultAuthSignerProvider,
   Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider> >::~unique_ptr() */

unique_ptr<Aws::Auth::DefaultAuthSignerProvider,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>>
* __thiscall
std::
unique_ptr<Aws::Auth::DefaultAuthSignerProvider,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>>
::~unique_ptr(unique_ptr<Aws::Auth::DefaultAuthSignerProvider,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>>
              *this)

{
  DefaultAuthSignerProvider **ppDVar1;
  Deleter<Aws::Auth::DefaultAuthSignerProvider> *this_00;
  type *ptVar2;

  ppDVar1 = (DefaultAuthSignerProvider **)
            __uniq_ptr_impl<Aws::Auth::DefaultAuthSignerProvider,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>>
            ::_M_ptr((__uniq_ptr_impl<Aws::Auth::DefaultAuthSignerProvider,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>>
                      *)this);
  if (*ppDVar1 != (DefaultAuthSignerProvider *)0x0) {
    this_00 = (Deleter<Aws::Auth::DefaultAuthSignerProvider> *)get_deleter(this);
    ptVar2 = move<Aws::Auth::DefaultAuthSignerProvider*&>(ppDVar1);
    Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>::operator()
              (this_00,*(DefaultAuthSignerProvider **)ptVar2);
  }
  *ppDVar1 = (DefaultAuthSignerProvider *)0x0;
  return this;
}
