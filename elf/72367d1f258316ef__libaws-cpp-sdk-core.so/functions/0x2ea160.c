// 功能：通过过程链接表转发对 std::vector::_M_realloc_insert 的调用。
// 名称：_M_realloc_insert<Aws::Endpoint::EndpointParameter>
// 地址：0x2ea160
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>::
_M_realloc_insert<Aws::Endpoint::EndpointParameter>(void)

{
  _M_realloc_insert<Aws::Endpoint::EndpointParameter>();
  return;
}
