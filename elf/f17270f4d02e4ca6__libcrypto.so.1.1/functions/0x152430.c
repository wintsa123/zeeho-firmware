// 功能：读取并返回 param_1 偏移 4 处的字段。
// 名称：TS_MSG_IMPRINT_get_msg
// 地址：0x152430
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 TS_MSG_IMPRINT_get_msg(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}
