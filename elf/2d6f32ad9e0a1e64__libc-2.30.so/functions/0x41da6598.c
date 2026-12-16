// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_41e645a4、LAB_41da65de，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41da6598
// 地址：0x41da6598
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41da6598(undefined4 *param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  byte *pbVar7;
  int *piVar8;
  int iVar9;
  int iVar10;

  pbVar2 = (byte *)*param_1;
  piVar8 = *(int **)(DAT_41e645a4 + (uint)*pbVar2 * 4);
  if (piVar8 != (int *)0x0) {
    pbVar1 = pbVar2 + 1;
    pbVar3 = (byte *)0x0;
    iVar10 = 0;
    iVar9 = 0;
    do {
      puVar4 = (uint *)(piVar8 + 2);
      pbVar7 = pbVar1;
      if (*pbVar1 != 0) {
        puVar5 = puVar4;
        uVar6 = (uint)*pbVar1;
        do {
          puVar4 = puVar5 + 1;
          if (*puVar5 == 0) goto LAB_41da65de;
          if (uVar6 != *puVar5) goto LAB_41da65ec;
          pbVar7 = pbVar7 + 1;
          uVar6 = (uint)*pbVar7;
          puVar5 = puVar4;
        } while (uVar6 != 0);
      }
      if (*puVar4 == 0) {
LAB_41da65de:
        if (iVar10 < (int)pbVar7 - (int)pbVar2) {
          iVar9 = piVar8[1];
          pbVar3 = pbVar7;
          iVar10 = (int)pbVar7 - (int)pbVar2;
        }
      }
LAB_41da65ec:
      piVar8 = (int *)*piVar8;
    } while (piVar8 != (int *)0x0);
    if (iVar9 != 0) {
      *(ushort *)(param_2 + 0xe) = (ushort)iVar9 | *(ushort *)(param_2 + 0xe);
      *param_1 = pbVar3;
      return 0;
    }
  }
  return 1;
}
