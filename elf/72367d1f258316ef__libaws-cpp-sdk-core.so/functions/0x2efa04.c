// 功能：通过过程链接表转发对 std::vector::_M_realloc_insert 的调用。
// 名称：_M_realloc_insert<std::shared_ptr<Aws::Client::AWSAuthEventStreamV4Signer>>
// 地址：0x2efa04
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
::_M_realloc_insert<std::shared_ptr<Aws::Client::AWSAuthEventStreamV4Signer>>(void)

{
  _M_realloc_insert<std::shared_ptr<Aws::Client::AWSAuthEventStreamV4Signer>>();
  return;
}
