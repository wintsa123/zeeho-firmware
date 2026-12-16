// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rint，操作全局量 LAB_00015956，根据条件分支处理，包含循环遍历。
// 名称：FUN_000157d4
// 地址：0x157d4
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

void FUN_000157d4(int param_1,int param_2,int param_3,int *param_4,int param_5)

{
  undefined8 uVar1;
  int iVar2;
  double *pdVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  double *pdVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  double *pdVar11;
  float *pfVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  float *pfVar16;
  float fVar17;
  double dVar18;
  double dVar19;
  int *local_64;
  int *local_60;
  int *local_5c;

  iVar9 = *(int *)(param_3 + 0x84);
  iVar4 = *(int *)(param_1 + 0x74);
  iVar13 = *(int *)(param_1 + 0x68);
  uVar1 = *(undefined8 *)(param_1 + 0x6c);
  if (iVar9 < 1) {
    iVar8 = iVar4;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x5c);
    uVar5 = iVar13 - 3U >> 2;
    iVar10 = param_1 + 200;
    local_5c = (int *)(param_3 + -4);
    local_60 = (int *)(param_2 + -4);
    local_64 = param_4;
    do {
      while( true ) {
        piVar6 = local_64 + 1;
        local_5c = local_5c + 1;
        pdVar7 = (double *)*local_5c;
        local_60 = local_60 + 1;
        pdVar3 = (double *)*local_60;
        if (param_5 < 1) break;
        pfVar12 = (float *)(*local_64 + iVar2 * 4);
        pdVar11 = pdVar7 + param_5;
        iVar8 = iVar4;
        do {
          dVar19 = *pdVar7;
          pdVar7 = pdVar7 + 1;
          dVar19 = dVar19 * (double)(float)((ulonglong)uVar1 >> 0x20);
          if (iVar13 + -2 < 1) {
            iVar15 = 0;
          }
          else {
            iVar15 = param_1;
            pfVar16 = (float *)(iVar10 + iVar8 * 4);
            do {
              iVar14 = iVar15 + 0x10;
              dVar19 = dVar19 - (double)(*(float *)(iVar15 + 0x7c) * pfVar16[1] +
                                         *(float *)(iVar15 + 0x78) * *pfVar16 +
                                         *(float *)(iVar15 + 0x80) * pfVar16[2] +
                                        *(float *)(iVar15 + 0x84) * pfVar16[3]);
              iVar15 = iVar14;
              pfVar16 = pfVar16 + 4;
            } while (param_1 + 0x10 + uVar5 * 0x10 != iVar14);
            iVar15 = (uVar5 + 1) * 4;
          }
          if (iVar15 < iVar13) {
            dVar19 = dVar19 - (double)(*(float *)(iVar10 + (iVar8 + iVar15) * 4) *
                                      *(float *)(param_1 + 0x78 + iVar15 * 4));
          }
          iVar15 = iVar13;
          if (iVar8 != 0) {
            iVar15 = iVar8;
          }
          iVar8 = iVar15 + -1;
          fVar17 = *pfVar12;
          pfVar12 = pfVar12 + 1;
          dVar18 = rint((double)fVar17 + dVar19);
          *(float *)(iVar10 + iVar8 * 4) = (float)(dVar18 - dVar19);
          *(float *)(iVar10 + (iVar8 + iVar13) * 4) = (float)(dVar18 - dVar19);
          *pdVar3 = dVar18 * (double)(float)uVar1;
          pdVar3 = pdVar3 + 1;
        } while (pdVar11 != pdVar7);
        iVar10 = iVar10 + 0xa0;
        local_64 = piVar6;
        if (param_4 + iVar9 == piVar6) goto LAB_00015956;
      }
      iVar10 = iVar10 + 0xa0;
      iVar8 = iVar4;
      local_64 = piVar6;
    } while (param_4 + iVar9 != piVar6);
  }
LAB_00015956:
  *(int *)(param_1 + 0x74) = iVar8;
  return;
}
