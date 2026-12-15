// 功能：析构 BuiltInParameters 对象。
// 名称：~BuiltInParameters
// 地址：0x2b0420
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Endpoint::BuiltInParameters::~BuiltInParameters() */

BuiltInParameters * __thiscall
Aws::Endpoint::BuiltInParameters::~BuiltInParameters(BuiltInParameters *this)

{
  *(code **)this = std::__cxx11::stringstream::str;
  std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>::
  ~vector((vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
           *)(this + 4));
  return this;
}
