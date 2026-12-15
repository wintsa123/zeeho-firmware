// 功能：实现 png_write_chunk_start：初始化、分配或创建对象并建立所需关联；调用 FUN_000256e0。
// 名称：png_write_chunk_start
// 地址：0x25778
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_write_chunk_start(undefined4 param_1,uint *param_2)

{
  uint uVar1;

  uVar1 = *param_2;
  FUN_000256e0(param_1,uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                       uVar1 >> 0x18);
  return;
}
