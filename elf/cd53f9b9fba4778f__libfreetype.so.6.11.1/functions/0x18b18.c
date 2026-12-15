// 功能：实现 FT_GlyphLoader_Rewind：处理相关业务逻辑；读写参数对象字段。
// 名称：FT_GlyphLoader_Rewind
// 地址：0x18b18
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_GlyphLoader_Rewind(int param_1)

{
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x34);
  return;
}
