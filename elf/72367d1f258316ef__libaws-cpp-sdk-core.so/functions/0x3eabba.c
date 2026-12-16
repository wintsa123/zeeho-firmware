// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<Aws::Crt::StlAllocator<char>&>
// 地址：0x3eabba
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<Aws::Crt::StlAllocator<char>&>::type&&
   std::move<Aws::Crt::StlAllocator<char>&>(Aws::Crt::StlAllocator<char>&) */

type * std::move<Aws::Crt::StlAllocator<char>&>(StlAllocator *param_1)

{
  return (type *)param_1;
}
