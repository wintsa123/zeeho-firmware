// 功能：剥离 std::vector<unsigned char> 迭代器包装，返回其底层 const unsigned char* 指针供算法使用。
// 名称：__niter_base<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
// 地址：0x3649f6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned char const* std::__niter_base<unsigned char const*, std::vector<unsigned char,
   std::allocator<unsigned char> > >(__gnu_cxx::__normal_iterator<unsigned char const*,
   std::vector<unsigned char, std::allocator<unsigned char> > >) */

uchar * std::
        __niter_base<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                  (undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 local_c;

  local_c = param_1;
  puVar1 = (undefined4 *)
           __gnu_cxx::
           __normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
           ::base((__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                   *)&local_c);
  return (uchar *)*puVar1;
}
