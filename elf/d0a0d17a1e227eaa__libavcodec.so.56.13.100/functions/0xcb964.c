// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xbebbb1b7。
// 名称：FUN_000cb964
// 地址：0xcb964
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_000cb964(ushort *param_1,int param_2,byte *param_3,int param_4)

{
  ushort uVar1;
  ushort uVar2;
  ushort *puVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  ushort *puVar11;
  bool bVar12;
  bool bVar13;

  pbVar10 = param_3 + param_4;
  puVar11 = (ushort *)((int)param_1 + param_2);
  pbVar5 = param_3;
  if (param_1 < puVar11 && param_3 < pbVar10) {
    do {
      puVar3 = (ushort *)((int)param_1 + 1);
      uVar2 = *param_1;
      bVar13 = puVar3 <= puVar11;
      bVar12 = puVar11 == puVar3;
      if (bVar13 && !bVar12) {
        bVar13 = pbVar5 <= pbVar10;
        bVar12 = pbVar10 == pbVar5;
      }
      if (!bVar13 || bVar12) {
        return 0;
      }
      uVar7 = 0;
      do {
        if (((int)(uint)(byte)uVar2 >> (uVar7 & 0xff)) << 0x1f < 0) {
          param_1 = (ushort *)((int)puVar3 + 1);
          pbVar6 = pbVar5 + 1;
          *pbVar5 = (byte)*puVar3;
        }
        else {
          param_1 = puVar3 + 1;
          uVar1 = *puVar3;
          if ((int)pbVar5 - (int)param_3 <= (int)(uint)(uVar1 >> 4)) {
            return 0xbebbb1b7;
          }
          iVar8 = (uVar1 & 0xf) + 2;
          iVar4 = (int)pbVar10 - (int)pbVar5;
          if (iVar8 <= (int)pbVar10 - (int)pbVar5) {
            iVar4 = iVar8;
          }
          pbVar6 = pbVar5;
          if (iVar4 != 0) {
            uVar9 = ~(uint)(uVar1 >> 4);
            *pbVar5 = pbVar5[uVar9];
            if (((((iVar4 != 1) && (pbVar5[1] = pbVar5[-(uint)(uVar1 >> 4)], iVar4 != 2)) &&
                 (pbVar5[2] = pbVar5[uVar9 + 2], iVar4 != 3)) &&
                (((pbVar5[3] = pbVar5[uVar9 + 3], iVar4 != 4 &&
                  (pbVar5[4] = pbVar5[uVar9 + 4], iVar4 != 5)) &&
                 ((pbVar5[5] = pbVar5[uVar9 + 5], iVar4 != 6 &&
                  ((pbVar5[6] = pbVar5[uVar9 + 6], iVar4 != 7 &&
                   (pbVar5[7] = pbVar5[uVar9 + 7], iVar4 != 8)))))))) &&
               ((pbVar5[8] = pbVar5[uVar9 + 8], iVar4 != 9 &&
                (((((pbVar5[9] = pbVar5[uVar9 + 9], iVar4 != 10 &&
                    (pbVar5[10] = pbVar5[uVar9 + 10], iVar4 != 0xb)) &&
                   (pbVar5[0xb] = pbVar5[uVar9 + 0xb], iVar4 != 0xc)) &&
                  ((pbVar5[0xc] = pbVar5[uVar9 + 0xc], iVar4 != 0xd &&
                   (pbVar5[0xd] = pbVar5[uVar9 + 0xd], iVar4 != 0xe)))) &&
                 (pbVar5[0xe] = pbVar5[uVar9 + 0xe], iVar4 != 0xf)))))) {
              pbVar5[0xf] = pbVar5[uVar9 + 0xf];
              if (iVar4 != 0x10) {
                pbVar5[0x10] = pbVar5[uVar9 + 0x10];
              }
            }
            pbVar6 = pbVar5 + iVar4;
          }
        }
        uVar7 = uVar7 + 1;
        puVar3 = param_1;
        pbVar5 = pbVar6;
      } while ((int)uVar7 < 8 && (pbVar6 < pbVar10 && param_1 < puVar11));
    } while (pbVar6 < pbVar10 && param_1 < puVar11);
  }
  return 0;
}
