// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::shared_ptr<Aws::Client::AWSAuthEventStreamV4Signer>>
// 地址：0x30ceac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>::
construct<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::shared_ptr<Aws::Client::AWSAuthEventStreamV4Signer>>
          (new_allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>> *this,shared_ptr *param_1,
          shared_ptr *param_2)

{
  construct<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::shared_ptr<Aws::Client::AWSAuthEventStreamV4Signer>>
            (this,param_1,param_2);
  return;
}
