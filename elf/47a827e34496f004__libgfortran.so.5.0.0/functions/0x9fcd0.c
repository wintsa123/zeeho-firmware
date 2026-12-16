// 功能：实现 _gfortran_size1：检查条件或比较数据并返回判断结果；读写参数对象字段，返回处理结果。
// 名称：_gfortran_size1
// 地址：0x9fcd0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

uint _gfortran_size1(int param_1,int param_2)

{
  uint uVar1;

  param_1 = (param_2 + -1) * 0xc + param_1;
  uVar1 = (*(int *)(param_1 + 0x20) + 1) - *(int *)(param_1 + 0x1c);
  return uVar1 & ~((int)uVar1 >> 0x1f);
}
