// 功能：计算两个迭代器之间的距离。
// 名称：distance<char_const*>
// 地址：0x1cc048
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::iterator_traits<char const*>::difference_type std::distance<char const*>(char const*, char
   const*) */

undefined4 std::distance<char_const*>(char *param_1,char *param_2)

{
  undefined4 uVar1;
  char *local_1c [3];

  local_1c[0] = param_1;
  __iterator_category<char_const*>(local_1c);
  uVar1 = __distance<char_const*>(param_1,param_2);
  return uVar1;
}
