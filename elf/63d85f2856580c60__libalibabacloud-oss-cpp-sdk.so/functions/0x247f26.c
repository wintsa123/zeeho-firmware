// 功能：调用 _S_do_relocate 并返回其结果。
// 名称：_S_relocate
// 地址：0x247f26
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<std::pair<char, char>, std::allocator<std::pair<char, char> >
   >::_S_relocate(std::pair<char, char>*, std::pair<char, char>*, std::pair<char, char>*,
   std::allocator<std::pair<char, char> >&) */

undefined4
std::vector<std::pair<char,char>,std::allocator<std::pair<char,char>>>::_S_relocate
          (pair *param_1,pair *param_2,pair *param_3,allocator *param_4)

{
  undefined4 uVar1;

  uVar1 = _S_do_relocate(param_1,param_2,param_3,param_4);
  return uVar1;
}
