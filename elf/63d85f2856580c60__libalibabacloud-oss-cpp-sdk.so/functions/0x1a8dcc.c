// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<std::vector<unsigned_char,std::allocator<unsigned_char>>const&>
// 地址：0x1a8dcc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::vector<unsigned char, std::allocator<unsigned char> > const&
   std::forward<std::vector<unsigned char, std::allocator<unsigned char> >
   const&>(std::remove_reference<std::vector<unsigned char, std::allocator<unsigned char> >
   const&>::type&) */

vector * std::forward<std::vector<unsigned_char,std::allocator<unsigned_char>>const&>(type *param_1)

{
  return (vector *)param_1;
}
