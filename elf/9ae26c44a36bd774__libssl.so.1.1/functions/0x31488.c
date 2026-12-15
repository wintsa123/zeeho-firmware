// 功能：读取并返回 param_1 偏移 4 处的字段。
// 名称：SSL_COMP_get0_name
// 地址：0x31488
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_COMP_get0_name(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}
