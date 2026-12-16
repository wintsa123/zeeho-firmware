// 功能：计算两个迭代器之间的距离。
// 名称：distance<Aws::Endpoint::EndpointParameter_const*>
// 地址：0x2ee748
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::iterator_traits<Aws::Endpoint::EndpointParameter const*>::difference_type
   std::distance<Aws::Endpoint::EndpointParameter const*>(Aws::Endpoint::EndpointParameter const*,
   Aws::Endpoint::EndpointParameter const*) */

undefined4
std::distance<Aws::Endpoint::EndpointParameter_const*>
          (EndpointParameter *param_1,EndpointParameter *param_2)

{
  undefined4 uVar1;
  EndpointParameter *local_1c [3];

  local_1c[0] = param_1;
  __iterator_category<Aws::Endpoint::EndpointParameter_const*>(local_1c);
  uVar1 = __distance<Aws::Endpoint::EndpointParameter_const*>(param_1,param_2);
  return uVar1;
}
