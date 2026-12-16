// 功能：通过过程链接表转发对 std::move 的调用。
// 名称：move<std::__shared_ptr<Aws::Client::SpecifiedRetryableErrorsRetryStrategy,(__gnu_cxx::_Lock_policy)2>&>
// 地址：0x3096b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

type * std::
       move<std::__shared_ptr<Aws::Client::SpecifiedRetryableErrorsRetryStrategy,(__gnu_cxx::_Lock_policy)2>&>
                 (__shared_ptr *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::__shared_ptr<Aws::Client::SpecifiedRetryableErrorsRetryStrategy,(__gnu_cxx::_Lock_policy)2>&>
                     (param_1);
  return ptVar1;
}
