// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00088518，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00047680
// 地址：0x47680
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00047680(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;

  iVar6 = *(int *)(param_1 + 0x410);
  puVar4 = (undefined4 *)(param_1 + 0x28bc);
  pfVar5 = (float *)(param_1 + 0x850);
  iVar3 = 0;
  pfVar7 = (float *)*param_3;
  do {
    piVar2 = (int *)*puVar4;
    *pfVar7 = 0.0;
    iVar1 = *piVar2;
    pfVar7[1] = 0.0;
    fVar12 = *pfVar7;
    if (iVar6 < 1) {
      fVar13 = pfVar7[1];
    }
    else {
      fVar13 = pfVar7[1];
      piVar2 = param_2;
      puVar9 = (undefined4 *)(iVar1 + 4);
      do {
        piVar8 = piVar2 + 1;
        uVar10 = FUN_00088518(*(undefined4 *)(*piVar2 + iVar3),((undefined4 *)(*piVar2 + iVar3))[1],
                              puVar9[-1],*puVar9);
        fVar12 = fVar12 + (float)uVar10;
        fVar13 = fVar13 + (float)((ulonglong)uVar10 >> 0x20);
        *pfVar7 = fVar12;
        pfVar7[1] = fVar13;
        piVar2 = piVar8;
        puVar9 = puVar9 + 2;
      } while (piVar8 != param_2 + iVar6);
    }
    fVar11 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    iVar3 = iVar3 + 8;
    puVar4 = puVar4 + 0xf;
    fVar11 = fVar11 + fVar11;
    *pfVar7 = fVar11 * fVar12;
    pfVar7[1] = fVar11 * fVar13;
    pfVar7 = pfVar7 + 2;
  } while (iVar3 != 0x408);
  return;
}
