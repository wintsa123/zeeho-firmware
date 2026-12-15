// 功能：读取并返回 param_1 偏移 0x24 处的字段。
// 名称：TS_TST_INFO_get_exts
// 地址：0x153df0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 TS_TST_INFO_get_exts(int param_1)

{
  return *(undefined4 *)(param_1 + 0x24);
}
