// 功能：读取并返回 param_1 偏移 0x42 处的字段。
// 名称：aws_h1_decoder_get_body_headers_ignored
// 地址：0x42f478
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 aws_h1_decoder_get_body_headers_ignored(int param_1)

{
  return *(undefined1 *)(param_1 + 0x42);
}
