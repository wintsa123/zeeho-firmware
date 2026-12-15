// 功能：实现 __uninitialized_move_if_noexcept_a<char*,char*,std::allocator<char>>：复制、移动或整理数据；调用 std::__uninitialized_move_if_noexcept_a<char*, char*, std::allocator<char> >、std::__uninitialized_move_if_noexcept_a<char*,char*,std::allocator<char>>、__make_move_if_noexc…
// 名称：__uninitialized_move_if_noexcept_a<char*,char*,std::allocator<char>>
// 地址：0x247274
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x00247298 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* char* std::__uninitialized_move_if_noexcept_a<char*, char*, std::allocator<char> >(char*, char*,
   char*, std::allocator<char>&) */

char * std::__uninitialized_move_if_noexcept_a<char*,char*,std::allocator<char>>
                 (char *param_1,char *param_2,char *param_3,allocator *param_4)

{
  undefined4 uVar1;
  char *pcVar2;

  __make_move_if_noexcept_iterator<char,std::move_iterator<char*>>(param_1);
  uVar1 = __make_move_if_noexcept_iterator<char,std::move_iterator<char*>>(param_2);
  pcVar2 = __uninitialized_copy_a<std::move_iterator<char*>,char*,char>(uVar1,uVar1,param_3,param_4)
  ;
  return pcVar2;
}
