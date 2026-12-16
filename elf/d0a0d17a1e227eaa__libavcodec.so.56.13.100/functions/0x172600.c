// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00160674、CARRY4，读写参数对象字段。
// 名称：FUN_00172600
// 地址：0x172600
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00172600(int *param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  FUN_00160674();
  iVar3 = (int)param_2 >> 1;
  param_2 = param_2 & 0xfffffffe;
  piVar1 = (int *)((int)param_1 + (iVar3 * 4 - param_2));
  piVar5 = (int *)((int)piVar1 + param_2);
  uVar2 = (int)((uint)*(ushort *)((int)param_1 + (1 - iVar3) * 2) +
                (uint)*(ushort *)((int)param_1 - param_2) +
                (uint)*(ushort *)((int)param_1 + (2 - iVar3) * 2) +
                (uint)*(ushort *)((int)param_1 + (3 - iVar3) * 2) + 2) >> 2;
  iVar3 = uVar2 * 0x10001;
  iVar4 = (((uVar2 * 0x10001 >> 0x10) + (uint)CARRY4(uVar2 * 0x10000,uVar2)) * 0x10000 |
          uVar2 * 0x10001 >> 0x10) + (uint)CARRY4(uVar2,uVar2 * 0x10000);
  *param_1 = iVar3;
  param_1[1] = iVar4;
  *piVar1 = iVar3;
  piVar1[1] = iVar4;
  *piVar5 = iVar3;
  piVar5[1] = iVar4;
  *(int *)(param_2 + (int)piVar5) = iVar3;
  ((int *)(param_2 + (int)piVar5))[1] = iVar4;
  return;
}
