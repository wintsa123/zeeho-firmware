// 功能：通过过程链接表转发对 std::__alloc_on_copy 的调用。
// 名称：__alloc_on_copy<Aws::Crt::StlAllocator<char>>
// 地址：0x2fdd08
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__alloc_on_copy<Aws::Crt::StlAllocator<char>>(StlAllocator *param_1,StlAllocator *param_2)

{
  __alloc_on_copy<Aws::Crt::StlAllocator<char>>(param_1,param_2);
  return;
}
