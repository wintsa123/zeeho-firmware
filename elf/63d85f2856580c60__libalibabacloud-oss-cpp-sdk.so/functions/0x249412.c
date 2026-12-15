// 功能：实现 __relocate_object_a<std::pair<char,char>,std::pair<char,char>,std::allocator<std::pair<char,char>>>：处理相关业务逻辑；调用 std::pair<char, char>, std::allocator<std::pair<char, char> > >、std::pair<char,char>,std::allocator<std::pair<char,char>>>、move<std::pair<char…
// 名称：__relocate_object_a<std::pair<char,char>,std::pair<char,char>,std::allocator<std::pair<char,char>>>
// 地址：0x249412
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__relocate_object_a<std::pair<char, char>, std::pair<char, char>,
   std::allocator<std::pair<char, char> > >(std::pair<char, char>*, std::pair<char, char>*,
   std::allocator<std::pair<char, char> >&) */

void std::
     __relocate_object_a<std::pair<char,char>,std::pair<char,char>,std::allocator<std::pair<char,char>>>
               (pair *param_1,pair *param_2,allocator *param_3)

{
  type *ptVar1;
  pair *ppVar2;

  ptVar1 = move<std::pair<char,char>&>(param_2);
  allocator_traits<std::allocator<std::pair<char,char>>>::
  construct<std::pair<char,char>,std::pair<char,char>>(param_3,param_1,(pair *)ptVar1);
  ppVar2 = __addressof<std::pair<char,char>>(param_2);
  allocator_traits<std::allocator<std::pair<char,char>>>::destroy<std::pair<char,char>>
            (param_3,ppVar2);
  return;
}
