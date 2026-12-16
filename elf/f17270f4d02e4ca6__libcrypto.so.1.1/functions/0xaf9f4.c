// 功能：返回表达式 *(uint *)(param_1 + 0x1c) & param_2 的值。
// 名称：DSA_test_flags
// 地址：0xaf9f4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint DSA_test_flags(int param_1,uint param_2)

{
  return *(uint *)(param_1 + 0x1c) & param_2;
}
