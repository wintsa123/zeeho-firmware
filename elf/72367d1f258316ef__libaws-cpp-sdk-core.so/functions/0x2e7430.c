// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<Aws::Client::AWSAuthV4Signer>
// 地址：0x2e7430
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Client::AWSAuthV4Signer>::destroy<Aws::Client::AWSAuthV4Signer>
          (new_allocator<Aws::Client::AWSAuthV4Signer> *this,AWSAuthV4Signer *param_1)

{
  destroy<Aws::Client::AWSAuthV4Signer>(this,param_1);
  return;
}
