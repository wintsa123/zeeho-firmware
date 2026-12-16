// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xff00。
// 名称：FUN_0003c594
// 地址：0x3c594
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0003c594(int param_1,byte *param_2,byte *param_3,uint param_4,uint param_5)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  byte *pbVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  byte *pbVar19;

  piVar9 = *(int **)(param_1 + 8);
  uVar14 = (uint)(*(ushort **)(param_1 + 0xc))[1];
  if (-1 < (int)param_4) {
    uVar18 = param_5 >> 0x1f;
    if (piVar9[1] < (int)(uVar14 + param_4)) {
      uVar18 = 1;
    }
    if (((uVar18 == 0) &&
        (uVar18 = (uint)**(ushort **)(param_1 + 0xc), (int)(uVar18 + param_5) <= *piVar9)) &&
       (uVar14 = uVar14 * *(byte *)(param_1 + 0x12),
       param_2 + ((int)(uVar14 * uVar18 + 7) >> 3) <= param_3)) {
      iVar11 = piVar9[2];
      uVar6 = param_4 & 7;
      if (uVar18 != 0) {
        pbVar19 = (byte *)(piVar9[3] + param_5 * iVar11 + ((int)param_4 >> 3) + 1);
        uVar7 = 8 - uVar6;
        uVar12 = uVar14;
        if ((int)uVar7 <= (int)uVar14) {
          uVar12 = uVar7;
        }
        uVar5 = 0;
        uVar10 = 0;
        uVar16 = uVar18;
        do {
          uVar17 = uVar14;
          pbVar3 = pbVar19 + -1;
          if (uVar6 != 0) {
            if (uVar18 == uVar16) {
              pbVar3 = param_2 + 1;
              uVar5 = (uint)*param_2;
              uVar10 = uVar6;
            }
            else {
              pbVar3 = param_2;
              if ((int)uVar10 < (int)uVar12) {
                if (param_2 < param_3) {
                  pbVar3 = param_2 + 1;
                  uVar5 = uVar5 | *param_2;
                }
                uVar10 = uVar10 + (8 - uVar12);
              }
              else {
                uVar5 = uVar5 >> 8;
                uVar10 = uVar10 - uVar12;
              }
            }
            iVar2 = (int)uVar5 >> (uVar10 & 0xff);
            uVar5 = (uVar5 & 0xff) << 8;
            pbVar19[-1] = (byte)iVar2 &
                          (byte)(~(0xff << (uVar12 & 0xff)) << (uVar7 - uVar12 & 0xff)) |
                          pbVar19[-1];
            param_2 = pbVar3;
            uVar17 = uVar14 - uVar12;
            pbVar3 = pbVar19;
          }
          if (7 < (int)uVar17) {
            uVar13 = uVar17 - 8 >> 3;
            iVar2 = uVar13 + 1;
            pbVar15 = param_2 + iVar2;
            pbVar4 = param_2;
            pbVar8 = pbVar3;
            do {
              param_2 = pbVar4 + 1;
              bVar1 = *pbVar4;
              *pbVar8 = (byte)((int)(bVar1 | uVar5) >> (uVar10 & 0xff)) | *pbVar8;
              uVar5 = (uint)bVar1 << 8;
              pbVar4 = param_2;
              pbVar8 = pbVar8 + 1;
            } while (param_2 != pbVar15);
            pbVar3 = pbVar3 + iVar2;
            uVar17 = (uVar17 - 8) + uVar13 * -8;
          }
          if (0 < (int)uVar17) {
            if ((int)uVar10 < (int)uVar17) {
              if (param_2 < param_3) {
                uVar5 = uVar5 | *param_2;
                param_2 = param_2 + 1;
              }
              iVar2 = (int)uVar5 >> (uVar10 & 0xff);
              uVar10 = uVar10 + (8 - uVar17);
              uVar5 = (uVar5 & 0xff) << 8;
              *pbVar3 = (byte)iVar2 & (byte)(0xff00 >> (uVar17 & 0xff)) | *pbVar3;
            }
            else {
              uVar13 = uVar10 & 0xff;
              uVar10 = uVar10 - uVar17;
              *pbVar3 = (byte)((int)uVar5 >> uVar13) & (byte)(0xff00 >> (uVar17 & 0xff)) | *pbVar3;
            }
          }
          uVar16 = uVar16 - 1;
          pbVar19 = pbVar19 + iVar11;
        } while (uVar16 != 0);
      }
      return 0;
    }
  }
  return 3;
}
