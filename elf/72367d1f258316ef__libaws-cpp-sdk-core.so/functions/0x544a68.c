// 功能：AWS Huffman 解码器重置；入参 param_1，并更新 p1+0x10 指针对应字段，返回无返回值。
// 名称：aws_huffman_decoder_reset
// 地址：0x544a68
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_huffman_decoder_reset(int param_1)

{
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  return;
}
