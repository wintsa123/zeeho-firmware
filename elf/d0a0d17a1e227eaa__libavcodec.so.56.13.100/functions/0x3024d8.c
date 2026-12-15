// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0030257e、DAT_00a0eafc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_003024d8
// 地址：0x3024d8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_003024d8(int param_1,int *param_2,byte *param_3)

{
  short sVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  ushort *puVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int local_3c;

  piVar14 = (int *)(param_1 + 0x1c08);
  local_3c = 1;
  do {
    if (*(int *)(param_1 + 0x16e0) == 0) goto LAB_0030257e;
    uVar3 = param_2[2];
    uVar5 = *(uint *)(*param_2 + (uVar3 >> 3));
    uVar5 = ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
             uVar5 >> 0x18) << (uVar3 & 7)) >> 0x18;
    sVar1 = *(short *)(DAT_00a0eafc + uVar5 * 4);
    uVar6 = (uint)sVar1;
    uVar3 = uVar3 + (int)*(short *)(DAT_00a0eafc + uVar5 * 4 + 2);
    uVar5 = param_2[4];
    if (uVar3 <= (uint)param_2[4]) {
      uVar5 = uVar3;
    }
    param_2[2] = uVar5;
    *param_3 = (byte)((int)uVar6 >> 2) & 2;
    param_3[1] = (byte)((int)uVar6 >> 1) & 2;
    param_3[3] = (byte)((uVar6 & 1) << 1);
    param_3[2] = (byte)sVar1 & 2;
    param_3 = param_3 + *piVar14;
    while (local_3c = local_3c + 1, local_3c != 1) {
LAB_0030257e:
      iVar4 = 0;
      pbVar7 = param_3;
      uVar5 = (int)(char)param_3[-1];
      do {
        iVar8 = 0;
        iVar12 = (int)(char)pbVar7[-*piVar14];
        uVar3 = 0;
        puVar10 = &DAT_0051996e;
        while (uVar3 != (int)(char)pbVar7[1 - *piVar14] + iVar12 * 0x10 + uVar5 * 0x100) {
          iVar8 = iVar8 + 1;
          if (iVar8 == 0x14) goto LAB_0030265e;
          uVar3 = (uint)*puVar10;
          puVar10 = puVar10 + 1;
        }
        if (iVar4 < 3) {
          uVar5 = param_2[2];
          uVar6 = param_2[4];
          iVar13 = (&DAT_00a0eb0c)[iVar8 * 4];
          uVar3 = *(uint *)(*param_2 + (uVar5 >> 3));
          uVar3 = ((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                   uVar3 >> 0x18) << (uVar5 & 7)) >> 0x17;
          iVar8 = (int)*(short *)(iVar13 + uVar3 * 4);
          iVar12 = (int)*(short *)(iVar13 + uVar3 * 4 + 2);
          if (iVar12 < 0) {
            uVar5 = uVar5 + 9;
            if (uVar6 <= uVar5) {
              uVar5 = uVar6;
            }
            uVar3 = *(uint *)(*param_2 + (uVar5 >> 3));
            iVar12 = iVar8 + (((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 |
                                (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18) << (uVar5 & 7)) >>
                             (iVar12 + 0x20U & 0xff));
            iVar8 = (int)*(short *)(iVar13 + iVar12 * 4);
            iVar12 = (int)*(short *)(iVar13 + iVar12 * 4 + 2);
          }
          iVar4 = iVar4 + 1;
          uVar3 = iVar12 + uVar5;
          if (uVar6 <= iVar12 + uVar5) {
            uVar3 = uVar6;
          }
          param_2[2] = uVar3;
          bVar2 = (byte)(iVar8 / 9);
          pbVar9 = pbVar7 + 2;
          *pbVar7 = bVar2;
          bVar2 = (char)iVar8 + bVar2 * -9;
          uVar3 = (uint)(char)bVar2;
          pbVar7[1] = bVar2;
        }
        else {
LAB_0030265e:
          if (iVar12 == -1 || uVar5 == 0xffffffff) {
            uVar3 = 0;
            if ((uVar5 & 0xfffffffd) == 0) {
              uVar5 = param_2[2];
              uVar3 = uVar5 & 7;
              bVar2 = *(byte *)(*param_2 + (uVar5 >> 3));
              if ((int)uVar5 < param_2[4]) {
                uVar5 = uVar5 + 1;
              }
              param_2[2] = uVar5;
              uVar3 = (uint)(char)((byte)((((uint)bVar2 << uVar3 & 0xff) >> 7) << 1) ^ 2);
            }
            else if ((uVar5 == 0xffffffff) && (iVar12 < 2)) {
              uVar5 = param_2[2];
              uVar3 = uVar5 & 7;
              bVar2 = *(byte *)(*param_2 + (uVar5 >> 3));
              if ((int)uVar5 < param_2[4]) {
                uVar5 = uVar5 + 1;
              }
              param_2[2] = uVar5;
              uVar3 = ((uint)bVar2 << uVar3 & 0xff) >> 7 ^ 1;
            }
          }
          else {
            uVar6 = param_2[2];
            uVar3 = *(uint *)(*param_2 + (uVar6 >> 3));
            uVar11 = ((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                      uVar3 >> 0x18) << (uVar6 & 7)) >> 0x19;
            uVar3 = (uint)(char)*(undefined2 *)
                                 (*(int *)(&DAT_00a0ec4c + ((short)uVar5 * 10 + iVar12) * 0x10) +
                                 uVar11 * 4);
            uVar6 = uVar6 + (int)*(short *)(*(int *)(&DAT_00a0ec4c +
                                                    ((short)uVar5 * 10 + iVar12) * 0x10) +
                                            uVar11 * 4 + 2);
            uVar5 = param_2[4];
            if (uVar6 <= (uint)param_2[4]) {
              uVar5 = uVar6;
            }
            param_2[2] = uVar5;
          }
          pbVar9 = pbVar7 + 1;
          *pbVar7 = (byte)uVar3;
        }
        iVar4 = iVar4 + 1;
        pbVar7 = pbVar9;
        uVar5 = uVar3;
      } while (iVar4 != 4);
      if (local_3c == 4) {
        return 0;
      }
      param_3 = param_3 + *piVar14;
    }
  } while( true );
}
