// 功能：实现 __relocate_a_1<std::pair<char,char>*,std::pair<char,char>*,std::allocator<std::pair<char,char>>>：处理相关业务逻辑；调用 std::pair<char, char>*, std::allocator<std::pair<char, char> > >、std::pair<char,char>*,std::allocator<std::pair<char,char>>>、__addressof<std::pai…
// 名称：__relocate_a_1<std::pair<char,char>*,std::pair<char,char>*,std::allocator<std::pair<char,char>>>
// 地址：0x249192
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::pair<char, char>* std::__relocate_a_1<std::pair<char, char>*, std::pair<char, char>*,
   std::allocator<std::pair<char, char> > >(std::pair<char, char>*, std::pair<char, char>*,
   std::pair<char, char>*, std::allocator<std::pair<char, char> >&) */

pair * std::
       __relocate_a_1<std::pair<char,char>*,std::pair<char,char>*,std::allocator<std::pair<char,char>>>
                 (pair *param_1,pair *param_2,pair *param_3,allocator *param_4)

{
  pair *ppVar1;
  pair *ppVar2;
  pair *local_1c;
  pair *local_14;

  local_14 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 2) {
    ppVar1 = __addressof<std::pair<char,char>>(local_14);
    ppVar2 = __addressof<std::pair<char,char>>(local_1c);
    __relocate_object_a<std::pair<char,char>,std::pair<char,char>,std::allocator<std::pair<char,char>>>
              (ppVar1,ppVar2,param_4);
    local_14 = local_14 + 2;
  }
  return local_14;
}
