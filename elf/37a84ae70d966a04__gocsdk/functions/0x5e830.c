// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_00076450、operator_delete__、operator_delete、FUN_00076780，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0005e830
// 地址：0x5e830
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0005e830(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  undefined2 *puVar5;
  int iVar6;
  int iVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  undefined2 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  void *pvVar13;
  undefined4 uVar14;
  undefined4 uVar15;

  *(undefined4 *)(param_2 + 0x1e30) = *(undefined4 *)(param_1 + 0x28);
  if (param_3 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x30);
    if (*(int *)(param_1 + 0xc) == *(int *)(param_1 + 0x14)) {
      iVar7 = *(int *)(param_1 + 0x18);
    }
    else {
      if (*(int *)(param_1 + 0x48) == 0) {
        pvVar3 = operator_new(0x40);
        FUN_00076450(pvVar3,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),1);
        pvVar13 = *(void **)(param_1 + 0x48);
        *(undefined4 *)(param_1 + 0x48) = 0;
        if (pvVar13 != (void *)0x0) {
          if (*(void **)((int)pvVar13 + 0x2c) != (void *)0x0) {
            operator_delete__(*(void **)((int)pvVar13 + 0x2c));
          }
          if (*(void **)((int)pvVar13 + 0x28) == (void *)0x0) {
            pvVar4 = *(void **)((int)pvVar13 + 0x24);
          }
          else {
            operator_delete__(*(void **)((int)pvVar13 + 0x28));
            pvVar4 = *(void **)((int)pvVar13 + 0x24);
          }
          if (pvVar4 != (void *)0x0) {
            operator_delete__(pvVar4);
          }
          if (*(void **)((int)pvVar13 + 0xc) != (void *)0x0) {
            operator_delete__(*(void **)((int)pvVar13 + 0xc));
          }
          if (*(void **)((int)pvVar13 + 8) != (void *)0x0) {
            operator_delete__(*(void **)((int)pvVar13 + 8));
          }
          if (*(void **)((int)pvVar13 + 4) != (void *)0x0) {
            operator_delete__(*(void **)((int)pvVar13 + 4));
          }
          operator_delete(pvVar13);
        }
        *(void **)(param_1 + 0x48) = pvVar3;
      }
      iVar7 = *(int *)(param_1 + 0x18);
      if (0 < iVar7) {
        iVar11 = 0;
        do {
          uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x5c) + iVar11 * 4);
          iVar7 = FUN_00076780(*(undefined4 *)(param_1 + 0x30));
          uVar15 = *(undefined4 *)(param_1 + 0xc);
          uVar14 = *(undefined4 *)(*(int *)(iVar7 + 4) + iVar11 * 4);
          iVar2 = FUN_00076780(*(undefined4 *)(param_1 + 0x48));
          iVar7 = iVar11 * 4;
          iVar11 = iVar11 + 1;
          FUN_0007a114(uVar1,uVar14,uVar15,*(undefined4 *)(*(int *)(iVar2 + 4) + iVar7),
                       *(undefined4 *)(param_1 + 0x14));
          iVar7 = *(int *)(param_1 + 0x18);
        } while (iVar11 < iVar7);
      }
      uVar1 = *(undefined4 *)(param_1 + 0x48);
    }
    if (*(int *)(param_2 + 0x1e28) == iVar7) {
      iVar7 = FUN_0007680c(uVar1);
      param_2 = param_2 + 0x20;
      iVar11 = *(int *)(param_1 + 0xc);
      if (0 < *(int *)(param_1 + 0x18)) {
        iVar2 = *(int *)(param_1 + 0x18) * 2;
        puVar12 = (undefined4 *)(*(int *)(iVar7 + 4) + -4);
        iVar7 = param_2 + iVar2;
        do {
          puVar12 = puVar12 + 1;
          puVar5 = (undefined2 *)*puVar12;
          if (iVar11 != 0) {
            iVar6 = 0;
            puVar10 = puVar5;
            do {
              puVar8 = puVar10 + 1;
              *(undefined2 *)(param_2 + iVar6) = *puVar10;
              iVar6 = iVar6 + iVar2;
              puVar10 = puVar8;
            } while (puVar8 != puVar5 + iVar11);
          }
          param_2 = param_2 + 2;
        } while (param_2 != iVar7);
        return;
      }
    }
    else {
      iVar7 = FUN_0007680c(uVar1);
      iVar11 = *(int *)(param_2 + 0x1e28);
      puVar5 = (undefined2 *)**(undefined4 **)(iVar7 + 4);
      if (0 < *(int *)(param_1 + 0xc)) {
        puVar10 = puVar5 + *(int *)(param_1 + 0xc);
        iVar7 = 0;
        do {
          iVar2 = iVar7;
          if (0 < iVar11) {
            iVar2 = iVar11 + iVar7;
            puVar8 = (undefined2 *)(param_2 + 0x20 + iVar7 * 2);
            do {
              puVar9 = puVar8 + 1;
              *puVar8 = *puVar5;
              puVar8 = puVar9;
            } while (puVar9 != (undefined2 *)(param_2 + 0x20 + iVar2 * 2));
          }
          puVar5 = puVar5 + 1;
          iVar7 = iVar2;
        } while (puVar5 != puVar10);
      }
    }
  }
  return;
}
