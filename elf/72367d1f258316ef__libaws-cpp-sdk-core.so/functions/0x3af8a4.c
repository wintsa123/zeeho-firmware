// 功能：析构 unique_ptr 对象。
// 名称：~unique_ptr
// 地址：0x3af8a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Internal::STSCredentialsClient,
   Aws::Deleter<Aws::Internal::STSCredentialsClient> >::~unique_ptr() */

unique_ptr<Aws::Internal::STSCredentialsClient,Aws::Deleter<Aws::Internal::STSCredentialsClient>> *
__thiscall
std::
unique_ptr<Aws::Internal::STSCredentialsClient,Aws::Deleter<Aws::Internal::STSCredentialsClient>>::
~unique_ptr(unique_ptr<Aws::Internal::STSCredentialsClient,Aws::Deleter<Aws::Internal::STSCredentialsClient>>
            *this)

{
  STSCredentialsClient **ppSVar1;
  Deleter<Aws::Internal::STSCredentialsClient> *this_00;
  type *ptVar2;

  ppSVar1 = (STSCredentialsClient **)
            __uniq_ptr_impl<Aws::Internal::STSCredentialsClient,Aws::Deleter<Aws::Internal::STSCredentialsClient>>
            ::_M_ptr((__uniq_ptr_impl<Aws::Internal::STSCredentialsClient,Aws::Deleter<Aws::Internal::STSCredentialsClient>>
                      *)this);
  if (*ppSVar1 != (STSCredentialsClient *)0x0) {
    this_00 = (Deleter<Aws::Internal::STSCredentialsClient> *)get_deleter(this);
    ptVar2 = move<Aws::Internal::STSCredentialsClient*&>(ppSVar1);
    Aws::Deleter<Aws::Internal::STSCredentialsClient>::operator()
              (this_00,*(STSCredentialsClient **)ptVar2);
  }
  *ppSVar1 = (STSCredentialsClient *)0x0;
  return this;
}
