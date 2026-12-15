// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::vector<unsigned_char,std::allocator<unsigned_char>>&>
// 地址：0x1a8c6a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::vector<unsigned char, std::allocator<unsigned char> >&>::type&&
   std::move<std::vector<unsigned char, std::allocator<unsigned char> >&>(std::vector<unsigned char,
   std::allocator<unsigned char> >&) */

type * std::move<std::vector<unsigned_char,std::allocator<unsigned_char>>&>(vector *param_1)

{
  return (type *)param_1;
}
