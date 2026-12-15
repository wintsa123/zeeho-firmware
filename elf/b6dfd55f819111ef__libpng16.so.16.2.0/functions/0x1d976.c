// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x3aa、0x3ac、0x8000。
// 名称：FUN_0001d976
// 地址：0x1d976
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

int FUN_0001d976(int param_1,int *param_2,byte *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  byte bVar6;
  ushort uVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint uVar11;
  byte bVar12;
  byte *pbVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;

  bVar6 = *(byte *)(param_2 + 2);
  if ((bVar6 & 3) == 2) {
    uVar15 = (uint)*(ushort *)(param_1 + 0x3aa);
    uVar14 = (uint)*(ushort *)(param_1 + 0x3ac);
    iVar1 = 0x8000 - (uVar15 + uVar14);
    iVar2 = *param_2;
    if (*(char *)((int)param_2 + 9) == '\b') {
      iVar8 = *(int *)(param_1 + 0x2e0);
      if ((iVar8 == 0) || (iVar16 = *(int *)(param_1 + 0x2e4), iVar16 == 0)) {
        iVar3 = 0;
        pbVar10 = param_3;
        for (iVar8 = iVar3; iVar8 != iVar2; iVar8 = iVar8 + 1) {
          uVar11 = (uint)*param_3;
          pbVar13 = pbVar10 + 1;
          bVar12 = param_3[2];
          if ((uVar11 != param_3[1]) || (uVar11 != bVar12)) {
            iVar3 = 1;
            bVar12 = (byte)((iVar1 * (uint)bVar12 + uVar15 * uVar11 + uVar14 * param_3[1] & 0x7fffff
                            ) >> 0xf);
          }
          *pbVar10 = bVar12;
          if ((bVar6 & 4) == 0) {
            param_3 = param_3 + 3;
          }
          else {
            pbVar9 = param_3 + 3;
            pbVar13 = pbVar10 + 2;
            param_3 = param_3 + 4;
            pbVar10[1] = *pbVar9;
          }
          pbVar10 = pbVar13;
        }
      }
      else {
        iVar3 = 0;
        pbVar10 = param_3;
        for (iVar17 = 0; iVar17 != iVar2; iVar17 = iVar17 + 1) {
          bVar12 = *pbVar10;
          uVar11 = (uint)bVar12;
          if ((uVar11 == pbVar10[1]) && (uVar11 == pbVar10[2])) {
            if (*(int *)(param_1 + 0x2d8) != 0) {
              bVar12 = *(byte *)(*(int *)(param_1 + 0x2d8) + uVar11);
            }
            *param_3 = bVar12;
          }
          else {
            *param_3 = *(byte *)(iVar8 + (iVar1 * (uint)*(byte *)(iVar16 + (uint)pbVar10[2]) +
                                          uVar15 * *(byte *)(iVar16 + uVar11) +
                                          uVar14 * *(byte *)(iVar16 + (uint)pbVar10[1]) + 0x4000 >>
                                         0xf));
            iVar3 = 1;
          }
          pbVar13 = param_3 + 1;
          if ((bVar6 & 4) == 0) {
            pbVar10 = pbVar10 + 3;
            param_3 = pbVar13;
          }
          else {
            pbVar9 = pbVar10 + 3;
            pbVar10 = pbVar10 + 4;
            param_3 = param_3 + 2;
            *pbVar13 = *pbVar9;
          }
        }
      }
    }
    else {
      iVar8 = *(int *)(param_1 + 0x2ec);
      if ((iVar8 == 0) || (iVar16 = *(int *)(param_1 + 0x2e8), iVar16 == 0)) {
        iVar3 = 0;
        pbVar10 = param_3;
        for (iVar8 = iVar3; iVar8 != iVar2; iVar8 = iVar8 + 1) {
          uVar11 = (uint)CONCAT11(*param_3,param_3[1]);
          if (uVar11 == CONCAT11(param_3[2],param_3[3])) {
            if (uVar11 != CONCAT11(param_3[4],param_3[5])) {
              iVar3 = 1;
            }
          }
          else {
            iVar3 = 1;
          }
          uVar11 = iVar1 * (uint)CONCAT11(param_3[4],param_3[5]) +
                   uVar15 * uVar11 + uVar14 * CONCAT11(param_3[2],param_3[3]) + 0x4000;
          pbVar10[1] = (byte)(uVar11 >> 0xf);
          *pbVar10 = (byte)((uVar11 & 0x7fffffff) >> 0x17);
          if ((bVar6 & 4) == 0) {
            pbVar13 = param_3 + 6;
            pbVar9 = pbVar10 + 2;
          }
          else {
            pbVar9 = pbVar10 + 4;
            pbVar13 = param_3 + 8;
            pbVar10[2] = param_3[6];
            pbVar10[3] = param_3[7];
          }
          param_3 = pbVar13;
          pbVar10 = pbVar9;
        }
      }
      else {
        iVar3 = 0;
        pbVar10 = param_3;
        for (iVar17 = 0; iVar17 != iVar2; iVar17 = iVar17 + 1) {
          bVar12 = *param_3;
          uVar7 = CONCAT11(bVar12,param_3[1]);
          uVar11 = (uint)uVar7;
          if ((uVar11 == CONCAT11(param_3[2],param_3[3])) &&
             (uVar11 == CONCAT11(param_3[4],param_3[5]))) {
            if (*(int *)(param_1 + 0x2dc) != 0) {
              uVar7 = *(ushort *)
                       (*(int *)(*(int *)(param_1 + 0x2dc) +
                                ((int)(uVar11 & 0xff) >> (*(uint *)(param_1 + 0x2d0) & 0xff)) * 4) +
                       (uint)bVar12 * 2);
            }
          }
          else {
            uVar4 = *(uint *)(param_1 + 0x2d0);
            uVar11 = iVar1 * (uint)*(ushort *)
                                    (*(int *)(iVar8 + ((int)(uint)param_3[5] >> (uVar4 & 0xff)) * 4)
                                    + (uint)param_3[4] * 2) +
                     uVar14 * *(ushort *)
                               (*(int *)(iVar8 + ((int)(uint)param_3[3] >> (uVar4 & 0xff)) * 4) +
                               (uint)param_3[2] * 2) +
                     uVar15 * *(ushort *)
                               (*(int *)(iVar8 + ((int)(uVar11 & 0xff) >> (uVar4 & 0xff)) * 4) +
                               (uint)bVar12 * 2) + 0x4000;
            iVar3 = 1;
            uVar7 = *(ushort *)
                     (*(int *)(iVar16 + ((int)((uVar11 & 0x7fffff) >> 0xf) >> (uVar4 & 0xff)) * 4) +
                     ((uVar11 & 0x7fffffff) >> 0x17) * 2);
          }
          pbVar10[1] = (byte)uVar7;
          *pbVar10 = (byte)(uVar7 >> 8);
          if ((bVar6 & 4) == 0) {
            pbVar13 = param_3 + 6;
            pbVar9 = pbVar10 + 2;
          }
          else {
            pbVar9 = pbVar10 + 4;
            pbVar13 = param_3 + 8;
            pbVar10[2] = param_3[6];
            pbVar10[3] = param_3[7];
          }
          param_3 = pbVar13;
          pbVar10 = pbVar9;
        }
      }
    }
    cVar5 = *(char *)((int)param_2 + 10) + -2;
    *(char *)((int)param_2 + 10) = cVar5;
    *(byte *)(param_2 + 2) = *(byte *)(param_2 + 2) & 0xfd;
    bVar6 = *(char *)((int)param_2 + 9) * cVar5;
    *(byte *)((int)param_2 + 0xb) = bVar6;
    if (bVar6 < 8) {
      uVar14 = (uint)bVar6 * iVar2 + 7 >> 3;
    }
    else {
      uVar14 = (uint)(bVar6 >> 3) * iVar2;
    }
    param_2[1] = uVar14;
  }
  else {
    iVar3 = 0;
  }
  return iVar3;
}
