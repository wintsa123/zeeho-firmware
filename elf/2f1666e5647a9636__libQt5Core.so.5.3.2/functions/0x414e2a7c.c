// 功能：实现 qAllocMore：初始化、分配或创建对象并建立所需关联；读写参数对象字段，返回处理结果。
// 名称：qAllocMore
// 地址：0x414e2a7c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qAllocMore(int, int) */

int qAllocMore(int param_1,int param_2)

{
  uint uVar1;

  uVar1 = param_1 + param_2 | (uint)(param_1 + param_2) >> 1;
  uVar1 = uVar1 | uVar1 >> 2;
  uVar1 = uVar1 | uVar1 >> 4;
  uVar1 = uVar1 | uVar1 >> 8;
  return (uVar1 | uVar1 >> 0x10) + (1 - param_2);
}
