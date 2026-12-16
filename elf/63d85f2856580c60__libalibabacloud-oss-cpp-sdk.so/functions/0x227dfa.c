// 功能：调用 std::_Hash_bytes 并返回其结果。
// 名称：hash
// 地址：0x227dfa
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Hash_impl::hash(void const*, unsigned int, unsigned int) */

undefined4 std::_Hash_impl::hash(void *param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;

  uVar1 = std::_Hash_bytes(param_1,param_2,param_3);
  return uVar1;
}
