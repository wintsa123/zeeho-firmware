// 功能：将 param_2 写入 param_1 偏移 0xf48 处的字段。
// 名称：SSL_set_record_padding_callback_arg
// 地址：0x35e2c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_set_record_padding_callback_arg(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xf48) = param_2;
  return;
}
