// 功能：实现 png_get_chunk_malloc_max：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，使用常量 0x3d0，返回处理结果。
// 名称：png_get_chunk_malloc_max
// 地址：0x42058c74
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4 png_get_chunk_malloc_max(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x3d0);
  }
  return uVar1;
}
