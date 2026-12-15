// 功能：实现 __uninit_copy<Aws::Endpoint::EndpointParameter_const*,Aws::Endpoint::EndpointParameter*>：清理、释放相关资源或注销对象；调用 __addressof<Aws::Endpoint::EndpointParameter>，包含循环遍历。
// 名称：__uninit_copy<Aws::Endpoint::EndpointParameter_const*,Aws::Endpoint::EndpointParameter*>
// 地址：0x2fbdea
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Endpoint::EndpointParameter*
   std::__uninitialized_copy<false>::__uninit_copy<Aws::Endpoint::EndpointParameter const*,
   Aws::Endpoint::EndpointParameter*>(Aws::Endpoint::EndpointParameter const*,
   Aws::Endpoint::EndpointParameter const*, Aws::Endpoint::EndpointParameter*) */

EndpointParameter *
std::__uninitialized_copy<false>::
__uninit_copy<Aws::Endpoint::EndpointParameter_const*,Aws::Endpoint::EndpointParameter*>
          (EndpointParameter *param_1,EndpointParameter *param_2,EndpointParameter *param_3)

{
  EndpointParameter *pEVar1;
  EndpointParameter *local_14;
  EndpointParameter *local_c;

  local_c = param_3;
  for (local_14 = param_1; local_14 != param_2; local_14 = local_14 + 0x3c) {
    pEVar1 = __addressof<Aws::Endpoint::EndpointParameter>(local_c);
    _Construct<Aws::Endpoint::EndpointParameter,Aws::Endpoint::EndpointParameter_const&>
              (pEVar1,local_14);
    local_c = local_c + 0x3c;
  }
  return local_c;
}
