// 功能：通过过程链接表转发对 std::vector::_M_realloc_insert 的调用。
// 名称：_M_realloc_insert<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>const&>
// 地址：0x2f7e04
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
vector<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>
::_M_realloc_insert<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>const&>(void)

{
  _M_realloc_insert<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>const&>();
  return;
}
