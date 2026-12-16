// 功能：实现 png_get_compression_buffer_size：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x1bc、0x3f4、0x208，返回处理结果。
// 名称：png_get_compression_buffer_size
// 地址：0x42058c44
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4 png_get_compression_buffer_size(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x1bc) << 0x10 < 0) {
      return *(undefined4 *)(param_1 + 0x3f4);
    }
    uVar1 = *(undefined4 *)(param_1 + 0x208);
  }
  return uVar1;
}
