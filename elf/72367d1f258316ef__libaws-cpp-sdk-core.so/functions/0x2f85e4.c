// 功能：通过过程链接表转发对 std::vector::size 的调用。
// 名称：size
// 地址：0x2f85e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
vector<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>,Aws::Crt::StlAllocator<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>>>
::size(vector<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>,Aws::Crt::StlAllocator<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>>>
       *this)

{
  size(this);
  return;
}
