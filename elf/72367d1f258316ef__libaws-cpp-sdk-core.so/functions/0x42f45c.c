// 功能：读取并返回 param_1 偏移 0x28 处的字段。
// 名称：aws_h1_decoder_get_content_length
// 地址：0x42f45c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined8 aws_h1_decoder_get_content_length(int param_1)

{
  return *(undefined8 *)(param_1 + 0x28);
}
