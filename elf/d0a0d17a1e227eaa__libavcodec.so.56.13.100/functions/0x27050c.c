// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x6ed9eba1、0x7ba3751d、0x4241f706。
// 名称：FUN_0027050c
// 地址：0x27050c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0027050c(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iStack_2c;

  iVar3 = *param_2;
  iVar8 = param_2[6] + param_2[9];
  iVar5 = param_2[3] + iVar3;
  iVar4 = param_2[0xf] + param_2[0xc] + iVar8;
  iVar7 = (int)((ulonglong)((longlong)((iVar5 + iVar8) * 4) * 0x6ed9eba1) >> 0x20);
  iVar8 = iVar4 + iVar5 * 2;
  iVar1 = param_2[9] + param_2[0xc];
  iVar2 = iVar3 - iVar1;
  iVar3 = iVar3 + (iVar1 >> 1);
  iVar6 = (int)((ulonglong)((longlong)((iVar8 - iVar7) * 2) * 0x7ba3751d) >> 0x20);
  iVar7 = (int)((ulonglong)((longlong)(iVar8 + iVar7) * 0x4241f706) >> 0x20);
  iStack_2c = (int)((ulonglong)((longlong)((param_2[3] + param_2[6]) * 2) * 0x6ed9eba1) >> 0x20);
  iVar1 = (int)((ulonglong)((longlong)((iVar5 - iVar4) * 2) * 0x5a82799a) >> 0x20);
  iVar8 = iVar3 - iStack_2c;
  iVar3 = iVar3 + iStack_2c;
  iVar5 = iVar8 - iVar6;
  iVar4 = iVar3 + iVar7;
  iVar8 = iVar8 + iVar6;
  iVar3 = iVar3 - iVar7;
  param_1[5] = iVar5;
  *param_1 = iVar5;
  iVar5 = iVar2 + iVar1;
  param_1[0xb] = iVar8;
  iVar2 = iVar2 - iVar1;
  param_1[6] = iVar8;
  param_1[8] = iVar4;
  param_1[9] = iVar4;
  param_1[2] = iVar3;
  param_1[3] = iVar3;
  param_1[10] = iVar5;
  param_1[7] = iVar5;
  param_1[4] = iVar2;
  param_1[1] = iVar2;
  return;
}
