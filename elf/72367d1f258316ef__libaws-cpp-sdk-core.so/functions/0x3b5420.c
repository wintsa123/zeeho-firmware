// 功能：将输入区间的元素复制到目标区间。
// 名称：copy<char*,std::back_insert_iterator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
// 地址：0x3b5420
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::back_insert_iterator<std::vector<unsigned char, std::allocator<unsigned char> > >
   std::copy<char*, std::back_insert_iterator<std::vector<unsigned char, std::allocator<unsigned
   char> > > >(char*, char*, std::back_insert_iterator<std::vector<unsigned char,
   std::allocator<unsigned char> > >) */

undefined4
std::copy<char*,std::back_insert_iterator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
          (char *param_1,char *param_2,undefined4 param_3)

{
  char *pcVar1;
  char *pcVar2;
  undefined4 uVar3;

  pcVar1 = __miter_base<char*>(param_1);
  pcVar2 = __miter_base<char*>(param_2);
  uVar3 = __copy_move_a2<false,char*,std::back_insert_iterator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                    (pcVar1,pcVar2,param_3);
  return uVar3;
}
