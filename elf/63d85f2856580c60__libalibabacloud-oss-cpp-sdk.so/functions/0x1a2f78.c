// 功能：实现 __uninitialized_copy_a<__gnu_cxx::__normal_iterator<unsigned_char_const*,std::vector<unsigned_cha…：复制、移动或整理数据；调用 std::allocator<unsigned char> > >, unsigned char*, unsigned char>、std::allocator<unsigned_char>>>,unsigned_char*,unsigned_char>、std::vector<u…
// 名称：__uninitialized_copy_a<__gnu_cxx::__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,unsigned_char*,unsigned_char>
// 地址：0x1a2f78
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x001a2f8c */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned char* std::__uninitialized_copy_a<__gnu_cxx::__normal_iterator<unsigned char const*,
   std::vector<unsigned char, std::allocator<unsigned char> > >, unsigned char*, unsigned
   char>(__gnu_cxx::__normal_iterator<unsigned char const*, std::vector<unsigned char,
   std::allocator<unsigned char> > >, __gnu_cxx::__normal_iterator<unsigned char const*,
   std::vector<unsigned char, std::allocator<unsigned char> > >, unsigned char*,
   std::allocator<unsigned char>&) */

uchar * std::
        __uninitialized_copy_a<__gnu_cxx::__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,unsigned_char*,unsigned_char>
                  (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uchar *puVar1;

  puVar1 = uninitialized_copy<__gnu_cxx::__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,unsigned_char*>
                     (param_1,param_2,param_3);
  return puVar1;
}
