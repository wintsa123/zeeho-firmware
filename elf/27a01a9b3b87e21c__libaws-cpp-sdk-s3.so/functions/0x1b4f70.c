// 功能：通过过程链接表转发对 std::initializer_list::size 的调用。
// 名称：size
// 地址：0x1b4f70
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::initializer_list<Aws::Endpoint::EndpointParameter>::size
          (initializer_list<Aws::Endpoint::EndpointParameter> *this)

{
  size(this);
  return;
}
