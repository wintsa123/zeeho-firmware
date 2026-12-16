// 功能：读取并返回 param_1 偏移 4 处的字段。
// 名称：BN_GENCB_get_arg
// 地址：0x90cb0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 BN_GENCB_get_arg(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}
