// 功能：将输入区间的元素复制到目标区间。
// 名称：copy<__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>,char*>
// 地址：0x2486a8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002486ca */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* char* std::copy<__gnu_cxx::__normal_iterator<char const*, std::vector<char, std::allocator<char>
   > >, char*>(__gnu_cxx::__normal_iterator<char const*, std::vector<char, std::allocator<char> > >,
   __gnu_cxx::__normal_iterator<char const*, std::vector<char, std::allocator<char> > >, char*) */

char * std::
       copy<__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>,char*>
                 (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  char *pcVar2;

  __miter_base<__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>>
            (param_1);
  uVar1 = __miter_base<__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>>
                    (param_2);
  pcVar2 = __copy_move_a2<false,__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>,char*>
                     (uVar1,uVar1,param_3);
  return pcVar2;
}
