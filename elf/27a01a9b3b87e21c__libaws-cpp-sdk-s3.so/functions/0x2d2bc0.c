// 功能：实现 _Destroy<Aws::Endpoint::EndpointParameter*,Aws::Endpoint::EndpointParameter>：清理、释放相关资源或注销对象；调用 _Destroy<Aws::Endpoint::EndpointParameter*>。
// 名称：_Destroy<Aws::Endpoint::EndpointParameter*,Aws::Endpoint::EndpointParameter>
// 地址：0x2d2bc0
// 组件：libaws-cpp-sdk-s3.so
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
