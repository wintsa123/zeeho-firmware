// 功能：通过过程链接表转发对 __gnu_cxx::__normal_iterator::__normal_iterator 的调用。
// 名称：__normal_iterator<Aws::Endpoint::EndpointParameter*>
// 地址：0x2f9760
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::
__normal_iterator<Aws::Endpoint::EndpointParameter_const*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
::__normal_iterator<Aws::Endpoint::EndpointParameter*>
          (__normal_iterator<Aws::Endpoint::EndpointParameter_const*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
           *this,__normal_iterator *param_1)

{
  __normal_iterator<Aws::Endpoint::EndpointParameter*>(this,param_1);
  return;
}
