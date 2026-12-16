// 功能：返回表达式 (void **)param_1 的值。
// 名称：__get<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>
// 地址：0x3da46a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void* const& std::__pair_get<0u>::__get<void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor>(std::pair<void* const,
   Aws::Utils::ComponentRegistry::ComponentDescriptor>&) */

void ** std::__pair_get<0u>::__get<void*const,Aws::Utils::ComponentRegistry::ComponentDescriptor>
                  (pair *param_1)

{
  return (void **)param_1;
}
