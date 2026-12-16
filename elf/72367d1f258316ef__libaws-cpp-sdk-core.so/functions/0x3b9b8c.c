// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::shared_ptr<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>&>
// 地址：0x3b9b8c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::shared_ptr<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>&>::type&&
   std::move<std::shared_ptr<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>&>(std::shared_ptr<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>&)
    */

type * std::move<std::shared_ptr<Aws::Client::SpecifiedRetryableErrorsRetryStrategy>&>
                 (shared_ptr *param_1)

{
  return (type *)param_1;
}
