// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005de18、FUN_0007680c、operator_new、FUN_00076450、operator_delete__，操作全局量 LAB_0005e738，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005e60c
// 地址：0x5e60c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0005e60c(int param_1,int param_2)

{
  undefined2 *puVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  void *pvVar14;
  undefined4 uVar15;

  FUN_0005de18();
  if (*(int *)(param_1 + 4) == *(int *)(param_1 + 0xc)) {
    *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 0x1e30);
LAB_0005e738:
    iVar2 = FUN_0007680c(*(undefined4 *)(param_1 + 0x30));
    puVar6 = *(undefined4 **)(iVar2 + 4);
    iVar2 = *(int *)(param_1 + 0x10);
  }
  else {
    if (*(int *)(param_1 + 0x44) == 0) {
      pvVar3 = operator_new(0x40);
      FUN_00076450(pvVar3,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x10),1);
      pvVar14 = *(void **)(param_1 + 0x44);
      *(undefined4 *)(param_1 + 0x44) = 0;
      if (pvVar14 != (void *)0x0) {
        if (*(void **)((int)pvVar14 + 0x2c) != (void *)0x0) {
          operator_delete__(*(void **)((int)pvVar14 + 0x2c));
        }
        if (*(void **)((int)pvVar14 + 0x28) == (void *)0x0) {
          pvVar4 = *(void **)((int)pvVar14 + 0x24);
        }
        else {
          operator_delete__(*(void **)((int)pvVar14 + 0x28));
          pvVar4 = *(void **)((int)pvVar14 + 0x24);
        }
        if (pvVar4 != (void *)0x0) {
          operator_delete__(pvVar4);
        }
        if (*(void **)((int)pvVar14 + 0xc) != (void *)0x0) {
          operator_delete__(*(void **)((int)pvVar14 + 0xc));
        }
        if (*(void **)((int)pvVar14 + 8) != (void *)0x0) {
          operator_delete__(*(void **)((int)pvVar14 + 8));
        }
        if (*(void **)((int)pvVar14 + 4) != (void *)0x0) {
          operator_delete__(*(void **)((int)pvVar14 + 4));
        }
        operator_delete(pvVar14);
      }
      uVar11 = *(undefined4 *)(param_2 + 0x1e30);
      *(void **)(param_1 + 0x44) = pvVar3;
      *(undefined4 *)(param_1 + 0x28) = uVar11;
      if (*(int *)(param_1 + 4) == *(int *)(param_1 + 0xc)) goto LAB_0005e738;
    }
    else {
      *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 0x1e30);
    }
    iVar2 = FUN_0007680c(*(undefined4 *)(param_1 + 0x44));
    puVar6 = *(undefined4 **)(iVar2 + 4);
    iVar2 = *(int *)(param_1 + 0x10);
  }
  if (iVar2 == 1) {
    FUN_000763d0(param_2 + 0x20,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),*puVar6);
    iVar10 = *(int *)(param_1 + 4);
  }
  else {
    param_2 = param_2 + 0x20;
    iVar10 = *(int *)(param_1 + 4);
    if (iVar2 < 1) {
      return;
    }
    puVar6 = puVar6 + -1;
    iVar12 = param_2 + iVar2 * 2;
    do {
      puVar6 = puVar6 + 1;
      puVar7 = (undefined2 *)*puVar6;
      if (iVar10 != 0) {
        iVar5 = 0;
        puVar8 = puVar7;
        do {
          puVar1 = (undefined2 *)(param_2 + iVar5);
          iVar5 = iVar5 + iVar2 * 2;
          puVar9 = puVar8 + 1;
          *puVar8 = *puVar1;
          puVar8 = puVar9;
        } while (puVar9 != puVar7 + iVar10);
      }
      param_2 = param_2 + 2;
    } while (param_2 != iVar12);
  }
  if ((*(int *)(param_1 + 0xc) != iVar10) && (0 < *(int *)(param_1 + 0x10))) {
    iVar2 = 0;
    do {
      uVar11 = *(undefined4 *)(*(int *)(param_1 + 0x50) + iVar2 * 4);
      iVar10 = FUN_0007679c(*(undefined4 *)(param_1 + 0x44));
      uVar15 = *(undefined4 *)(param_1 + 4);
      uVar13 = *(undefined4 *)(*(int *)(iVar10 + 4) + iVar2 * 4);
      iVar12 = FUN_00076780(*(undefined4 *)(param_1 + 0x30));
      iVar10 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      FUN_0007a114(uVar11,uVar13,uVar15,*(undefined4 *)(*(int *)(iVar12 + 4) + iVar10),
                   *(undefined4 *)(param_1 + 0xc));
    } while (iVar2 < *(int *)(param_1 + 0x10));
  }
  return;
}
