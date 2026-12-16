// 功能：实现 direct_fifo_init：初始化、分配或创建对象并建立所需关联；读写参数对象字段。
// 名称：direct_fifo_init
// 地址：0x174b8
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_fifo_init(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[3] = 0;
  param_1[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  return;
}
