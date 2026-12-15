// 功能：__shared_ptr：执行赋值操作。
// 名称：operator=
// 地址：0x3b9ba2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::__sp_compatible_with<Aws::Client::SpecifiedRetryableErrorsRetryStrategy*,
   Aws::Client::RetryStrategy*>::value, std::__shared_ptr<Aws::Client::RetryStrategy,
   (__gnu_cxx::_Lock_policy)2>&>::type std::__shared_ptr<Aws::Client::RetryStrategy,
   (__gnu_cxx::_Lock_policy)2>::TEMPNAMEPLACEHOLDERVALUE(std::__shared_ptr<Aws::Client::SpecifiedRetryableErrorsRetryStrategy,
   (__gnu_cxx::_Lock_policy)2>&&) */

__shared_ptr<Aws::Client::RetryStrategy,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<Aws::Client::RetryStrategy,(__gnu_cxx::_Lock_policy)2>::operator=
          (__shared_ptr<Aws::Client::RetryStrategy,(__gnu_cxx::_Lock_policy)2> *this,
          __shared_ptr *param_1)

{
  type *ptVar1;
  __shared_ptr<Aws::Client::RetryStrategy,(__gnu_cxx::_Lock_policy)2> a_Stack_10 [8];

  ptVar1 = move<std::__shared_ptr<Aws::Client::SpecifiedRetryableErrorsRetryStrategy,(__gnu_cxx::_Lock_policy)2>&>
                     (param_1);
  __shared_ptr<Aws::Client::SpecifiedRetryableErrorsRetryStrategy,void>
            (a_Stack_10,(__shared_ptr *)ptVar1);
  swap(a_Stack_10,(__shared_ptr *)this);
  ~__shared_ptr(a_Stack_10);
  return this;
}
