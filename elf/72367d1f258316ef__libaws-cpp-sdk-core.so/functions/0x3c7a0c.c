// 功能：返回被 reference_wrapper 包装的 const vector<EndpointParameter> 的地址，供构造引用包装。
// 名称：_S_fun
// 地址：0x3c7a0c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,
   std::allocator<Aws::Endpoint::EndpointParameter> >
   const>::_S_fun(std::vector<Aws::Endpoint::EndpointParameter,
   std::allocator<Aws::Endpoint::EndpointParameter> > const&) */

vector * std::
         reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>
         ::_S_fun(vector *param_1)

{
  vector *pvVar1;

  pvVar1 = __addressof<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>
                     (param_1);
  return pvVar1;
}
