// 功能：逐个销毁 EndpointParameter 范围内的对象，供 vector<EndpointParameter> 析构或释放缓冲前清理元素。
// 名称：_Destroy<Aws::Endpoint::EndpointParameter*,Aws::Endpoint::EndpointParameter>
// 地址：0x3be900
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<Aws::Endpoint::EndpointParameter*,
   Aws::Endpoint::EndpointParameter>(Aws::Endpoint::EndpointParameter*,
   Aws::Endpoint::EndpointParameter*, std::allocator<Aws::Endpoint::EndpointParameter>&) */

void std::_Destroy<Aws::Endpoint::EndpointParameter*,Aws::Endpoint::EndpointParameter>
               (EndpointParameter *param_1,EndpointParameter *param_2,allocator *param_3)

{
  _Destroy<Aws::Endpoint::EndpointParameter*>(param_1,param_2);
  return;
}
