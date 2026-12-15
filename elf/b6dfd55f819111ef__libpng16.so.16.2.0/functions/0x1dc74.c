// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0001e15c、LAB_0001e2de，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001dc74
// 地址：0x1dc74
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_0001dc74(int *param_1,byte *param_2,int param_3)

{
  short sVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined2 uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;

  uVar2 = *(uint *)(param_3 + 0x1c0) & 0x2000;
  iVar16 = *(int *)(param_3 + 0x2e8);
  iVar12 = *(int *)(param_3 + 0x2ec);
  iVar4 = *(int *)(param_3 + 0x2d8);
  iVar9 = *(int *)(param_3 + 0x2dc);
  iVar10 = *(int *)(param_3 + 0x2e0);
  iVar14 = *(int *)(param_3 + 0x2e4);
  uVar11 = *(uint *)(param_3 + 0x2d0);
  iVar6 = *param_1;
  switch((char)param_1[2]) {
  case '\0':
    bVar8 = *(byte *)((int)param_1 + 9);
    if (bVar8 < 9) {
      switch(bVar8) {
      case 1:
        uVar2 = 7;
        for (iVar4 = 0; iVar4 != iVar6; iVar4 = iVar4 + 1) {
          if (((int)(uint)*param_2 >> (uVar2 & 0xff) & 1U) == (uint)*(ushort *)(param_3 + 0x308)) {
            *param_2 = (char)*(undefined2 *)(param_3 + 0x2b8) << (uVar2 & 0xff) |
                       *param_2 & (byte)(0x7f7f >> (7 - uVar2 & 0xff));
          }
          if (uVar2 == 0) {
            param_2 = param_2 + 1;
            uVar2 = 7;
          }
          else {
            uVar2 = uVar2 - 1;
          }
        }
        break;
      case 2:
        if (iVar4 == 0) {
          uVar2 = 6;
          for (iVar4 = 0; iVar4 != iVar6; iVar4 = iVar4 + 1) {
            if (((int)(uint)*param_2 >> (uVar2 & 0xff) & 3U) == (uint)*(ushort *)(param_3 + 0x308))
            {
              *param_2 = (char)*(undefined2 *)(param_3 + 0x2b8) << (uVar2 & 0xff) |
                         *param_2 & (byte)(0x3f3f >> (6 - uVar2 & 0xff));
            }
            if (uVar2 == 0) {
              param_2 = param_2 + 1;
              uVar2 = 6;
            }
            else {
              uVar2 = uVar2 - 2;
            }
          }
        }
        else {
          uVar2 = 6;
          for (iVar9 = 0; iVar9 != iVar6; iVar9 = iVar9 + 1) {
            uVar11 = (int)(uint)*param_2 >> (uVar2 & 0xff) & 3;
            if (uVar11 == *(ushort *)(param_3 + 0x308)) {
              uVar11 = (uint)*(ushort *)(param_3 + 0x2b8);
            }
            else {
              uVar11 = (uint)(*(byte *)(iVar4 + (uVar11 << 4 | uVar11 << 2 | uVar11 | uVar11 << 6))
                             >> 6);
            }
            *param_2 = (byte)(uVar11 << (uVar2 & 0xff)) |
                       (byte)(0x3f3f >> (6 - uVar2 & 0xff)) & *param_2;
            if (uVar2 == 0) {
              param_2 = param_2 + 1;
              uVar2 = 6;
            }
            else {
              uVar2 = uVar2 - 2;
            }
          }
        }
        break;
      case 4:
        if (iVar4 == 0) {
          uVar2 = 4;
          for (iVar4 = 0; iVar4 != iVar6; iVar4 = iVar4 + 1) {
            if (((int)(uint)*param_2 >> (uVar2 & 0xff) & 0xfU) == (uint)*(ushort *)(param_3 + 0x308)
               ) {
              *param_2 = (char)*(undefined2 *)(param_3 + 0x2b8) << (uVar2 & 0xff) |
                         *param_2 & (byte)(0xf0f >> (4 - uVar2 & 0xff));
            }
            if (uVar2 == 0) {
              param_2 = param_2 + 1;
              uVar2 = 4;
            }
            else {
              uVar2 = uVar2 - 4;
            }
          }
        }
        else {
          uVar2 = 4;
          for (iVar9 = 0; iVar9 != iVar6; iVar9 = iVar9 + 1) {
            uVar11 = (int)(uint)*param_2 >> (uVar2 & 0xff) & 0xf;
            if (uVar11 == *(ushort *)(param_3 + 0x308)) {
              uVar11 = (uint)*(ushort *)(param_3 + 0x2b8);
            }
            else {
              uVar11 = (uint)(*(byte *)(iVar4 + (uVar11 | uVar11 << 4)) >> 4);
            }
            *param_2 = (byte)(uVar11 << (uVar2 & 0xff)) |
                       (byte)(0xf0f >> (4 - uVar2 & 0xff)) & *param_2;
            if (uVar2 == 0) {
              param_2 = param_2 + 1;
              uVar2 = 4;
            }
            else {
              uVar2 = uVar2 - 4;
            }
          }
        }
        break;
      case 8:
        pbVar7 = param_2 + iVar6;
        if (iVar4 == 0) {
          while (pbVar3 = param_2, pbVar7 != pbVar3) {
            param_2 = pbVar3 + 1;
            if ((ushort)*pbVar3 == *(ushort *)(param_3 + 0x308)) {
              *pbVar3 = (byte)*(undefined2 *)(param_3 + 0x2b8);
            }
          }
        }
        else {
          for (; pbVar7 != param_2; param_2 = param_2 + 1) {
            if ((uint)*(ushort *)(param_3 + 0x308) == (uint)*param_2) {
              bVar8 = *(byte *)(param_3 + 0x2b8);
            }
            else {
              bVar8 = *(byte *)(iVar4 + (uint)*param_2);
            }
            *param_2 = bVar8;
          }
        }
      }
    }
    else if (bVar8 == 0x10) {
      iVar4 = 0;
      pbVar7 = param_2 + 2;
      if (iVar9 == 0) {
        while (pbVar3 = pbVar7, iVar4 != iVar6) {
          iVar4 = iVar4 + 1;
          pbVar7 = pbVar3 + 2;
          if (*(short *)(param_3 + 0x308) == CONCAT11(pbVar3[-2],pbVar3[-1])) {
            uVar13 = *(undefined2 *)(param_3 + 0x2b8);
            pbVar3[-1] = (byte)uVar13;
            pbVar3[-2] = (byte)((ushort)uVar13 >> 8);
          }
        }
      }
      else {
        iVar4 = 0;
        while (iVar4 != iVar6) {
          iVar4 = iVar4 + 1;
          if (*(short *)(param_3 + 0x308) == CONCAT11(pbVar7[-2],pbVar7[-1])) {
            uVar13 = *(undefined2 *)(param_3 + 0x2b8);
          }
          else {
            uVar13 = *(undefined2 *)
                      (*(int *)(iVar9 + ((int)(uint)pbVar7[-1] >> (uVar11 & 0xff)) * 4) +
                      (uint)pbVar7[-2] * 2);
          }
          pbVar7[-1] = (byte)uVar13;
          pbVar7[-2] = (byte)((ushort)uVar13 >> 8);
          pbVar7 = pbVar7 + 2;
        }
      }
    }
    break;
  case '\x02':
    if (*(char *)((int)param_1 + 9) == '\b') {
      param_2 = param_2 + 3;
      iVar9 = 0;
      if (iVar4 == 0) {
        for (; iVar9 != iVar6; iVar9 = iVar9 + 1) {
          if ((((ushort)param_2[-3] == *(ushort *)(param_3 + 0x302)) &&
              ((ushort)param_2[-2] == *(ushort *)(param_3 + 0x304))) &&
             ((ushort)param_2[-1] == *(ushort *)(param_3 + 0x306))) {
            param_2[-3] = (byte)*(undefined2 *)(param_3 + 0x2b2);
            param_2[-2] = (byte)*(undefined2 *)(param_3 + 0x2b4);
            param_2[-1] = (byte)*(undefined2 *)(param_3 + 0x2b6);
          }
          param_2 = param_2 + 3;
        }
      }
      else {
        for (iVar9 = 0; iVar9 != iVar6; iVar9 = iVar9 + 1) {
          if ((((uint)*(ushort *)(param_3 + 0x302) == (uint)param_2[-3]) &&
              ((uint)*(ushort *)(param_3 + 0x304) == (uint)param_2[-2])) &&
             ((uint)*(ushort *)(param_3 + 0x306) == (uint)param_2[-1])) {
            param_2[-3] = (byte)*(undefined2 *)(param_3 + 0x2b2);
            param_2[-2] = (byte)*(undefined2 *)(param_3 + 0x2b4);
            bVar8 = (byte)*(undefined2 *)(param_3 + 0x2b6);
          }
          else {
            param_2[-3] = *(byte *)(iVar4 + (uint)param_2[-3]);
            param_2[-2] = *(byte *)(iVar4 + (uint)param_2[-2]);
            bVar8 = *(byte *)(iVar4 + (uint)param_2[-1]);
          }
          param_2[-1] = bVar8;
          param_2 = param_2 + 3;
        }
      }
    }
    else {
      param_2 = param_2 + 6;
      iVar4 = 0;
      if (iVar9 == 0) {
        for (; iVar4 != iVar6; iVar4 = iVar4 + 1) {
          if (((*(short *)(param_3 + 0x302) == CONCAT11(param_2[-6],param_2[-5])) &&
              (*(short *)(param_3 + 0x304) == CONCAT11(param_2[-4],param_2[-3]))) &&
             (*(short *)(param_3 + 0x306) == CONCAT11(param_2[-2],param_2[-1]))) {
            uVar13 = *(undefined2 *)(param_3 + 0x2b2);
            param_2[-5] = (byte)uVar13;
            param_2[-6] = (byte)((ushort)uVar13 >> 8);
            uVar13 = *(undefined2 *)(param_3 + 0x2b4);
            param_2[-3] = (byte)uVar13;
            param_2[-4] = (byte)((ushort)uVar13 >> 8);
            uVar13 = *(undefined2 *)(param_3 + 0x2b6);
            param_2[-1] = (byte)uVar13;
            param_2[-2] = (byte)((ushort)uVar13 >> 8);
          }
          param_2 = param_2 + 6;
        }
      }
      else {
        for (iVar4 = 0; iVar4 != iVar6; iVar4 = iVar4 + 1) {
          if (((*(short *)(param_3 + 0x302) == CONCAT11(param_2[-6],param_2[-5])) &&
              (*(short *)(param_3 + 0x304) == CONCAT11(param_2[-4],param_2[-3]))) &&
             (*(short *)(param_3 + 0x306) == CONCAT11(param_2[-2],param_2[-1]))) {
            uVar13 = *(undefined2 *)(param_3 + 0x2b2);
            param_2[-5] = (byte)uVar13;
            param_2[-6] = (byte)((ushort)uVar13 >> 8);
            uVar13 = *(undefined2 *)(param_3 + 0x2b4);
            param_2[-3] = (byte)uVar13;
            param_2[-4] = (byte)((ushort)uVar13 >> 8);
            uVar13 = *(undefined2 *)(param_3 + 0x2b6);
          }
          else {
            uVar13 = *(undefined2 *)
                      (*(int *)(iVar9 + ((int)(uint)param_2[-5] >> (uVar11 & 0xff)) * 4) +
                      (uint)param_2[-6] * 2);
            param_2[-5] = (byte)uVar13;
            param_2[-6] = (byte)((ushort)uVar13 >> 8);
            uVar13 = *(undefined2 *)
                      (*(int *)(iVar9 + ((int)(uint)param_2[-3] >> (uVar11 & 0xff)) * 4) +
                      (uint)param_2[-4] * 2);
            param_2[-3] = (byte)uVar13;
            param_2[-4] = (byte)((ushort)uVar13 >> 8);
            uVar13 = *(undefined2 *)
                      (*(int *)(iVar9 + ((int)(uint)param_2[-1] >> (uVar11 & 0xff)) * 4) +
                      (uint)param_2[-2] * 2);
          }
          param_2[-1] = (byte)uVar13;
          param_2[-2] = (byte)((ushort)uVar13 >> 8);
          param_2 = param_2 + 6;
        }
      }
    }
    break;
  case '\x04':
    if (*(char *)((int)param_1 + 9) == '\b') {
      if (((iVar14 == 0) || (iVar10 == 0)) || (iVar4 == 0)) {
        for (iVar4 = 0; iVar4 != iVar6; iVar4 = iVar4 + 1) {
          uVar2 = (uint)param_2[iVar4 * 2 + 1];
          if (uVar2 == 0) {
            bVar8 = (byte)*(undefined2 *)(param_3 + 0x2b8);
LAB_0001e15c:
            param_2[iVar4 * 2] = bVar8;
          }
          else if (uVar2 != 0xff) {
            uVar2 = (int)*(short *)(param_3 + 0x2b8) * (0xff - uVar2) +
                    uVar2 * param_2[iVar4 * 2] + 0x80;
            bVar8 = (byte)(((uVar2 & 0xffff) >> 8) + (uVar2 & 0xffff) >> 8);
            goto LAB_0001e15c;
          }
        }
      }
      else {
        for (iVar9 = 0; iVar9 != iVar6; iVar9 = iVar9 + 1) {
          uVar11 = (uint)param_2[iVar9 * 2 + 1];
          if (uVar11 == 0xff) {
            uVar11 = (uint)*(byte *)(iVar4 + (uint)param_2[iVar9 * 2]);
          }
          else if (uVar11 == 0) {
            uVar11 = (uint)*(ushort *)(param_3 + 0x2b8);
          }
          else {
            uVar11 = *(byte *)(iVar14 + (uint)param_2[iVar9 * 2]) * uVar11 +
                     (int)*(short *)(param_3 + 0x2c2) *
                     (int)(short)(0xff - (ushort)param_2[iVar9 * 2 + 1]) + 0x80;
            uVar11 = (((uVar11 & 0xffff) >> 8) + (uVar11 & 0xffff) & 0xffff) >> 8;
            if (uVar2 == 0) {
              uVar11 = (uint)*(byte *)(iVar10 + uVar11);
            }
          }
          param_2[iVar9 * 2] = (byte)uVar11;
        }
      }
    }
    else {
      param_2 = param_2 + 4;
      if (((iVar9 == 0) || (iVar16 == 0)) || (iVar12 == 0)) {
        for (iVar4 = 0; iVar4 != iVar6; iVar4 = iVar4 + 1) {
          uVar2 = (uint)CONCAT11(param_2[-2],param_2[-1]);
          if (uVar2 == 0) {
            uVar13 = *(undefined2 *)(param_3 + 0x2b8);
            param_2[-3] = (byte)uVar13;
            param_2[-4] = (byte)((ushort)uVar13 >> 8);
          }
          else if (uVar2 != 0xffff) {
            uVar2 = (0xffff - uVar2) * (uint)*(ushort *)(param_3 + 0x2b8) +
                    uVar2 * CONCAT11(param_2[-4],param_2[-3]) + 0x8000;
            iVar9 = uVar2 + (uVar2 >> 0x10);
            param_2[-3] = (byte)((uint)iVar9 >> 0x10);
            param_2[-4] = (byte)((uint)iVar9 >> 0x18);
          }
          param_2 = param_2 + 4;
        }
      }
      else {
        for (iVar4 = 0; iVar4 != iVar6; iVar4 = iVar4 + 1) {
          uVar15 = (uint)CONCAT11(param_2[-2],param_2[-1]);
          if (uVar15 == 0xffff) {
            uVar13 = *(undefined2 *)
                      (*(int *)(iVar9 + ((int)(uint)param_2[-3] >> (uVar11 & 0xff)) * 4) +
                      (uint)param_2[-4] * 2);
          }
          else if (uVar15 == 0) {
            uVar13 = *(undefined2 *)(param_3 + 0x2b8);
          }
          else {
            uVar15 = uVar15 * *(ushort *)
                               (*(int *)(iVar12 + ((int)(uint)param_2[-3] >> (uVar11 & 0xff)) * 4) +
                               (uint)param_2[-4] * 2) +
                     (0xffff - uVar15) * (uint)*(ushort *)(param_3 + 0x2c2) + 0x8000;
            uVar15 = uVar15 + (uVar15 >> 0x10);
            uVar13 = (undefined2)(uVar15 >> 0x10);
            if (uVar2 == 0) {
              uVar13 = *(undefined2 *)
                        (*(int *)(iVar16 + ((int)(uVar15 >> 0x10 & 0xff) >> (uVar11 & 0xff)) * 4) +
                        (uVar15 >> 0x18) * 2);
            }
          }
          param_2[-3] = (byte)uVar13;
          param_2[-4] = (byte)((ushort)uVar13 >> 8);
          param_2 = param_2 + 4;
        }
      }
    }
    break;
  case '\x06':
    if (*(char *)((int)param_1 + 9) == '\b') {
      param_2 = param_2 + 4;
      if (((iVar14 == 0) || (iVar10 == 0)) || (iVar4 == 0)) {
        for (iVar4 = 0; iVar4 != iVar6; iVar4 = iVar4 + 1) {
          uVar2 = (uint)param_2[-1];
          if (uVar2 == 0) {
            param_2[-4] = (byte)*(undefined2 *)(param_3 + 0x2b2);
            param_2[-3] = (byte)*(undefined2 *)(param_3 + 0x2b4);
            bVar8 = (byte)*(undefined2 *)(param_3 + 0x2b6);
LAB_0001e2de:
            param_2[-2] = bVar8;
          }
          else if (uVar2 != 0xff) {
            sVar1 = 0xff - (ushort)param_2[-1];
            uVar11 = (int)*(short *)(param_3 + 0x2b2) * (int)sVar1 + uVar2 * param_2[-4] + 0x80;
            param_2[-4] = (byte)(((uVar11 & 0xffff) >> 8) + (uVar11 & 0xffff) >> 8);
            uVar11 = (int)*(short *)(param_3 + 0x2b4) * (int)sVar1 + uVar2 * param_2[-3] + 0x80;
            param_2[-3] = (byte)(((uVar11 & 0xffff) >> 8) + (uVar11 & 0xffff) >> 8);
            uVar2 = (int)*(short *)(param_3 + 0x2b6) * (int)sVar1 + param_2[-2] * uVar2 + 0x80;
            bVar8 = (byte)(((uVar2 & 0xffff) >> 8) + (uVar2 & 0xffff) >> 8);
            goto LAB_0001e2de;
          }
          param_2 = param_2 + 4;
        }
      }
      else {
        for (iVar9 = 0; iVar9 != iVar6; iVar9 = iVar9 + 1) {
          bVar8 = param_2[-1];
          uVar11 = (uint)bVar8;
          if (uVar11 == 0xff) {
            param_2[-4] = *(byte *)(iVar4 + (uint)param_2[-4]);
            param_2[-3] = *(byte *)(iVar4 + (uint)param_2[-3]);
            uVar11 = (uint)*(byte *)(iVar4 + (uint)param_2[-2]);
          }
          else if (uVar11 == 0) {
            param_2[-4] = (byte)*(undefined2 *)(param_3 + 0x2b2);
            param_2[-3] = (byte)*(undefined2 *)(param_3 + 0x2b4);
            uVar11 = (uint)*(ushort *)(param_3 + 0x2b6);
          }
          else {
            sVar1 = 0xff - (ushort)bVar8;
            uVar11 = *(byte *)(iVar14 + (uint)param_2[-4]) * uVar11 +
                     (int)*(short *)(param_3 + 700) * (int)sVar1 + 0x80;
            uVar11 = (((uVar11 & 0xffff) >> 8) + (uVar11 & 0xffff) & 0xffff) >> 8;
            if (uVar2 == 0) {
              uVar11 = (uint)*(byte *)(iVar10 + uVar11);
            }
            param_2[-4] = (byte)uVar11;
            uVar11 = (uint)*(byte *)(iVar14 + (uint)param_2[-3]) * (uint)bVar8 +
                     (int)*(short *)(param_3 + 0x2be) * (int)sVar1 + 0x80;
            uVar11 = (((uVar11 & 0xffff) >> 8) + (uVar11 & 0xffff) & 0xffff) >> 8;
            if (uVar2 == 0) {
              uVar11 = (uint)*(byte *)(iVar10 + uVar11);
            }
            param_2[-3] = (byte)uVar11;
            uVar11 = (uint)*(byte *)(iVar14 + (uint)param_2[-2]) * (uint)bVar8 +
                     (int)*(short *)(param_3 + 0x2c0) * (int)sVar1 + 0x80;
            uVar11 = (((uVar11 & 0xffff) >> 8) + (uVar11 & 0xffff) & 0xffff) >> 8;
            if (uVar2 == 0) {
              uVar11 = (uint)*(byte *)(iVar10 + uVar11);
            }
          }
          param_2[-2] = (byte)uVar11;
          param_2 = param_2 + 4;
        }
      }
    }
    else {
      param_2 = param_2 + 8;
      if (((iVar9 == 0) || (iVar16 == 0)) || (iVar12 == 0)) {
        for (iVar4 = 0; iVar4 != iVar6; iVar4 = iVar4 + 1) {
          uVar2 = (uint)CONCAT11(param_2[-2],param_2[-1]);
          if (uVar2 == 0) {
            uVar13 = *(undefined2 *)(param_3 + 0x2b2);
            param_2[-7] = (byte)uVar13;
            param_2[-8] = (byte)((ushort)uVar13 >> 8);
            uVar13 = *(undefined2 *)(param_3 + 0x2b4);
            param_2[-5] = (byte)uVar13;
            param_2[-6] = (byte)((ushort)uVar13 >> 8);
            uVar13 = *(undefined2 *)(param_3 + 0x2b6);
            param_2[-3] = (byte)uVar13;
            param_2[-4] = (byte)((ushort)uVar13 >> 8);
          }
          else if (uVar2 != 0xffff) {
            iVar10 = 0xffff - uVar2;
            uVar11 = iVar10 * (uint)*(ushort *)(param_3 + 0x2b2) +
                     uVar2 * CONCAT11(param_2[-8],param_2[-7]) + 0x8000;
            iVar9 = uVar11 + (uVar11 >> 0x10);
            param_2[-7] = (byte)((uint)iVar9 >> 0x10);
            param_2[-8] = (byte)((uint)iVar9 >> 0x18);
            uVar11 = iVar10 * (uint)*(ushort *)(param_3 + 0x2b4) +
                     uVar2 * CONCAT11(param_2[-6],param_2[-5]) + 0x8000;
            iVar9 = uVar11 + (uVar11 >> 0x10);
            param_2[-5] = (byte)((uint)iVar9 >> 0x10);
            param_2[-6] = (byte)((uint)iVar9 >> 0x18);
            uVar2 = iVar10 * (uint)*(ushort *)(param_3 + 0x2b6) +
                    uVar2 * CONCAT11(param_2[-4],param_2[-3]) + 0x8000;
            iVar9 = uVar2 + (uVar2 >> 0x10);
            param_2[-3] = (byte)((uint)iVar9 >> 0x10);
            param_2[-4] = (byte)((uint)iVar9 >> 0x18);
          }
          param_2 = param_2 + 8;
        }
      }
      else {
        for (iVar4 = 0; iVar4 != iVar6; iVar4 = iVar4 + 1) {
          uVar15 = (uint)CONCAT11(param_2[-2],param_2[-1]);
          if (uVar15 == 0xffff) {
            uVar13 = *(undefined2 *)
                      (*(int *)(iVar9 + ((int)(uint)param_2[-7] >> (uVar11 & 0xff)) * 4) +
                      (uint)param_2[-8] * 2);
            param_2[-7] = (byte)uVar13;
            param_2[-8] = (byte)((ushort)uVar13 >> 8);
            uVar13 = *(undefined2 *)
                      (*(int *)(iVar9 + ((int)(uint)param_2[-5] >> (uVar11 & 0xff)) * 4) +
                      (uint)param_2[-6] * 2);
            param_2[-5] = (byte)uVar13;
            param_2[-6] = (byte)((ushort)uVar13 >> 8);
            uVar13 = *(undefined2 *)
                      (*(int *)(iVar9 + ((int)(uint)param_2[-3] >> (uVar11 & 0xff)) * 4) +
                      (uint)param_2[-4] * 2);
          }
          else if (uVar15 == 0) {
            uVar13 = *(undefined2 *)(param_3 + 0x2b2);
            param_2[-7] = (byte)uVar13;
            param_2[-8] = (byte)((ushort)uVar13 >> 8);
            uVar13 = *(undefined2 *)(param_3 + 0x2b4);
            param_2[-5] = (byte)uVar13;
            param_2[-6] = (byte)((ushort)uVar13 >> 8);
            uVar13 = *(undefined2 *)(param_3 + 0x2b6);
          }
          else {
            iVar10 = 0xffff - uVar15;
            uVar5 = uVar15 * *(ushort *)
                              (*(int *)(iVar12 + ((int)(uint)param_2[-7] >> (uVar11 & 0xff)) * 4) +
                              (uint)param_2[-8] * 2) +
                    iVar10 * (uint)*(ushort *)(param_3 + 700) + 0x8000;
            uVar5 = uVar5 + (uVar5 >> 0x10);
            uVar13 = (undefined2)(uVar5 >> 0x10);
            if (uVar2 == 0) {
              uVar13 = *(undefined2 *)
                        (*(int *)(iVar16 + ((int)(uVar5 >> 0x10 & 0xff) >> (uVar11 & 0xff)) * 4) +
                        (uVar5 >> 0x18) * 2);
            }
            param_2[-7] = (byte)uVar13;
            param_2[-8] = (byte)((ushort)uVar13 >> 8);
            uVar5 = uVar15 * *(ushort *)
                              (*(int *)(iVar12 + ((int)(uint)param_2[-5] >> (uVar11 & 0xff)) * 4) +
                              (uint)param_2[-6] * 2) +
                    iVar10 * (uint)*(ushort *)(param_3 + 0x2be) + 0x8000;
            uVar5 = uVar5 + (uVar5 >> 0x10);
            uVar13 = (undefined2)(uVar5 >> 0x10);
            if (uVar2 == 0) {
              uVar13 = *(undefined2 *)
                        (*(int *)(iVar16 + ((int)(uVar5 >> 0x10 & 0xff) >> (uVar11 & 0xff)) * 4) +
                        (uVar5 >> 0x18) * 2);
            }
            param_2[-6] = (byte)((ushort)uVar13 >> 8);
            param_2[-5] = (byte)uVar13;
            uVar15 = uVar15 * *(ushort *)
                               (*(int *)(iVar12 + ((int)(uint)param_2[-3] >> (uVar11 & 0xff)) * 4) +
                               (uint)param_2[-4] * 2) +
                     iVar10 * (uint)*(ushort *)(param_3 + 0x2c0) + 0x8000;
            uVar15 = uVar15 + (uVar15 >> 0x10);
            uVar13 = (undefined2)(uVar15 >> 0x10);
            if (uVar2 == 0) {
              uVar13 = *(undefined2 *)
                        (*(int *)(iVar16 + ((int)(uVar15 >> 0x10 & 0xff) >> (uVar11 & 0xff)) * 4) +
                        (uVar15 >> 0x18) * 2);
            }
          }
          param_2[-3] = (byte)uVar13;
          param_2[-4] = (byte)((ushort)uVar13 >> 8);
          param_2 = param_2 + 8;
        }
      }
    }
  }
  return;
}
