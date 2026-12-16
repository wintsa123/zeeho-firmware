// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::vector<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>&>
// 地址：0x35167c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::vector<Aws::Utils::Array<unsigned char>*,
   std::allocator<Aws::Utils::Array<unsigned char>*> >&>::type&&
   std::move<std::vector<Aws::Utils::Array<unsigned char>*,
   std::allocator<Aws::Utils::Array<unsigned char>*> >&>(std::vector<Aws::Utils::Array<unsigned
   char>*, std::allocator<Aws::Utils::Array<unsigned char>*> >&) */

type * std::
       move<std::vector<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>&>
                 (vector *param_1)

{
  return (type *)param_1;
}
