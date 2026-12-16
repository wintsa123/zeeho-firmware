// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorShiftRight、CARRY4，读写参数对象字段。
// 名称：FUN_0016039c
// 地址：0x16039c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0016039c(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  uint local_60;
  int iStack_5c;
  uint local_58;
  int iStack_54;
  uint local_48;
  int iStack_44;

  param_2 = param_2 >> 1;
  piVar6 = (int *)((int)param_1 + param_2 * 6);
  piVar8 = (int *)((int)param_1 + param_2 * 2);
  piVar5 = param_1 + param_2;
  iVar7 = (uint)*(ushort *)((int)param_1 + (param_2 * 4 + -1) * 2) +
          (uint)*(ushort *)((int)param_1 + (param_2 * 5 + -1) * 2) +
          (uint)*(ushort *)((int)param_1 + (param_2 * 6 + -1) * 2) +
          (uint)*(ushort *)((int)param_1 + (param_2 * 7 + -1) * 2);
  iVar4 = iVar7 + 2 >> 2;
  iVar10 = (uint)*(ushort *)((int)param_1 + (4 - param_2) * 2) +
           (uint)*(ushort *)((int)param_1 + (5 - param_2) * 2) +
           (uint)*(ushort *)((int)param_1 + (6 - param_2) * 2) +
           (uint)*(ushort *)((int)param_1 + (7 - param_2) * 2);
  iVar1 = (int)((uint)*(ushort *)((int)param_1 + (param_2 * 3 + -1) * 2) +
                (uint)*(ushort *)((int)param_1 + (3 - param_2) * 2) +
                (uint)*(ushort *)((int)param_1 + (1 - param_2) * 2) +
                (uint)*(ushort *)((int)param_1 + (param_2 + -1) * 2) +
                (uint)*(ushort *)((int)param_1 + param_2 * -2) +
                (uint)*(ushort *)((int)param_1 + -2) +
                (uint)*(ushort *)((int)param_1 + (param_2 * 2 + -1) * 2) +
                (uint)*(ushort *)((int)param_1 + (2 - param_2) * 2) + 4) >> 3;
  iVar2 = iVar10 + 2 >> 2;
  iVar7 = iVar7 + iVar10 + 4 >> 3;
  uVar13 = VectorShiftRight(CONCAT44(iVar1,iVar1),0x20);
  uVar14 = VectorShiftRight(CONCAT44(iVar2,iVar2),0x20);
  uVar15 = VectorShiftRight(CONCAT44(iVar7,iVar7),0x20);
  local_60 = (uint)uVar13;
  local_58 = (uint)uVar14;
  iStack_54 = (int)((ulonglong)uVar14 >> 0x20);
  local_48 = (uint)uVar15;
  iStack_44 = (int)((ulonglong)uVar15 >> 0x20);
  uVar14 = VectorShiftRight(CONCAT44(iVar4,iVar4),0x20);
  iStack_5c = (int)((ulonglong)uVar13 >> 0x20);
  iVar10 = (int)((ulonglong)uVar14 >> 0x20);
  uVar12 = (uint)uVar14;
  iVar1 = local_60 * 0x10001;
  iStack_5c = iStack_5c +
              ((iStack_5c + (local_60 * 0x10001 >> 0x10) + (uint)CARRY4(local_60,local_60 * 0x10000)
               ) * 0x10000 | local_60 * 0x10001 >> 0x10) + (uint)CARRY4(local_60,local_60 * 0x10000)
  ;
  *param_1 = iVar1;
  param_1[1] = iStack_5c;
  iVar2 = local_58 * 0x10001;
  iStack_54 = iStack_54 +
              (((local_58 * 0x10001 >> 0x10) + iStack_54 + (uint)CARRY4(local_58 * 0x10000,local_58)
               ) * 0x10000 | local_58 * 0x10001 >> 0x10) + (uint)CARRY4(local_58,local_58 * 0x10000)
  ;
  iVar7 = local_48 * 0x10001;
  iStack_44 = iStack_44 +
              ((iStack_44 + (local_48 * 0x10001 >> 0x10) + (uint)CARRY4(local_48,local_48 * 0x10000)
               ) * 0x10000 | local_48 * 0x10001 >> 0x10) + (uint)CARRY4(local_48,local_48 * 0x10000)
  ;
  piVar11 = (int *)((int)param_1 + param_2 * 10);
  param_1[2] = iVar2;
  param_1[3] = iStack_54;
  piVar3 = param_1 + param_2 * 2;
  piVar9 = param_1 + param_2 * 3;
  param_1 = (int *)((int)param_1 + param_2 * 0xe);
  iVar4 = uVar12 * 0x10001;
  iVar10 = iVar10 + ((iVar10 + (uVar12 * 0x10001 >> 0x10) + (uint)CARRY4(uVar12,uVar12 * 0x10000)) *
                     0x10000 | uVar12 * 0x10001 >> 0x10) + (uint)CARRY4(uVar12,uVar12 * 0x10000);
  *piVar8 = iVar1;
  piVar8[1] = iStack_5c;
  piVar8[2] = iVar2;
  piVar8[3] = iStack_54;
  *piVar5 = iVar1;
  piVar5[1] = iStack_5c;
  piVar5[2] = iVar2;
  piVar5[3] = iStack_54;
  *piVar6 = iVar1;
  piVar6[1] = iStack_5c;
  piVar6[2] = iVar2;
  piVar6[3] = iStack_54;
  piVar3[2] = iVar7;
  piVar3[3] = iStack_44;
  *piVar3 = iVar4;
  piVar3[1] = iVar10;
  piVar11[2] = iVar7;
  piVar11[3] = iStack_44;
  *piVar11 = iVar4;
  piVar11[1] = iVar10;
  piVar9[2] = iVar7;
  piVar9[3] = iStack_44;
  *piVar9 = iVar4;
  piVar9[1] = iVar10;
  param_1[2] = iVar7;
  param_1[3] = iStack_44;
  *param_1 = iVar4;
  param_1[1] = iVar10;
  return;
}
