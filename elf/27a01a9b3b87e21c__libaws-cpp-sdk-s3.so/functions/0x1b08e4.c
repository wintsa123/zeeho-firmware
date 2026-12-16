// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::shared_ptr<Aws::S3::S3ExpressSigner>>
// 地址：0x1b08e4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>::
     construct<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::shared_ptr<Aws::S3::S3ExpressSigner>>
               (allocator *param_1,shared_ptr *param_2,shared_ptr *param_3)

{
  construct<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::shared_ptr<Aws::S3::S3ExpressSigner>>
            (param_1,param_2,param_3);
  return;
}
