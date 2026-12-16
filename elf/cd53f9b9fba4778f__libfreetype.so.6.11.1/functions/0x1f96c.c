// 功能：实现 FT_Stroker_Rewind：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff。
// 名称：FT_Stroker_Rewind
// 地址：0x1f96c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_Stroker_Rewind(int param_1)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(undefined1 *)(param_1 + 0x5c) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined1 *)(param_1 + 0x7c) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x74) = 0xffffffff;
  }
  return;
}
