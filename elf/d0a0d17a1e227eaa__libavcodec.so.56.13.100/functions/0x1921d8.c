// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_001921d8
// 地址：0x1921d8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001921d8(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;

  uVar5 = param_2[1];
  iVar1 = param_3 * 2;
  *param_1 = *param_2;
  param_1[1] = uVar5;
  uVar5 = param_2[3];
  param_1[2] = param_2[2];
  param_1[3] = uVar5;
  iVar2 = param_3 * 2;
  uVar5 = *(undefined4 *)((int)param_2 + param_3 + 4);
  *(undefined4 *)((int)param_1 + param_3) = *(undefined4 *)((int)param_2 + param_3);
  *(undefined4 *)((int)param_1 + param_3 + 4) = uVar5;
  uVar5 = *(undefined4 *)((int)param_2 + param_3 + 0xc);
  *(undefined4 *)((int)param_1 + param_3 + 8) = *(undefined4 *)((int)param_2 + param_3 + 8);
  *(undefined4 *)((int)param_1 + param_3 + 0xc) = uVar5;
  iVar3 = param_3 * 3;
  uVar5 = *(undefined4 *)((int)param_2 + iVar1 + 4);
  *(undefined4 *)((int)param_1 + param_3 * 2) = *(undefined4 *)((int)param_2 + param_3 * 2);
  iVar4 = param_3 * 3;
  *(undefined4 *)((int)param_1 + iVar2 + 4) = uVar5;
  uVar5 = *(undefined4 *)((int)param_2 + iVar1 + 0xc);
  *(undefined4 *)((int)param_1 + iVar2 + 8) = *(undefined4 *)((int)param_2 + iVar1 + 8);
  *(undefined4 *)((int)param_1 + iVar2 + 0xc) = uVar5;
  uVar5 = *(undefined4 *)((int)param_2 + iVar3 + 4);
  *(undefined4 *)((int)param_1 + param_3 * 3) = *(undefined4 *)((int)param_2 + param_3 * 3);
  *(undefined4 *)((int)param_1 + iVar4 + 4) = uVar5;
  uVar5 = *(undefined4 *)((int)param_2 + iVar3 + 0xc);
  *(undefined4 *)((int)param_1 + iVar4 + 8) = *(undefined4 *)((int)param_2 + iVar3 + 8);
  *(undefined4 *)((int)param_1 + iVar4 + 0xc) = uVar5;
  iVar1 = param_3 * 5;
  uVar5 = param_2[param_3 + 1];
  param_1[param_3] = param_2[param_3];
  iVar2 = param_3 * 5;
  param_1[param_3 + 1] = uVar5;
  uVar5 = param_2[param_3 + 3];
  param_1[param_3 + 2] = param_2[param_3 + 2];
  param_1[param_3 + 3] = uVar5;
  iVar3 = param_3 * 6;
  uVar5 = *(undefined4 *)((int)param_2 + iVar1 + 4);
  *(undefined4 *)((int)param_1 + param_3 * 5) = *(undefined4 *)((int)param_2 + param_3 * 5);
  iVar4 = param_3 * 6;
  *(undefined4 *)((int)param_1 + iVar2 + 4) = uVar5;
  uVar5 = *(undefined4 *)((int)param_2 + iVar1 + 0xc);
  *(undefined4 *)((int)param_1 + iVar2 + 8) = *(undefined4 *)((int)param_2 + iVar1 + 8);
  *(undefined4 *)((int)param_1 + iVar2 + 0xc) = uVar5;
  iVar1 = param_3 * 7;
  uVar5 = *(undefined4 *)((int)param_2 + iVar3 + 4);
  *(undefined4 *)((int)param_1 + param_3 * 6) = *(undefined4 *)((int)param_2 + param_3 * 6);
  iVar2 = param_3 * 7;
  *(undefined4 *)((int)param_1 + iVar4 + 4) = uVar5;
  uVar5 = *(undefined4 *)((int)param_2 + iVar3 + 0xc);
  *(undefined4 *)((int)param_1 + iVar4 + 8) = *(undefined4 *)((int)param_2 + iVar3 + 8);
  *(undefined4 *)((int)param_1 + iVar4 + 0xc) = uVar5;
  uVar5 = *(undefined4 *)((int)param_2 + iVar1 + 4);
  *(undefined4 *)((int)param_1 + param_3 * 7) = *(undefined4 *)((int)param_2 + param_3 * 7);
  *(undefined4 *)((int)param_1 + iVar2 + 4) = uVar5;
  uVar5 = *(undefined4 *)((int)param_2 + iVar1 + 0xc);
  *(undefined4 *)((int)param_1 + iVar2 + 8) = *(undefined4 *)((int)param_2 + iVar1 + 8);
  *(undefined4 *)((int)param_1 + iVar2 + 0xc) = uVar5;
  return;
}
