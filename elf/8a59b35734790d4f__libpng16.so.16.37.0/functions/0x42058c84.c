// 功能：读取并返回 param_1 偏移 0x264 处的字段。
// 名称：png_get_io_chunk_type
// 地址：0x42058c84
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4 png_get_io_chunk_type(int param_1)

{
  return *(undefined4 *)(param_1 + 0x264);
}
