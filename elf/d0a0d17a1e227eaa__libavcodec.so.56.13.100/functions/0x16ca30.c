// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，读写参数对象字段。
// 名称：FUN_0016ca30
// 地址：0x16ca30
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0016ca30(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;

  uVar4 = (uint)*(ushort *)((int)param_1 + -2);
  param_2 = param_2 >> 1;
  piVar5 = (int *)((int)param_1 + param_2 * 2);
  piVar2 = param_1 + param_2;
  iVar1 = uVar4 * 0x10001;
  iVar3 = ((uVar4 / 1 + (uint)CARRY4(uVar4 * 0x10000,uVar4)) * 0x10000 | uVar4 / 1) +
          (uint)CARRY4(uVar4 * 0x10000,uVar4);
  *param_1 = iVar1;
  param_1[1] = iVar3;
  param_1[2] = iVar1;
  param_1[3] = iVar3;
  param_1[4] = iVar1;
  param_1[5] = iVar3;
  param_1[6] = iVar1;
  param_1[7] = iVar3;
  uVar4 = (uint)*(ushort *)((int)param_1 + (param_2 + -1) * 2);
  iVar1 = uVar4 * 0x10001;
  iVar3 = ((uVar4 / 1 + (uint)CARRY4(uVar4 * 0x10000,uVar4)) * 0x10000 | uVar4 / 1) +
          (uint)CARRY4(uVar4 * 0x10000,uVar4);
  *piVar5 = iVar1;
  piVar5[1] = iVar3;
  piVar5[2] = iVar1;
  piVar5[3] = iVar3;
  piVar5[4] = iVar1;
  piVar5[5] = iVar3;
  piVar5[6] = iVar1;
  piVar5[7] = iVar3;
  uVar4 = (uint)*(ushort *)((int)param_1 + (param_2 * 2 + -1) * 2);
  piVar5 = (int *)((int)param_1 + param_2 * 6);
  iVar1 = uVar4 * 0x10001;
  iVar3 = ((uVar4 / 1 + (uint)CARRY4(uVar4 * 0x10000,uVar4)) * 0x10000 | uVar4 / 1) +
          (uint)CARRY4(uVar4,uVar4 * 0x10000);
  *piVar2 = iVar1;
  piVar2[1] = iVar3;
  piVar2[2] = iVar1;
  piVar2[3] = iVar3;
  piVar2[4] = iVar1;
  piVar2[5] = iVar3;
  piVar2[6] = iVar1;
  piVar2[7] = iVar3;
  uVar4 = (uint)*(ushort *)((int)param_1 + (param_2 * 3 + -1) * 2);
  piVar2 = param_1 + param_2 * 2;
  iVar1 = uVar4 * 0x10001;
  iVar3 = ((uVar4 / 1 + (uint)CARRY4(uVar4 * 0x10000,uVar4)) * 0x10000 | uVar4 / 1) +
          (uint)CARRY4(uVar4,uVar4 * 0x10000);
  *piVar5 = iVar1;
  piVar5[1] = iVar3;
  piVar5[2] = iVar1;
  piVar5[3] = iVar3;
  piVar5[4] = iVar1;
  piVar5[5] = iVar3;
  piVar5[6] = iVar1;
  piVar5[7] = iVar3;
  uVar4 = (uint)*(ushort *)((int)param_1 + (param_2 * 4 + -1) * 2);
  piVar5 = (int *)((int)param_1 + param_2 * 10);
  iVar1 = uVar4 * 0x10001;
  iVar3 = ((uVar4 / 1 + (uint)CARRY4(uVar4 * 0x10000,uVar4)) * 0x10000 | uVar4 / 1) +
          (uint)CARRY4(uVar4,uVar4 * 0x10000);
  *piVar2 = iVar1;
  piVar2[1] = iVar3;
  piVar2[2] = iVar1;
  piVar2[3] = iVar3;
  piVar2[4] = iVar1;
  piVar2[5] = iVar3;
  piVar2[6] = iVar1;
  piVar2[7] = iVar3;
  uVar4 = (uint)*(ushort *)((int)param_1 + (param_2 * 5 + -1) * 2);
  piVar2 = param_1 + param_2 * 3;
  iVar1 = uVar4 * 0x10001;
  iVar3 = ((uVar4 / 1 + (uint)CARRY4(uVar4 * 0x10000,uVar4)) * 0x10000 | uVar4 / 1) +
          (uint)CARRY4(uVar4,uVar4 * 0x10000);
  *piVar5 = iVar1;
  piVar5[1] = iVar3;
  piVar5[2] = iVar1;
  piVar5[3] = iVar3;
  piVar5[4] = iVar1;
  piVar5[5] = iVar3;
  piVar5[6] = iVar1;
  piVar5[7] = iVar3;
  uVar4 = (uint)*(ushort *)((int)param_1 + (param_2 * 6 + -1) * 2);
  piVar5 = (int *)((int)param_1 + param_2 * 0xe);
  iVar1 = uVar4 * 0x10001;
  iVar3 = ((uVar4 / 1 + (uint)CARRY4(uVar4 * 0x10000,uVar4)) * 0x10000 | uVar4 / 1) +
          (uint)CARRY4(uVar4,uVar4 * 0x10000);
  *piVar2 = iVar1;
  piVar2[1] = iVar3;
  piVar2[2] = iVar1;
  piVar2[3] = iVar3;
  piVar2[4] = iVar1;
  piVar2[5] = iVar3;
  piVar2[6] = iVar1;
  piVar2[7] = iVar3;
  uVar4 = (uint)*(ushort *)((int)param_1 + (param_2 * 7 + -1) * 2);
  piVar2 = param_1 + param_2 * 4;
  iVar1 = uVar4 * 0x10001;
  iVar3 = ((uVar4 / 1 + (uint)CARRY4(uVar4 * 0x10000,uVar4)) * 0x10000 | uVar4 / 1) +
          (uint)CARRY4(uVar4,uVar4 * 0x10000);
  *piVar5 = iVar1;
  piVar5[1] = iVar3;
  piVar5[2] = iVar1;
  piVar5[3] = iVar3;
  piVar5[4] = iVar1;
  piVar5[5] = iVar3;
  piVar5[6] = iVar1;
  piVar5[7] = iVar3;
  uVar4 = (uint)*(ushort *)((int)param_1 + (param_2 * 8 + -1) * 2);
  piVar5 = (int *)((int)param_1 + param_2 * 0x12);
  iVar1 = uVar4 * 0x10001;
  iVar3 = ((uVar4 / 1 + (uint)CARRY4(uVar4 * 0x10000,uVar4)) * 0x10000 | uVar4 / 1) +
          (uint)CARRY4(uVar4,uVar4 * 0x10000);
  *piVar2 = iVar1;
  piVar2[1] = iVar3;
  piVar2[2] = iVar1;
  piVar2[3] = iVar3;
  piVar2[4] = iVar1;
  piVar2[5] = iVar3;
  piVar2[6] = iVar1;
  piVar2[7] = iVar3;
  uVar4 = (uint)*(ushort *)((int)param_1 + (param_2 * 9 + -1) * 2);
  piVar2 = param_1 + param_2 * 5;
  iVar1 = uVar4 * 0x10001;
  iVar3 = ((uVar4 / 1 + (uint)CARRY4(uVar4 * 0x10000,uVar4)) * 0x10000 | uVar4 / 1) +
          (uint)CARRY4(uVar4,uVar4 * 0x10000);
  *piVar5 = iVar1;
  piVar5[1] = iVar3;
  piVar5[2] = iVar1;
  piVar5[3] = iVar3;
  piVar5[4] = iVar1;
  piVar5[5] = iVar3;
  piVar5[6] = iVar1;
  piVar5[7] = iVar3;
  uVar4 = (uint)*(ushort *)((int)param_1 + (param_2 * 10 + -1) * 2);
  piVar5 = (int *)((int)param_1 + param_2 * 0x16);
  iVar1 = uVar4 * 0x10001;
  iVar3 = ((uVar4 / 1 + (uint)CARRY4(uVar4 * 0x10000,uVar4)) * 0x10000 | uVar4 / 1) +
          (uint)CARRY4(uVar4,uVar4 * 0x10000);
  *piVar2 = iVar1;
  piVar2[1] = iVar3;
  piVar2[2] = iVar1;
  piVar2[3] = iVar3;
  piVar2[4] = iVar1;
  piVar2[5] = iVar3;
  piVar2[6] = iVar1;
  piVar2[7] = iVar3;
  uVar4 = (uint)*(ushort *)((int)param_1 + (param_2 * 0xb + -1) * 2);
  piVar2 = param_1 + param_2 * 6;
  iVar1 = uVar4 * 0x10001;
  iVar3 = ((uVar4 / 1 + (uint)CARRY4(uVar4 * 0x10000,uVar4)) * 0x10000 | uVar4 / 1) +
          (uint)CARRY4(uVar4,uVar4 * 0x10000);
  *piVar5 = iVar1;
  piVar5[1] = iVar3;
  piVar5[2] = iVar1;
  piVar5[3] = iVar3;
  piVar5[4] = iVar1;
  piVar5[5] = iVar3;
  piVar5[6] = iVar1;
  piVar5[7] = iVar3;
  uVar4 = (uint)*(ushort *)((int)param_1 + (param_2 * 0xc + -1) * 2);
  piVar5 = (int *)((int)param_1 + param_2 * 0x1a);
  piVar6 = param_1 + param_2 * 7;
  iVar1 = uVar4 * 0x10001;
  iVar3 = ((uVar4 / 1 + (uint)CARRY4(uVar4 * 0x10000,uVar4)) * 0x10000 | uVar4 / 1) +
          (uint)CARRY4(uVar4,uVar4 * 0x10000);
  *piVar2 = iVar1;
  piVar2[1] = iVar3;
  piVar2[2] = iVar1;
  piVar2[3] = iVar3;
  piVar2[4] = iVar1;
  piVar2[5] = iVar3;
  piVar2[6] = iVar1;
  piVar2[7] = iVar3;
  uVar4 = (uint)*(ushort *)((int)param_1 + (param_2 * 0xd + -1) * 2);
  piVar2 = (int *)((int)param_1 + param_2 * 0x1e);
  iVar1 = uVar4 * 0x10001;
  iVar3 = ((uVar4 / 1 + (uint)CARRY4(uVar4 * 0x10000,uVar4)) * 0x10000 | uVar4 / 1) +
          (uint)CARRY4(uVar4 * 0x10000,uVar4);
  *piVar5 = iVar1;
  piVar5[1] = iVar3;
  piVar5[2] = iVar1;
  piVar5[3] = iVar3;
  piVar5[4] = iVar1;
  piVar5[5] = iVar3;
  piVar5[6] = iVar1;
  piVar5[7] = iVar3;
  uVar4 = (uint)*(ushort *)((int)param_1 + (param_2 * 0xe + -1) * 2);
  iVar1 = uVar4 * 0x10001;
  iVar3 = ((uVar4 / 1 + (uint)CARRY4(uVar4 * 0x10000,uVar4)) * 0x10000 | uVar4 / 1) +
          (uint)CARRY4(uVar4 * 0x10000,uVar4);
  *piVar6 = iVar1;
  piVar6[1] = iVar3;
  piVar6[2] = iVar1;
  piVar6[3] = iVar3;
  piVar6[4] = iVar1;
  piVar6[5] = iVar3;
  piVar6[6] = iVar1;
  piVar6[7] = iVar3;
  uVar4 = (uint)*(ushort *)((int)param_1 + (param_2 * 0xf + -1) * 2);
  iVar1 = uVar4 * 0x10001;
  iVar3 = ((uVar4 / 1 + (uint)CARRY4(uVar4 * 0x10000,uVar4)) * 0x10000 | uVar4 / 1) +
          (uint)CARRY4(uVar4 * 0x10000,uVar4);
  *piVar2 = iVar1;
  piVar2[1] = iVar3;
  piVar2[2] = iVar1;
  piVar2[3] = iVar3;
  piVar2[4] = iVar1;
  piVar2[5] = iVar3;
  piVar2[6] = iVar1;
  piVar2[7] = iVar3;
  return;
}
