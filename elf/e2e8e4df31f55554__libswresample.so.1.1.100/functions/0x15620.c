// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rint，操作全局量 LAB_000157a6，根据条件分支处理，包含循环遍历。
// 名称：FUN_00015620
// 地址：0x15620
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

void FUN_00015620(int param_1,int param_2,int param_3,int *param_4,int param_5)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  float *pfVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  float *pfVar15;
  double dVar16;
  float fVar17;
  double dVar18;
  float fVar19;
  float fVar20;
  int *local_5c;
  int *local_58;
  int *local_54;

  iVar8 = *(int *)(param_3 + 0x84);
  iVar3 = *(int *)(param_1 + 0x74);
  fVar20 = *(float *)(param_1 + 0x6c);
  iVar12 = *(int *)(param_1 + 0x68);
  fVar19 = *(float *)(param_1 + 0x70);
  if (iVar8 < 1) {
    iVar7 = iVar3;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x5c);
    uVar4 = iVar12 - 3U >> 2;
    iVar9 = param_1 + 200;
    local_54 = (int *)(param_3 + -4);
    local_58 = (int *)(param_2 + -4);
    local_5c = param_4;
    do {
      while( true ) {
        piVar5 = local_5c + 1;
        local_54 = local_54 + 1;
        pfVar6 = (float *)*local_54;
        local_58 = local_58 + 1;
        pfVar2 = (float *)*local_58;
        if (param_5 < 1) break;
        pfVar11 = (float *)(*local_5c + iVar1 * 4);
        pfVar10 = pfVar6 + param_5;
        iVar7 = iVar3;
        do {
          fVar17 = *pfVar6;
          pfVar6 = pfVar6 + 1;
          dVar18 = (double)(fVar17 * fVar19);
          if (iVar12 + -2 < 1) {
            iVar14 = 0;
          }
          else {
            iVar14 = param_1;
            pfVar15 = (float *)(iVar9 + iVar7 * 4);
            do {
              iVar13 = iVar14 + 0x10;
              dVar18 = dVar18 - (double)(*(float *)(iVar14 + 0x7c) * pfVar15[1] +
                                         *(float *)(iVar14 + 0x78) * *pfVar15 +
                                         *(float *)(iVar14 + 0x80) * pfVar15[2] +
                                        *(float *)(iVar14 + 0x84) * pfVar15[3]);
              iVar14 = iVar13;
              pfVar15 = pfVar15 + 4;
            } while (param_1 + 0x10 + uVar4 * 0x10 != iVar13);
            iVar14 = (uVar4 + 1) * 4;
          }
          if (iVar14 < iVar12) {
            dVar18 = dVar18 - (double)(*(float *)(iVar9 + (iVar7 + iVar14) * 4) *
                                      *(float *)(param_1 + 0x78 + iVar14 * 4));
          }
          iVar14 = iVar12;
          if (iVar7 != 0) {
            iVar14 = iVar7;
          }
          iVar7 = iVar14 + -1;
          fVar17 = *pfVar11;
          pfVar11 = pfVar11 + 1;
          dVar16 = rint((double)fVar17 + dVar18);
          *(float *)(iVar9 + iVar7 * 4) = (float)(dVar16 - dVar18);
          *(float *)(iVar9 + (iVar7 + iVar12) * 4) = (float)(dVar16 - dVar18);
          *pfVar2 = (float)(dVar16 * (double)fVar20);
          pfVar2 = pfVar2 + 1;
        } while (pfVar10 != pfVar6);
        iVar9 = iVar9 + 0xa0;
        local_5c = piVar5;
        if (param_4 + iVar8 == piVar5) goto LAB_000157a6;
      }
      iVar9 = iVar9 + 0xa0;
      iVar7 = iVar3;
      local_5c = piVar5;
    } while (param_4 + iVar8 != piVar5);
  }
LAB_000157a6:
  *(int *)(param_1 + 0x74) = iVar7;
  return;
}
