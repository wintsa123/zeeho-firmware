// 功能：访问元组或类似对象中的指定元素。
// 名称：get<0u,void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>
// 地址：0x3de8f2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::tuple_element<0u, std::pair<void* const, Aws::Utils::ComponentRegistry::ComponentDescriptor>
   >::type const& std::get<0u, void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor>(std::pair<void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor> const&) */

type * std::get<0u,void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>(pair *param_1)

{
  type *ptVar1;

  ptVar1 = (type *)__pair_get<0u>::
                   __const_get<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>
                             (param_1);
  return ptVar1;
}
