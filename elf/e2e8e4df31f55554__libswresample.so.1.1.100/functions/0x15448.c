// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、rint、NAN，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00015448
// 地址：0x15448
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

void FUN_00015448(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  float *pfVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  float *pfVar14;
  uint in_fpscr;
  double dVar15;
  double dVar16;
  float fVar17;
  float fVar18;
  undefined4 uVar19;
  float fVar20;
  double dVar21;
  int local_64;
  int *local_60;
  int *local_5c;

  iVar4 = *(int *)(param_3 + 0x84);
  iVar7 = *(int *)(param_1 + 0x74);
  fVar18 = *(float *)(param_1 + 0x6c);
  iVar11 = *(int *)(param_1 + 0x68);
  fVar17 = *(float *)(param_1 + 0x70);
  if (0 < iVar4) {
    uVar5 = iVar11 - 3U >> 2;
    local_5c = (int *)(param_4 + -4);
    iVar8 = param_1 + 200;
    local_60 = (int *)(param_2 + -4);
    local_64 = 0;
    while( true ) {
      local_5c = local_5c + 1;
      puVar12 = *(undefined4 **)(param_3 + local_64 * 4);
      local_60 = local_60 + 1;
      if (0 < param_5) {
        pfVar10 = (float *)(*local_5c + *(int *)(param_1 + 0x5c) * 4);
        puVar9 = (undefined4 *)(*local_60 + -4);
        puVar6 = puVar12 + param_5;
        do {
          uVar19 = *puVar12;
          puVar12 = puVar12 + 1;
          fVar20 = (float)VectorSignedToFloat(uVar19,(byte)(in_fpscr >> 0x16) & 3);
          dVar21 = (double)(fVar20 * fVar17);
          if (iVar11 + -2 < 1) {
            iVar4 = 0;
          }
          else {
            iVar4 = param_1;
            pfVar14 = (float *)(iVar8 + iVar7 * 4);
            do {
              iVar13 = iVar4 + 0x10;
              dVar21 = dVar21 - (double)(*(float *)(iVar4 + 0x7c) * pfVar14[1] +
                                         *(float *)(iVar4 + 0x78) * *pfVar14 +
                                         *(float *)(iVar4 + 0x80) * pfVar14[2] +
                                        *(float *)(iVar4 + 0x84) * pfVar14[3]);
              iVar4 = iVar13;
              pfVar14 = pfVar14 + 4;
            } while (param_1 + 0x10 + uVar5 * 0x10 != iVar13);
            iVar4 = (uVar5 + 1) * 4;
          }
          if (iVar4 < iVar11) {
            dVar21 = dVar21 - (double)(*(float *)(iVar8 + (iVar7 + iVar4) * 4) *
                                      *(float *)(param_1 + 0x78 + iVar4 * 4));
          }
          iVar4 = iVar11;
          if (iVar7 != 0) {
            iVar4 = iVar7;
          }
          iVar7 = iVar4 + -1;
          fVar20 = *pfVar10;
          pfVar10 = pfVar10 + 1;
          dVar15 = rint((double)fVar20 + dVar21);
          dVar16 = dVar15 * (double)fVar18;
          uVar1 = in_fpscr & 0xfffffff;
          uVar2 = uVar1 | (uint)(dVar16 < 2147483647.0) << 0x1f |
                  (uint)(dVar16 == 2147483647.0) << 0x1e;
          in_fpscr = uVar2 | (uint)NAN(dVar16) << 0x1c;
          *(float *)(iVar8 + iVar7 * 4) = (float)(dVar15 - dVar21);
          bVar3 = (byte)(uVar2 >> 0x18);
          *(float *)(iVar8 + (iVar7 + iVar11) * 4) = (float)(dVar15 - dVar21);
          if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
            uVar1 = uVar1 | (uint)(dVar16 < -2147483648.0) << 0x1f |
                    (uint)(dVar16 == -2147483648.0) << 0x1e;
            in_fpscr = uVar1 | (uint)NAN(dVar16) << 0x1c;
            bVar3 = (byte)(uVar1 >> 0x18);
            if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
              uVar19 = 0x80000000;
            }
            else {
              uVar19 = (undefined4)(longlong)dVar16;
            }
          }
          else {
            uVar19 = 0x7fffffff;
          }
          puVar9 = puVar9 + 1;
          *puVar9 = uVar19;
        } while (puVar6 != puVar12);
        iVar4 = *(int *)(param_3 + 0x84);
      }
      iVar8 = iVar8 + 0xa0;
      local_64 = local_64 + 1;
      if (iVar4 <= local_64) break;
      iVar7 = *(int *)(param_1 + 0x74);
    }
  }
  *(int *)(param_1 + 0x74) = iVar7;
  return;
}
