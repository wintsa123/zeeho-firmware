// 功能：通过过程链接表转发对 std::_Destroy_aux::__destroy 的调用。
// 名称：__destroy<std::shared_ptr<Aws::Client::AWSAuthSigner>*>
// 地址：0x1c3118
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::_Destroy_aux<false>::__destroy<std::shared_ptr<Aws::Client::AWSAuthSigner>*>
               (shared_ptr *param_1,shared_ptr *param_2)

{
  __destroy<std::shared_ptr<Aws::Client::AWSAuthSigner>*>(param_1,param_2);
  return;
}
