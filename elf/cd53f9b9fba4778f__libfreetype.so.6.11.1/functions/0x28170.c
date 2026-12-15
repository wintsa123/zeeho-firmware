// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x210、0x10000、0xffff。
// 名称：FUN_00028170
// 地址：0x28170
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00028170(int param_1,uint param_2,int param_3)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  int *piVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;

  piVar7 = *(int **)(param_1 + 0x210);
  if (piVar7 == (int *)0x0) {
    return 6;
  }
  uVar11 = piVar7[1];
  if (uVar11 != param_2) {
    return 6;
  }
  iVar3 = *piVar7;
  if (iVar3 != 0) {
    puVar5 = (uint *)piVar7[0x22];
    uVar10 = 0;
    puVar6 = puVar5;
    do {
      uVar2 = 0x10000;
      if (uVar11 != 0) {
        puVar9 = (uint *)(param_3 + -4);
        uVar2 = 0x10000;
        uVar8 = 0;
        do {
          puVar9 = puVar9 + 1;
          uVar4 = *puVar9;
          if (0xffff < (int)uVar4) {
            uVar4 = 0x10000;
          }
          uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
          if ((1 << (uVar8 & 0xff) & uVar10) == 0) {
            uVar4 = 0x10000 - uVar4;
          }
          lVar1 = (longlong)(int)uVar4 * (longlong)(int)uVar2 +
                  (ulonglong)((int)((longlong)(int)uVar4 * (longlong)(int)uVar2 >> 0x3f) + 0x8000);
          uVar2 = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
          uVar8 = uVar8 + 1;
        } while (uVar11 != uVar8);
      }
      puVar9 = puVar6 + 1;
      *puVar6 = uVar2;
      uVar10 = uVar10 + 1;
      puVar6 = puVar9;
    } while (puVar9 != puVar5 + iVar3);
  }
  return 0;
}
