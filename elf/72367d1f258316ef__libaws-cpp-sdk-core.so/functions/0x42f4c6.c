// 功能：将 param_2 写入 param_1 偏移 0x42 处的字段。
// 名称：aws_h1_decoder_set_body_headers_ignored
// 地址：0x42f4c6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_h1_decoder_set_body_headers_ignored(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x42) = param_2;
  return;
}
