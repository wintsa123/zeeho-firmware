// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。
// 名称：FUN_41bab8c4
// 地址：0x41bab8c4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41bab8c4(int *param_1,int *param_2,int *param_3,uint *param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;

  uVar6 = *param_1 + *param_2;
  uVar5 = param_1[1] + param_2[1];
  *param_4 = uVar6;
  param_4[1] = uVar5;
  iVar4 = param_3[1];
  iVar2 = param_2[1];
  uVar1 = *param_2 + *param_3;
  *param_4 = (int)uVar6 >> 1;
  uVar3 = iVar2 + iVar4;
  param_4[1] = (int)uVar5 >> 1;
  param_4[2] = (int)(uVar1 + uVar6) >> 2;
  param_4[3] = (int)(uVar3 + uVar5) >> 2;
  param_4[4] = (int)uVar1 >> 1;
  param_4[5] = (int)uVar3 >> 1;
  return ((uVar1 | uVar3 | uVar6 | uVar5) & 1) == 0 && ((uVar3 + uVar5 | uVar1 + uVar6) & 3) == 0;
}
