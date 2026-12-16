// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>const&>
// 地址：0x3de8dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::pair<void* const, Aws::Utils::ComponentRegistry::ComponentDescriptor> const&
   std::forward<std::pair<void* const, Aws::Utils::ComponentRegistry::ComponentDescriptor>
   const&>(std::remove_reference<std::pair<void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor> const&>::type&) */

pair * std::forward<std::pair<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>const&>
                 (type *param_1)

{
  return (pair *)param_1;
}
