// 功能：析构 Aws::Endpoint::EndpointParameter 数组区间内的元素（释放各 EndpointParameter 内部字符串/容器），用于 vector 缩容或销毁。
// 名称：_Destroy<Aws::Endpoint::EndpointParameter*>
// 地址：0x3c7574
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<Aws::Endpoint::EndpointParameter*>(Aws::Endpoint::EndpointParameter*,
   Aws::Endpoint::EndpointParameter*) */

void std::_Destroy<Aws::Endpoint::EndpointParameter*>
               (EndpointParameter *param_1,EndpointParameter *param_2)

{
  _Destroy_aux<false>::__destroy<Aws::Endpoint::EndpointParameter*>(param_1,param_2);
  return;
}
