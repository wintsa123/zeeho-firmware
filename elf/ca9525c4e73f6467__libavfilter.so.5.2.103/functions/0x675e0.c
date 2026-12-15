// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003e0f8，返回处理结果。
// 名称：FUN_000675e0
// 地址：0x675e0
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

uint FUN_000675e0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar5 = *param_1;
  iVar6 = *(int *)(iVar5 + 0x2c);
  iVar4 = **(int **)(iVar5 + 0x10);
  iVar1 = *(int *)(iVar4 + 0x38);
  iVar3 = *(int *)(iVar4 + 0x3c);
  iVar7 = *(int *)(iVar4 + 0x18);
  param_1[5] = *(int *)(iVar4 + 0x14);
  param_1[6] = iVar7;
  param_1[0xe] = iVar1;
  param_1[0xf] = iVar3;
  uVar2 = FUN_0003e0f8(iVar5,iVar6 + 0x300030,iVar4,param_1,param_4);
  return uVar2 & (int)uVar2 >> 0x1f;
}
