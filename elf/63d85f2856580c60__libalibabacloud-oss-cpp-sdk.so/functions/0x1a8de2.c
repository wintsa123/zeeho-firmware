// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<std::vector<unsigned_char,std::allocator<unsigned_char>>&>
// 地址：0x1a8de2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::vector<unsigned char, std::allocator<unsigned char> >& std::forward<std::vector<unsigned
   char, std::allocator<unsigned char> >&>(std::remove_reference<std::vector<unsigned char,
   std::allocator<unsigned char> >&>::type&) */

vector * std::forward<std::vector<unsigned_char,std::allocator<unsigned_char>>&>(type *param_1)

{
  return (vector *)param_1;
}
