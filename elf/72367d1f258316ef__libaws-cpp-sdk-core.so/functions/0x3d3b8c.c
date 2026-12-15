// 功能：uninitialized_copy 的内层实现：对源迭代器区间的 std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter, allocator<Aws::Endpoint::EndpointParameter> > const> 元素逐个调用 _Construct 拷贝构造到 std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter, allocator<Aws::Endpoint::EndpointParameter> > const>* 并返回尾指针，异常时回滚已构造对象。
// 名称：__uninit_copy<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>const*,std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>*>
// 地址：0x3d3b8c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,
   std::allocator<Aws::Endpoint::EndpointParameter> > const>*
   std::__uninitialized_copy<false>::__uninit_copy<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,
   std::allocator<Aws::Endpoint::EndpointParameter> > const> const*,
   std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,
   std::allocator<Aws::Endpoint::EndpointParameter> >
   const>*>(std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,
   std::allocator<Aws::Endpoint::EndpointParameter> > const> const*,
   std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,
   std::allocator<Aws::Endpoint::EndpointParameter> > const> const*,
   std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,
   std::allocator<Aws::Endpoint::EndpointParameter> > const>*) */

reference_wrapper *
std::__uninitialized_copy<false>::
__uninit_copy<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>const*,std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>*>
          (reference_wrapper *param_1,reference_wrapper *param_2,reference_wrapper *param_3)

{
  reference_wrapper *prVar1;
  reference_wrapper *local_14;
  reference_wrapper *local_c;

  local_c = param_3;
  for (local_14 = param_1; local_14 != param_2; local_14 = local_14 + 4) {
    prVar1 = __addressof<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>>
                       (local_c);
    _Construct<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>,std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>const&>
              (prVar1,local_14);
    local_c = local_c + 4;
  }
  return local_c;
}
