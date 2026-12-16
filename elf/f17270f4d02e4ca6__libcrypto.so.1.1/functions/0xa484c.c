// 功能：读取并返回 param_1 偏移 0x18 处的字段。
// 名称：SCT_get_timestamp
// 地址：0xa484c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined8 SCT_get_timestamp(int param_1)

{
  return *(undefined8 *)(param_1 + 0x18);
}
