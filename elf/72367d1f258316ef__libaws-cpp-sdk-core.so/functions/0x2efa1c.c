// 功能：通过过程链接表转发对 std::__make_move_if_noexcept_iterator 的调用。
// 名称：__make_move_if_noexcept_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::move_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*>>
// 地址：0x2efa1c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::
     __make_move_if_noexcept_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::move_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*>>
               (shared_ptr *param_1)

{
  __make_move_if_noexcept_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::move_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*>>
            (param_1);
  return;
}
