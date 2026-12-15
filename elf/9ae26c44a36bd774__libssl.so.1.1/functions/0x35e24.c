// 功能：将 param_2 写入 param_1 偏移 0xf44 处的字段。
// 名称：SSL_set_record_padding_callback
// 地址：0x35e24
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_set_record_padding_callback(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xf44) = param_2;
  return;
}
