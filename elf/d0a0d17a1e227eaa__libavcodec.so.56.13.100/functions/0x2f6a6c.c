// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_002f6a6c
// 地址：0x2f6a6c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002f6a6c(int param_1,int param_2,int param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  uVar1 = *param_4;
  iVar4 = (*(int **)(param_1 + 0xc))[8];
  iVar6 = **(int **)(param_1 + 0xc);
  iVar5 = param_3 * iVar4 + param_2;
  iVar2 = iVar6 + iVar5;
  iVar8 = iVar2 + iVar4;
  iVar7 = iVar2 + iVar4 * 3;
  iVar3 = iVar4 * 2 + iVar2;
  *(undefined1 *)(iVar8 + 1) = uVar1;
  *(undefined1 *)(iVar2 + iVar4) = uVar1;
  *(undefined1 *)(iVar2 + 1) = uVar1;
  *(undefined1 *)(iVar6 + iVar5) = uVar1;
  uVar1 = param_4[1];
  *(undefined1 *)(iVar8 + 3) = uVar1;
  *(undefined1 *)(iVar8 + 2) = uVar1;
  *(undefined1 *)(iVar2 + 3) = uVar1;
  *(undefined1 *)(iVar2 + 2) = uVar1;
  uVar1 = param_4[2];
  *(undefined1 *)(iVar7 + 1) = uVar1;
  *(undefined1 *)(iVar2 + iVar4 * 3) = uVar1;
  *(undefined1 *)(iVar3 + 1) = uVar1;
  *(undefined1 *)(iVar2 + iVar4 * 2) = uVar1;
  uVar1 = param_4[3];
  *(undefined1 *)(iVar7 + 3) = uVar1;
  *(undefined1 *)(iVar7 + 2) = uVar1;
  *(undefined1 *)(iVar3 + 3) = uVar1;
  *(undefined1 *)(iVar3 + 2) = uVar1;
  uVar1 = param_4[4];
  iVar6 = *(int *)(*(int *)(param_1 + 0xc) + 0x24);
  iVar3 = *(int *)(*(int *)(param_1 + 0xc) + 4);
  param_2 = iVar6 * param_3 + param_2;
  iVar4 = iVar6 * 2;
  iVar2 = iVar6 * 3;
  iVar5 = iVar3 + param_2;
  *(undefined1 *)(iVar5 + iVar2 + 3) = uVar1;
  *(undefined1 *)(iVar5 + iVar2 + 2) = uVar1;
  *(undefined1 *)(iVar5 + iVar4 + 3) = uVar1;
  *(undefined1 *)(iVar5 + iVar4 + 2) = uVar1;
  *(undefined1 *)(iVar5 + iVar2 + 1) = uVar1;
  *(undefined1 *)(iVar5 + iVar2) = uVar1;
  *(undefined1 *)(iVar5 + iVar4 + 1) = uVar1;
  *(undefined1 *)(iVar5 + iVar6 * 2) = uVar1;
  *(undefined1 *)(iVar5 + iVar6 + 3) = uVar1;
  *(undefined1 *)(iVar5 + iVar6 + 2) = uVar1;
  *(undefined1 *)(iVar5 + 3) = uVar1;
  *(undefined1 *)(iVar5 + 2) = uVar1;
  *(undefined1 *)(iVar5 + iVar6 + 1) = uVar1;
  *(undefined1 *)(iVar5 + iVar6) = uVar1;
  *(undefined1 *)(iVar5 + 1) = uVar1;
  *(undefined1 *)(iVar3 + param_2) = uVar1;
  uVar1 = param_4[5];
  iVar5 = *(int *)(*(int *)(param_1 + 0xc) + 8);
  iVar3 = iVar5 + param_2;
  *(undefined1 *)(iVar3 + iVar2 + 3) = uVar1;
  *(undefined1 *)(iVar3 + iVar2 + 2) = uVar1;
  *(undefined1 *)(iVar3 + iVar4 + 3) = uVar1;
  *(undefined1 *)(iVar3 + iVar4 + 2) = uVar1;
  *(undefined1 *)(iVar3 + iVar2 + 1) = uVar1;
  *(undefined1 *)(iVar3 + iVar2) = uVar1;
  *(undefined1 *)(iVar3 + iVar4 + 1) = uVar1;
  *(undefined1 *)(iVar3 + iVar6 * 2) = uVar1;
  *(undefined1 *)(iVar3 + iVar6 + 3) = uVar1;
  *(undefined1 *)(iVar3 + iVar6 + 2) = uVar1;
  *(undefined1 *)(iVar3 + 3) = uVar1;
  *(undefined1 *)(iVar3 + 2) = uVar1;
  *(undefined1 *)(iVar3 + iVar6 + 1) = uVar1;
  *(undefined1 *)(iVar3 + iVar6) = uVar1;
  *(undefined1 *)(iVar3 + 1) = uVar1;
  *(undefined1 *)(iVar5 + param_2) = uVar1;
  return;
}
