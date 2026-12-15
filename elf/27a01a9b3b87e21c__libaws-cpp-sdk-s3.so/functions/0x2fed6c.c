// 功能：实现 __uninit_copy<std::move_iterator<Aws::Endpoint::EndpointParameter*>,Aws::Endpoint::EndpointParame…：清理、释放相关资源或注销对象；调用 __addressof<Aws::Endpoint::EndpointParameter>，包含循环遍历。
// 名称：__uninit_copy<std::move_iterator<Aws::Endpoint::EndpointParameter*>,Aws::Endpoint::EndpointParameter*>
// 地址：0x2fed6c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Endpoint::EndpointParameter*
   std::__uninitialized_copy<false>::__uninit_copy<std::move_iterator<Aws::Endpoint::EndpointParameter*>,
   Aws::Endpoint::EndpointParameter*>(std::move_iterator<Aws::Endpoint::EndpointParameter*>,
   std::move_iterator<Aws::Endpoint::EndpointParameter*>, Aws::Endpoint::EndpointParameter*) */

EndpointParameter *
std::__uninitialized_copy<false>::
__uninit_copy<std::move_iterator<Aws::Endpoint::EndpointParameter*>,Aws::Endpoint::EndpointParameter*>
          (undefined4 param_1,undefined4 param_2,EndpointParameter *param_3)

{
  bool bVar1;
  EndpointParameter *pEVar2;
  EndpointParameter *pEVar3;
  undefined4 local_20;
  undefined4 local_1c [2];
  EndpointParameter *local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  local_14 = param_3;
  while (bVar1 = std::operator!=((move_iterator *)local_1c,(move_iterator *)&local_20), bVar1) {
    pEVar2 = __addressof<Aws::Endpoint::EndpointParameter>(local_14);
    pEVar3 = (EndpointParameter *)
             move_iterator<Aws::Endpoint::EndpointParameter*>::operator*
                       ((move_iterator<Aws::Endpoint::EndpointParameter*> *)local_1c);
    _Construct<Aws::Endpoint::EndpointParameter,Aws::Endpoint::EndpointParameter>(pEVar2,pEVar3);
    move_iterator<Aws::Endpoint::EndpointParameter*>::operator++
              ((move_iterator<Aws::Endpoint::EndpointParameter*> *)local_1c);
    local_14 = local_14 + 0x3c;
  }
  return local_14;
}
