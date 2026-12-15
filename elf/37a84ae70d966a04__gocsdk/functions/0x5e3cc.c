// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005e0cc、operator_new、operator_new__、operator_delete__、operator_delete，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0005e3cc
// 地址：0x5e3cc
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int FUN_0005e3cc(int param_1)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  void *pvVar6;
  undefined2 *puVar7;
  int iVar8;
  int *piVar10;
  int *piVar9;
  int iVar11;
  uint uVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined2 *puVar15;
  short *psVar16;
  int iVar17;

  if (*(int *)(param_1 + 0x10) == 1) {
    piVar2 = (int *)FUN_0005e0cc(param_1,0);
    iVar8 = *piVar2;
  }
  else {
    if (*(char *)(param_1 + 0x24) == '\0') {
      if (*(int *)(param_1 + 0x3c) == 0) {
        puVar4 = operator_new(0x1c);
        uVar12 = *(uint *)(param_1 + 0x20);
        if (uVar12 < 0x3f800001) {
          uVar5 = uVar12 << 1;
        }
        else {
          uVar5 = 0xffffffff;
        }
        puVar15 = operator_new__(uVar5);
        if (uVar12 != 0) {
          uVar5 = 0;
          puVar7 = puVar15;
          do {
            uVar5 = uVar5 + 1;
            *puVar7 = 0;
            puVar7 = puVar7 + 1;
          } while (uVar5 != uVar12);
        }
        *puVar4 = puVar15;
        pvVar6 = operator_new__(4);
        puVar4[1] = pvVar6;
        pvVar6 = operator_new__(4);
        puVar4[2] = pvVar6;
        puVar4[3] = uVar12;
        puVar4[4] = uVar12;
        puVar4[5] = 1;
        puVar4[6] = 1;
        *(undefined4 *)puVar4[1] = *puVar4;
        *(undefined4 *)puVar4[2] = *(undefined4 *)puVar4[1];
        puVar13 = *(undefined4 **)(param_1 + 0x3c);
        *(undefined4 *)(param_1 + 0x3c) = 0;
        if (puVar13 != (undefined4 *)0x0) {
          if ((void *)puVar13[2] != (void *)0x0) {
            operator_delete__((void *)puVar13[2]);
          }
          if ((void *)puVar13[1] == (void *)0x0) {
            pvVar6 = (void *)*puVar13;
          }
          else {
            operator_delete__((void *)puVar13[1]);
            pvVar6 = (void *)*puVar13;
          }
          if (pvVar6 != (void *)0x0) {
            operator_delete__(pvVar6);
          }
          operator_delete(puVar13);
        }
        *(undefined4 **)(param_1 + 0x3c) = puVar4;
      }
      piVar2 = (int *)FUN_0005e134(param_1,0);
      iVar14 = *(int *)(param_1 + 0x20);
      iVar17 = *(int *)(param_1 + 0x18);
      iVar8 = **(int **)(*(int *)(param_1 + 0x3c) + 4);
      if (iVar14 != 0) {
        iVar11 = 0;
        psVar16 = (short *)(*piVar2 + -2);
        puVar15 = (undefined2 *)(iVar8 + -2);
        do {
          psVar16 = psVar16 + 1;
          iVar3 = (int)*psVar16;
          if (1 < iVar17) {
            piVar9 = piVar2 + 1;
            do {
              piVar10 = piVar9 + 1;
              iVar3 = iVar3 + *(short *)(*piVar9 + iVar11);
              piVar9 = piVar10;
            } while (piVar10 != piVar2 + iVar17);
          }
          iVar11 = iVar11 + 2;
          uVar1 = FUN_00087e38(iVar3,iVar17);
          puVar15 = puVar15 + 1;
          *puVar15 = uVar1;
        } while (iVar11 != iVar14 * 2);
      }
      *(undefined1 *)(param_1 + 0x24) = 1;
      return iVar8;
    }
    iVar8 = **(int **)(*(int *)(param_1 + 0x3c) + 4);
  }
  return iVar8;
}
