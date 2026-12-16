// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_a2<false,__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>,char*>
// 地址：0x248c62
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* char* std::__copy_move_a2<false, __gnu_cxx::__normal_iterator<char const*, std::vector<char,
   std::allocator<char> > >, char*>(__gnu_cxx::__normal_iterator<char const*, std::vector<char,
   std::allocator<char> > >, __gnu_cxx::__normal_iterator<char const*, std::vector<char,
   std::allocator<char> > >, char*) */

char * std::
       __copy_move_a2<false,__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>,char*>
                 (undefined4 param_1,undefined4 param_2,char *param_3)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char *local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  pcVar1 = __niter_base<char_const*,std::vector<char,std::allocator<char>>>();
  pcVar2 = __niter_base<char_const*,std::vector<char,std::allocator<char>>>();
  pcVar3 = __niter_base<char*>(local_1c);
  pcVar1 = __copy_move_a<false,char_const*,char*>(pcVar1,pcVar2,pcVar3);
  pcVar1 = __niter_wrap<char*>(&local_1c,pcVar1);
  return pcVar1;
}
