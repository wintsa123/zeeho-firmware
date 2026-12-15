// 功能：析构 BuiltInParameters 对象。
// 名称：~BuiltInParameters
// 地址：0x3aa5e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Endpoint::BuiltInParameters::~BuiltInParameters() */

BuiltInParameters * __thiscall
Aws::Endpoint::BuiltInParameters::~BuiltInParameters(BuiltInParameters *this)

{
  *(undefined ***)this = &PTR__BuiltInParameters_0065ea10;
  std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>::
  ~vector((vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
           *)(this + 4));
  return this;
}
