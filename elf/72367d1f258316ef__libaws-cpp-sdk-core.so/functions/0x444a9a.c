// 功能：将 param_2 写入 param_1 偏移 0x14 处的字段。
// 名称：aws_hpack_encoder_set_huffman_mode
// 地址：0x444a9a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_hpack_encoder_set_huffman_mode(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  return;
}
