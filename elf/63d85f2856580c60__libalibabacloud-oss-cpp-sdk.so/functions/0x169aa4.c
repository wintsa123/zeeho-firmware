// 功能：通过过程链接表转发对 std::__copy_move_a2 的调用。
// 名称：__copy_move_a2<false,__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>,char*>
// 地址：0x169aa4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * std::
       __copy_move_a2<false,__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>,char*>
                 (void)

{
  char *pcVar1;

  pcVar1 = __copy_move_a2<false,__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>,char*>
                     ();
  return pcVar1;
}
