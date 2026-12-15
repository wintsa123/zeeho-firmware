// 功能：把 EndpointParameter* 原始指针重新包装为 vector<EndpointParameter>::iterator，返回与容器对应状态的迭代器。
// 名称：__niter_wrap<__gnu_cxx::__normal_iterator<Aws::Endpoint::EndpointParameter*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>,Aws::Endpoint::EndpointParameter*>
// 地址：0x3d38ae
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::Endpoint::EndpointParameter*,
   std::vector<Aws::Endpoint::EndpointParameter, std::allocator<Aws::Endpoint::EndpointParameter> >
   > std::__niter_wrap<__gnu_cxx::__normal_iterator<Aws::Endpoint::EndpointParameter*,
   std::vector<Aws::Endpoint::EndpointParameter, std::allocator<Aws::Endpoint::EndpointParameter> >
   >,
   Aws::Endpoint::EndpointParameter*>(__gnu_cxx::__normal_iterator<Aws::Endpoint::EndpointParameter*,
   std::vector<Aws::Endpoint::EndpointParameter, std::allocator<Aws::Endpoint::EndpointParameter> >
   >, Aws::Endpoint::EndpointParameter*) */

undefined4
std::
__niter_wrap<__gnu_cxx::__normal_iterator<Aws::Endpoint::EndpointParameter*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>,Aws::Endpoint::EndpointParameter*>
          (undefined4 param_1,int param_2)

{
  EndpointParameter *pEVar1;
  undefined4 uVar2;
  undefined4 local_c;

  local_c = param_1;
  pEVar1 = __niter_base<Aws::Endpoint::EndpointParameter*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
                     ();
  uVar2 = __gnu_cxx::
          __normal_iterator<Aws::Endpoint::EndpointParameter*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
          ::operator+((__normal_iterator<Aws::Endpoint::EndpointParameter*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
                       *)&local_c,(param_2 - (int)pEVar1 >> 2) * -0x11111111);
  return uVar2;
}
