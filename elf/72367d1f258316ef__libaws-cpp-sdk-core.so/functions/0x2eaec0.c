// 功能：通过过程链接表转发对 std::__shared_ptr::_M_enable_shared_from_this_with 的调用。
// 名称：_M_enable_shared_from_this_with<Aws::Client::SpecifiedRetryableErrorsRetryStrategy,Aws::Client::SpecifiedRetryableErrorsRetryStrategy>
// 地址：0x2eaec0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     __shared_ptr<Aws::Client::SpecifiedRetryableErrorsRetryStrategy,(__gnu_cxx::_Lock_policy)2>::
     _M_enable_shared_from_this_with<Aws::Client::SpecifiedRetryableErrorsRetryStrategy,Aws::Client::SpecifiedRetryableErrorsRetryStrategy>
               (SpecifiedRetryableErrorsRetryStrategy *param_1)

{
  _M_enable_shared_from_this_with<Aws::Client::SpecifiedRetryableErrorsRetryStrategy,Aws::Client::SpecifiedRetryableErrorsRetryStrategy>
            (param_1);
  return;
}
