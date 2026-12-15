// 功能：实现 jpeg_alloc_huff_table：初始化、分配或创建对象并建立所需关联；读写参数对象字段，使用常量 0x118、0x114。
// 名称：jpeg_alloc_huff_table
// 地址：0x20340
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jpeg_alloc_huff_table(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = (*(code *)**(undefined4 **)(param_1 + 4))
                    (param_1,0,0x118,(code *)**(undefined4 **)(param_1 + 4),param_4);
  *(undefined4 *)(iVar1 + 0x114) = 0;
  return;
}
