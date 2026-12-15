// 功能：实现 uninitialized_copy<char_const*,char*>：复制、移动或整理数据；调用 std::uninitialized_copy<char const*, char*>、std::uninitialized_copy<char_const*,char*>、__uninitialized_copy<true>::__uninit_copy<char_const*,char*>，返回处理结果。
// 名称：uninitialized_copy<char_const*,char*>
// 地址：0x248684
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* char* std::uninitialized_copy<char const*, char*>(char const*, char const*, char*) */

char * std::uninitialized_copy<char_const*,char*>(char *param_1,char *param_2,char *param_3)

{
  char *pcVar1;

  pcVar1 = __uninitialized_copy<true>::__uninit_copy<char_const*,char*>(param_1,param_2,param_3);
  return pcVar1;
}
