// 功能：读取并返回 param_1 偏移 8 处的字段。
// 名称：DSA_meth_get_sign_setup
// 地址：0xafb8c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 DSA_meth_get_sign_setup(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}
