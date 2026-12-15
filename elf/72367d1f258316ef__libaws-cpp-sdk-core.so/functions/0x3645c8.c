// 功能：将输入区间的元素复制到目标区间。
// 名称：copy<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::back_insert_iterator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
// 地址：0x3645c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::back_insert_iterator<std::vector<unsigned char, std::allocator<unsigned char> > >
   std::copy<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   std::back_insert_iterator<std::vector<unsigned char, std::allocator<unsigned char> > >
   >(__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   __gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   std::back_insert_iterator<std::vector<unsigned char, std::allocator<unsigned char> > >) */

undefined4
std::
copy<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::back_insert_iterator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = __miter_base<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>(param_1);
  uVar2 = __miter_base<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>(param_2);
  uVar1 = __copy_move_a2<false,__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::back_insert_iterator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                    (uVar1,uVar2,param_3);
  return uVar1;
}
