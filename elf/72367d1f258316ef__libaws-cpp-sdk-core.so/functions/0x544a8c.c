// 功能：将 param_2 写入 param_1 偏移 4 处的字段。
// 名称：aws_huffman_decoder_allow_growth
// 地址：0x544a8c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_huffman_decoder_allow_growth(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 4) = param_2;
  return;
}
