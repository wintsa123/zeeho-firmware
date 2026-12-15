// 功能：实现 FT_Activate_Size：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FT_Activate_Size
// 地址：0x1970c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FT_Activate_Size(int *param_1)

{
  int iVar1;

  if (((param_1 == (int *)0x0) || (iVar1 = *param_1, iVar1 == 0)) || (*(int *)(iVar1 + 0x60) == 0))
  {
    return 6;
  }
  *(int **)(iVar1 + 0x58) = param_1;
  return 0;
}
