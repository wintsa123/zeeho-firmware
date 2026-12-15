// 功能：读取并返回 param_1 偏移 0x28 处的字段。
// 名称：RSA_get0_dmq1
// 地址：0x13956c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 RSA_get0_dmq1(int param_1)

{
  return *(undefined4 *)(param_1 + 0x28);
}
