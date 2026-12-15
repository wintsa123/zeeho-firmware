// 功能：通过过程链接表转发对 std::vector::_M_realloc_insert 的调用。
// 名称：_M_realloc_insert<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&>
// 地址：0x3102b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
vector<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>
::_M_realloc_insert<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&>(void)

{
  _M_realloc_insert<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&>();
  return;
}
