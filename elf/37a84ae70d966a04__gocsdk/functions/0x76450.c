// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new__、FUN_00087bc0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00076450
// 地址：0x76450
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined1 * FUN_00076450(undefined1 *param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  undefined2 *puVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined2 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;

  uVar13 = param_2 * param_3;
  *param_1 = 1;
  if (uVar13 < 0x3f800001) {
    uVar1 = uVar13 * 2;
  }
  else {
    uVar1 = 0xffffffff;
  }
  puVar2 = operator_new__(uVar1);
  if (uVar13 != 0) {
    uVar1 = 0;
    puVar9 = puVar2;
    do {
      uVar1 = uVar1 + 1;
      *puVar9 = 0;
      puVar9 = puVar9 + 1;
    } while (uVar1 != uVar13);
  }
  uVar1 = param_4 * param_3;
  *(undefined2 **)(param_1 + 4) = puVar2;
  if (uVar1 < 0x1fc00001) {
    uVar6 = uVar1 * 4;
    pvVar3 = operator_new__(uVar6);
    *(void **)(param_1 + 8) = pvVar3;
  }
  else {
    uVar6 = 0xffffffff;
    pvVar3 = operator_new__(0xffffffff);
    *(void **)(param_1 + 8) = pvVar3;
  }
  pvVar3 = operator_new__(uVar6);
  *(void **)(param_1 + 0xc) = pvVar3;
  *(int *)(param_1 + 0x10) = param_2;
  iVar4 = FUN_00087bc0(param_2,param_4);
  *(int *)(param_1 + 0x14) = iVar4;
  *(int *)(param_1 + 0x18) = param_3;
  *(int *)(param_1 + 0x1c) = param_4;
  if (0 < param_3) {
    iVar15 = 0;
    iVar16 = 0;
    iVar14 = 0;
    do {
      if (param_4 != 0) {
        iVar12 = iVar14 << 2;
        iVar8 = 0;
        iVar5 = iVar16;
        iVar17 = iVar15;
        do {
          iVar8 = iVar8 + 1;
          iVar10 = *(int *)(param_1 + 4) + iVar5;
          iVar5 = iVar5 + iVar4 * 2;
          *(int *)(*(int *)(param_1 + 8) + iVar12) = iVar10;
          puVar7 = (undefined4 *)(*(int *)(param_1 + 8) + iVar12);
          iVar12 = iVar12 + param_3 * 4;
          *(undefined4 *)(*(int *)(param_1 + 0xc) + iVar17) = *puVar7;
          iVar17 = iVar17 + 4;
        } while (iVar8 != param_4);
      }
      iVar14 = iVar14 + 1;
      iVar15 = iVar15 + param_4 * 4;
      iVar16 = iVar16 + param_2 * 2;
    } while (iVar14 != param_3);
  }
  param_1[0x20] = 1;
  if (uVar13 < 0x1fc00001) {
    uVar6 = uVar13 * 4;
  }
  else {
    uVar6 = 0xffffffff;
  }
  puVar7 = operator_new__(uVar6);
  if (uVar13 != 0) {
    uVar6 = 0;
    puVar11 = puVar7;
    do {
      uVar6 = uVar6 + 1;
      *puVar11 = 0;
      puVar11 = puVar11 + 1;
    } while (uVar6 != uVar13);
  }
  *(undefined4 **)(param_1 + 0x24) = puVar7;
  if (uVar1 < 0x1fc00001) {
    uVar1 = uVar1 * 4;
    pvVar3 = operator_new__(uVar1);
    *(void **)(param_1 + 0x28) = pvVar3;
  }
  else {
    uVar1 = 0xffffffff;
    pvVar3 = operator_new__(0xffffffff);
    *(void **)(param_1 + 0x28) = pvVar3;
  }
  pvVar3 = operator_new__(uVar1);
  *(void **)(param_1 + 0x2c) = pvVar3;
  *(int *)(param_1 + 0x30) = param_2;
  *(int *)(param_1 + 0x34) = iVar4;
  *(int *)(param_1 + 0x38) = param_3;
  *(int *)(param_1 + 0x3c) = param_4;
  if (0 < param_3) {
    iVar15 = 0;
    iVar16 = 0;
    iVar14 = 0;
    do {
      if (param_4 != 0) {
        iVar12 = iVar14 << 2;
        iVar8 = 0;
        iVar5 = iVar15;
        iVar17 = iVar16;
        do {
          iVar8 = iVar8 + 1;
          iVar10 = *(int *)(param_1 + 0x24) + iVar17;
          iVar17 = iVar17 + iVar4 * 4;
          *(int *)(*(int *)(param_1 + 0x28) + iVar12) = iVar10;
          puVar7 = (undefined4 *)(*(int *)(param_1 + 0x28) + iVar12);
          iVar12 = iVar12 + param_3 * 4;
          *(undefined4 *)(*(int *)(param_1 + 0x2c) + iVar5) = *puVar7;
          iVar5 = iVar5 + 4;
        } while (iVar8 != param_4);
      }
      iVar14 = iVar14 + 1;
      iVar15 = iVar15 + param_4 * 4;
      iVar16 = iVar16 + param_2 * 4;
    } while (iVar14 != param_3);
  }
  return param_1;
}
