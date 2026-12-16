// 功能：通过过程链接表转发对 std::initializer_list::end 的调用。
// 名称：end
// 地址：0x30a4e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
initializer_list<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>>
::end(initializer_list<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>>
      *this)

{
  end(this);
  return;
}
