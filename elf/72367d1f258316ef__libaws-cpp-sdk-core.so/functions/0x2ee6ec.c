// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<std::shared_ptr<Aws::Client::AWSAuthSigner>>
// 地址：0x2ee6ec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>::
destroy<std::shared_ptr<Aws::Client::AWSAuthSigner>>
          (new_allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>> *this,shared_ptr *param_1)

{
  destroy<std::shared_ptr<Aws::Client::AWSAuthSigner>>(this,param_1);
  return;
}
