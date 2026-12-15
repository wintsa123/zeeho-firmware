// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_a2<true,__gnu_cxx::__normal_iterator<Aws::Endpoint::EndpointParameter*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>,__gnu_cxx::__normal_iterator<Aws::Endpoint::EndpointParameter*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>>
// 地址：0x3cdcc6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::Endpoint::EndpointParameter*,
   std::vector<Aws::Endpoint::EndpointParameter, std::allocator<Aws::Endpoint::EndpointParameter> >
   > std::__copy_move_a2<true, __gnu_cxx::__normal_iterator<Aws::Endpoint::EndpointParameter*,
   std::vector<Aws::Endpoint::EndpointParameter, std::allocator<Aws::Endpoint::EndpointParameter> >
   >, __gnu_cxx::__normal_iterator<Aws::Endpoint::EndpointParameter*,
   std::vector<Aws::Endpoint::EndpointParameter, std::allocator<Aws::Endpoint::EndpointParameter> >
   > >(__gnu_cxx::__normal_iterator<Aws::Endpoint::EndpointParameter*,
   std::vector<Aws::Endpoint::EndpointParameter, std::allocator<Aws::Endpoint::EndpointParameter> >
   >, __gnu_cxx::__normal_iterator<Aws::Endpoint::EndpointParameter*,
   std::vector<Aws::Endpoint::EndpointParameter, std::allocator<Aws::Endpoint::EndpointParameter> >
   >, __gnu_cxx::__normal_iterator<Aws::Endpoint::EndpointParameter*,
   std::vector<Aws::Endpoint::EndpointParameter, std::allocator<Aws::Endpoint::EndpointParameter> >
   >) */

undefined4
std::
__copy_move_a2<true,__gnu_cxx::__normal_iterator<Aws::Endpoint::EndpointParameter*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>,__gnu_cxx::__normal_iterator<Aws::Endpoint::EndpointParameter*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  EndpointParameter *pEVar1;
  EndpointParameter *pEVar2;
  EndpointParameter *pEVar3;
  undefined4 uVar4;

  pEVar1 = __niter_base<Aws::Endpoint::EndpointParameter*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
                     ();
  pEVar2 = __niter_base<Aws::Endpoint::EndpointParameter*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
                     ();
  pEVar3 = __niter_base<Aws::Endpoint::EndpointParameter*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
                     ();
  pEVar1 = __copy_move_a<true,Aws::Endpoint::EndpointParameter*,Aws::Endpoint::EndpointParameter*>
                     (pEVar1,pEVar2,pEVar3);
  uVar4 = __niter_wrap<__gnu_cxx::__normal_iterator<Aws::Endpoint::EndpointParameter*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>,Aws::Endpoint::EndpointParameter*>
                    (param_3,pEVar1);
  return uVar4;
}
