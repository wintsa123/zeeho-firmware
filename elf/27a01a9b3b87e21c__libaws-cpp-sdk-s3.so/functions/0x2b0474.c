// 功能：析构 ClientContextParameters 对象。
// 名称：~ClientContextParameters
// 地址：0x2b0474
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Endpoint::ClientContextParameters::~ClientContextParameters() */

ClientContextParameters * __thiscall
Aws::Endpoint::ClientContextParameters::~ClientContextParameters(ClientContextParameters *this)

{
  *(undefined ***)this = &PTR__ClientContextParameters_00345c24;
  std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>::
  ~vector((vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
           *)(this + 4));
  return this;
}
