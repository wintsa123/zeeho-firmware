// 功能：basic_string 拷贝时处理分配器：按 allocator_traits 的 select_on_container_copy_construction 策略复制 StlAllocator<char>。
// 名称：__alloc_on_copy<Aws::Crt::StlAllocator<char>>
// 地址：0x3f270c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__alloc_on_copy<Aws::Crt::StlAllocator<char> >(Aws::Crt::StlAllocator<char>&,
   Aws::Crt::StlAllocator<char> const&) */

void std::__alloc_on_copy<Aws::Crt::StlAllocator<char>>(StlAllocator *param_1,StlAllocator *param_2)

{
  __do_alloc_on_copy<Aws::Crt::StlAllocator<char>>(param_1,param_2);
  return;
}
