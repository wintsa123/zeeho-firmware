// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005de18、operator_new、FUN_00076450、operator_delete__、operator_delete，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0005de3c
// 地址：0x5de3c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0005de3c(int param_1,int *param_2,int param_3)

{
  int iVar1;
  char cVar2;
  void *pvVar3;
  void *pvVar4;
  float *pfVar5;
  int iVar6;
  int *piVar8;
  int *piVar7;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  void *pvVar12;
  int iVar13;
  float *pfVar14;
  uint in_fpscr;
  float fVar15;
  float fVar16;

  FUN_0005de18();
  if ((*(int *)(param_1 + 8) < 2) || (*(int *)(param_1 + 0x10) != 1)) {
    if (*(char *)(param_3 + 8) != '\0') {
      *(int *)(param_1 + 0x2c) = param_2[*(int *)(param_3 + 4)];
    }
  }
  else {
    if (*(int *)(param_1 + 0x44) == 0) {
      pvVar3 = operator_new(0x40);
      FUN_00076450(pvVar3,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x10),1);
      pvVar12 = *(void **)(param_1 + 0x44);
      *(undefined4 *)(param_1 + 0x44) = 0;
      if (pvVar12 != (void *)0x0) {
        if (*(void **)((int)pvVar12 + 0x2c) != (void *)0x0) {
          operator_delete__(*(void **)((int)pvVar12 + 0x2c));
        }
        if (*(void **)((int)pvVar12 + 0x28) == (void *)0x0) {
          pvVar4 = *(void **)((int)pvVar12 + 0x24);
        }
        else {
          operator_delete__(*(void **)((int)pvVar12 + 0x28));
          pvVar4 = *(void **)((int)pvVar12 + 0x24);
        }
        if (pvVar4 != (void *)0x0) {
          operator_delete__(pvVar4);
        }
        if (*(void **)((int)pvVar12 + 0xc) != (void *)0x0) {
          operator_delete__(*(void **)((int)pvVar12 + 0xc));
        }
        if (*(void **)((int)pvVar12 + 8) != (void *)0x0) {
          operator_delete__(*(void **)((int)pvVar12 + 8));
        }
        if (*(void **)((int)pvVar12 + 4) != (void *)0x0) {
          operator_delete__(*(void **)((int)pvVar12 + 4));
        }
        operator_delete(pvVar12);
      }
      cVar2 = *(char *)(param_3 + 8);
      *(void **)(param_1 + 0x44) = pvVar3;
    }
    else {
      cVar2 = *(char *)(param_3 + 8);
    }
    if (cVar2 != '\0') {
      *(int *)(param_1 + 0x2c) = param_2[*(int *)(param_3 + 4)];
    }
    iVar9 = *(int *)(param_1 + 4);
    iVar13 = *(int *)(param_1 + 8);
    iVar6 = FUN_00076780();
    pfVar5 = (float *)**(int **)(iVar6 + 4);
    if (iVar9 != 0) {
      fVar15 = (float)VectorSignedToFloat(iVar13,(byte)(in_fpscr >> 0x16) & 3);
      pfVar14 = (float *)*param_2;
      iVar6 = 0;
      do {
        fVar16 = *pfVar14;
        pfVar14 = pfVar14 + 1;
        if (1 < iVar13) {
          piVar7 = param_2 + 1;
          do {
            piVar8 = piVar7 + 1;
            fVar16 = fVar16 + *(float *)(*piVar7 + iVar6);
            piVar7 = piVar8;
          } while (piVar8 != param_2 + iVar13);
        }
        iVar6 = iVar6 + 4;
        *pfVar5 = fVar16 / fVar15;
        pfVar5 = pfVar5 + 1;
      } while (iVar6 != iVar9 * 4);
    }
    iVar6 = FUN_0007679c(*(undefined4 *)(param_1 + 0x44));
    param_2 = *(int **)(iVar6 + 4);
  }
  iVar6 = *(int *)(param_1 + 4);
  iVar13 = *(int *)(param_1 + 0xc);
  iVar9 = *(int *)(param_1 + 0x10);
  if (iVar6 != iVar13) {
    if (0 < iVar9) {
      param_2 = param_2 + -1;
      iVar10 = 0;
      while( true ) {
        param_2 = param_2 + 1;
        iVar9 = iVar10 * 4;
        iVar1 = iVar10 * 4;
        iVar10 = iVar10 + 1;
        FUN_0007a114(*(undefined4 *)(*(int *)(param_1 + 0x50) + iVar9),*param_2,iVar6,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x4c) + 4) + iVar1),iVar13);
        iVar9 = *(int *)(param_1 + 0x10);
        if (iVar9 <= iVar10) break;
        iVar6 = *(int *)(param_1 + 4);
        iVar13 = *(int *)(param_1 + 0xc);
      }
    }
    param_2 = *(int **)(*(int *)(param_1 + 0x4c) + 4);
  }
  if (0 < iVar9) {
    param_2 = param_2 + -1;
    iVar6 = 0;
    do {
      param_2 = param_2 + 1;
      iVar10 = *param_2;
      uVar11 = *(undefined4 *)(param_1 + 0xc);
      iVar13 = FUN_00076780(*(undefined4 *)(param_1 + 0x30));
      iVar9 = iVar6 * 4;
      iVar6 = iVar6 + 1;
      FUN_00076348(iVar10,uVar11,*(undefined4 *)(*(int *)(iVar13 + 4) + iVar9));
    } while (iVar6 < *(int *)(param_1 + 0x10));
  }
  return;
}
