// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<Aws::Client::DefaultRetryQuotaContainer,void>
// 地址：0x3b1d34
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Client::RetryQuotaContainer>::shared_ptr<Aws::Client::DefaultRetryQuotaContainer,
   void>(std::shared_ptr<Aws::Client::DefaultRetryQuotaContainer>&&) */

shared_ptr<Aws::Client::RetryQuotaContainer> * __thiscall
std::shared_ptr<Aws::Client::RetryQuotaContainer>::
shared_ptr<Aws::Client::DefaultRetryQuotaContainer,void>
          (shared_ptr<Aws::Client::RetryQuotaContainer> *this,shared_ptr *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::shared_ptr<Aws::Client::DefaultRetryQuotaContainer>&>(param_1);
  __shared_ptr<Aws::Client::RetryQuotaContainer,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<Aws::Client::DefaultRetryQuotaContainer,void>
            ((__shared_ptr<Aws::Client::RetryQuotaContainer,(__gnu_cxx::_Lock_policy)2> *)this,
             (__shared_ptr *)ptVar1);
  return this;
}
