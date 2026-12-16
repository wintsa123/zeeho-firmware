// 功能：读取并返回 param_1 偏移 8 处的字段。
// 名称：DSA_get0_p
// 地址：0xaf9d4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 DSA_get0_p(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}
