// 功能：实现 png_write_chunk_start：初始化、分配或创建对象并建立所需关联；调用 FUN_42068928，根据条件分支处理。
// 名称：png_write_chunk_start
// 地址：0x420689c4
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_write_chunk_start(int param_1,uint *param_2)

{
  uint uVar1;

  if (param_1 == 0) {
    return;
  }
  uVar1 = *param_2;
  FUN_42068928(param_1,uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                       uVar1 >> 0x18);
  return;
}
