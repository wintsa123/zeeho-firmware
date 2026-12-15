// 功能：实现 FT_Bitmap_New：初始化、分配或创建对象并建立所需关联；读写参数对象字段。
// 名称：FT_Bitmap_New
// 地址：0x1da44
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_Bitmap_New(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[4] = 0;
  param_1[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  return;
}
