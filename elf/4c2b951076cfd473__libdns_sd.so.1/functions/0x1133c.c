// 功能：读取并返回 param_1 偏移 6 处的字段。
// 名称：TXTRecordGetLength
// 地址：0x1133c
// 组件：libdns_sd.so.1
// 反编译器：Ghidra 12.2

undefined2 TXTRecordGetLength(int param_1)

{
  return *(undefined2 *)(param_1 + 6);
}
