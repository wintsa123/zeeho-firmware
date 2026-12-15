// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>
// 地址：0x3e03b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>&&
   std::forward<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>
   >(std::remove_reference<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase> >::type&) */

shared_ptr * std::forward<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>(type *param_1)

{
  return (shared_ptr *)param_1;
}
