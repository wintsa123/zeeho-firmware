// 功能：构造 pair 对象。
// 名称：pair<void*const&,0u>
// 地址：0x3de814
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pair<void* const, Aws::Utils::ComponentRegistry::ComponentDescriptor>::pair<void* const&,
   0u>(std::tuple<void* const&>&, std::tuple<>&, std::_Index_tuple<0u>, std::_Index_tuple<>) */

undefined4 *
std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>::pair<void*const&,0u>
          (undefined4 *param_1,tuple *param_2)

{
  type *ptVar1;
  void **ppvVar2;

  ptVar1 = get<0u,void*const&>(param_2);
  ppvVar2 = forward<void*const&>((type *)ptVar1);
  *param_1 = *ppvVar2;
  param_1[1] = 0;
  param_1[2] = 0;
  return param_1;
}
