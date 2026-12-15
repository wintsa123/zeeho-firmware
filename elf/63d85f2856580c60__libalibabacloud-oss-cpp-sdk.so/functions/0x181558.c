// 功能：计算两个迭代器之间的距离。
// 名称：distance<char*>
// 地址：0x181558
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::iterator_traits<char*>::difference_type std::distance<char*>(char*, char*) */

undefined4 std::distance<char*>(char *param_1,char *param_2)

{
  undefined4 uVar1;
  char *local_1c [3];

  local_1c[0] = param_1;
  __iterator_category<char*>(local_1c);
  uVar1 = __distance<char*>(param_1,param_2);
  return uVar1;
}
