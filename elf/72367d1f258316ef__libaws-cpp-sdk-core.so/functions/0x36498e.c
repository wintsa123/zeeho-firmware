// 功能：取得对象地址。
// 名称：__addressof<std::vector<unsigned_char,std::allocator<unsigned_char>>>
// 地址：0x36498e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::vector<unsigned char, std::allocator<unsigned char> >* std::__addressof<std::vector<unsigned
   char, std::allocator<unsigned char> > >(std::vector<unsigned char, std::allocator<unsigned char>
   >&) */

vector * std::__addressof<std::vector<unsigned_char,std::allocator<unsigned_char>>>(vector *param_1)

{
  return param_1;
}
