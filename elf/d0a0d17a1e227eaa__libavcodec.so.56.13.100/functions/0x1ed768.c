// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00448aac、DAT_00448b04，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001ed768
// 地址：0x1ed768
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001ed768(byte *param_1,byte *param_2,byte *param_3,int param_4,int param_5,int param_6)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined1 auStack_8c [15];
  byte bStack_7d;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 local_6c;

  uVar10 = *(uint *)(&DAT_00448aac + (param_6 + -2) * 4);
  iVar6 = (int)(uVar10 << 4) >> 5;
  if (param_6 < 0x12) {
    if (((uint)(iVar6 < -1) & uVar10 >> 0x1f) == 0) {
      pbVar5 = param_3 + -1;
    }
    else {
      pbVar5 = (byte *)&local_7c;
      iVar7 = *(int *)(&DAT_00448b04 + param_6 * 4);
      local_7c = *(undefined4 *)(param_3 + -1);
      uStack_78 = *(undefined4 *)(param_3 + 3);
      uStack_74 = *(undefined4 *)(param_3 + 7);
      uStack_70 = *(undefined4 *)(param_3 + 0xb);
      iVar8 = iVar7 * iVar6 + 0x80;
      pbVar4 = auStack_8c + iVar6 + 0xf;
      local_6c = *(undefined4 *)(param_3 + 0xf);
      do {
        iVar6 = iVar8 >> 8;
        pbVar1 = pbVar4 + (-0xe - (int)auStack_8c);
        iVar8 = iVar8 + iVar7;
        pbVar4 = pbVar4 + 1;
        *pbVar4 = param_2[iVar6 + -1];
      } while ((int)pbVar1 < 0);
    }
    pbVar4 = param_1;
    uVar11 = uVar10;
    do {
      uVar9 = uVar11 & 0x1f;
      iVar6 = (int)uVar11 >> 5;
      if (uVar9 == 0) {
        *pbVar4 = pbVar5[iVar6 + 1];
        pbVar4[param_4] = pbVar5[iVar6 + 2];
        pbVar4[param_4 * 2] = pbVar5[iVar6 + 3];
        pbVar4[param_4 * 3] = pbVar5[iVar6 + 4];
        pbVar4[param_4 * 4] = pbVar5[iVar6 + 5];
        pbVar4[param_4 * 5] = pbVar5[iVar6 + 6];
        pbVar4[param_4 * 6] = pbVar5[iVar6 + 7];
        pbVar4[param_4 * 7] = pbVar5[iVar6 + 8];
        pbVar4[param_4 * 8] = pbVar5[iVar6 + 9];
        pbVar4[param_4 * 9] = pbVar5[iVar6 + 10];
        pbVar4[param_4 * 10] = pbVar5[iVar6 + 0xb];
        pbVar4[param_4 * 0xb] = pbVar5[iVar6 + 0xc];
        pbVar4[param_4 * 0xc] = pbVar5[iVar6 + 0xd];
        pbVar4[param_4 * 0xd] = pbVar5[iVar6 + 0xe];
        pbVar4[param_4 * 0xe] = pbVar5[iVar6 + 0xf];
        pbVar4[param_4 * 0xf] = pbVar5[iVar6 + 0x10];
      }
      else {
        iVar8 = 0x20 - uVar9;
        *pbVar4 = (byte)((int)(iVar8 * (uint)pbVar5[iVar6 + 1] + uVar9 * pbVar5[iVar6 + 2] + 0x10)
                        >> 5);
        pbVar4[param_4] =
             (byte)((int)(iVar8 * (uint)pbVar5[iVar6 + 2] + uVar9 * pbVar5[iVar6 + 3] + 0x10) >> 5);
        pbVar4[param_4 * 2] =
             (byte)((int)(iVar8 * (uint)pbVar5[iVar6 + 3] + uVar9 * pbVar5[iVar6 + 4] + 0x10) >> 5);
        pbVar4[param_4 * 3] =
             (byte)((int)(iVar8 * (uint)pbVar5[iVar6 + 4] + uVar9 * pbVar5[iVar6 + 5] + 0x10) >> 5);
        pbVar4[param_4 * 4] =
             (byte)((int)(iVar8 * (uint)pbVar5[iVar6 + 5] + uVar9 * pbVar5[iVar6 + 6] + 0x10) >> 5);
        pbVar4[param_4 * 5] =
             (byte)((int)(iVar8 * (uint)pbVar5[iVar6 + 6] + uVar9 * pbVar5[iVar6 + 7] + 0x10) >> 5);
        pbVar4[param_4 * 6] =
             (byte)((int)(iVar8 * (uint)pbVar5[iVar6 + 7] + uVar9 * pbVar5[iVar6 + 8] + 0x10) >> 5);
        pbVar4[param_4 * 7] =
             (byte)((int)(iVar8 * (uint)pbVar5[iVar6 + 8] + uVar9 * pbVar5[iVar6 + 9] + 0x10) >> 5);
        pbVar4[param_4 * 8] =
             (byte)((int)(iVar8 * (uint)pbVar5[iVar6 + 9] + uVar9 * pbVar5[iVar6 + 10] + 0x10) >> 5)
        ;
        pbVar4[param_4 * 9] =
             (byte)((int)(iVar8 * (uint)pbVar5[iVar6 + 10] + uVar9 * pbVar5[iVar6 + 0xb] + 0x10) >>
                   5);
        pbVar4[param_4 * 10] =
             (byte)((int)(iVar8 * (uint)pbVar5[iVar6 + 0xb] + uVar9 * pbVar5[iVar6 + 0xc] + 0x10) >>
                   5);
        pbVar4[param_4 * 0xb] =
             (byte)((int)(iVar8 * (uint)pbVar5[iVar6 + 0xc] + uVar9 * pbVar5[iVar6 + 0xd] + 0x10) >>
                   5);
        pbVar4[param_4 * 0xc] =
             (byte)((int)(iVar8 * (uint)pbVar5[iVar6 + 0xd] + uVar9 * pbVar5[iVar6 + 0xe] + 0x10) >>
                   5);
        pbVar4[param_4 * 0xd] =
             (byte)((int)(iVar8 * (uint)pbVar5[iVar6 + 0xe] + uVar9 * pbVar5[iVar6 + 0xf] + 0x10) >>
                   5);
        pbVar4[param_4 * 0xe] =
             (byte)((int)(iVar8 * (uint)pbVar5[iVar6 + 0xf] + uVar9 * pbVar5[iVar6 + 0x10] + 0x10)
                   >> 5);
        pbVar4[param_4 * 0xf] =
             (byte)((int)(uVar9 * pbVar5[iVar6 + 0x11] + iVar8 * (uint)pbVar5[iVar6 + 0x10] + 0x10)
                   >> 5);
      }
      pbVar4 = pbVar4 + 1;
      uVar11 = uVar11 + uVar10;
    } while (param_1 + 0x10 != pbVar4);
    if (param_6 != 10 || param_5 != 0) {
      return;
    }
    uVar10 = (uint)*param_3 + ((int)((uint)*param_2 - (uint)param_2[-1]) >> 1);
    if ((uVar10 & 0xffffff00) != 0) {
      uVar10 = (int)-uVar10 >> 0x1f;
    }
    *param_1 = (byte)uVar10;
    uVar10 = (uint)*param_3 + ((int)((uint)param_2[1] - (uint)param_2[-1]) >> 1);
    if ((uVar10 & 0xffffff00) != 0) {
      uVar10 = (int)-uVar10 >> 0x1f;
    }
    param_1[1] = (byte)uVar10;
    uVar10 = (uint)*param_3 + ((int)((uint)param_2[2] - (uint)param_2[-1]) >> 1);
    if ((uVar10 & 0xffffff00) != 0) {
      uVar10 = (int)-uVar10 >> 0x1f;
    }
    param_1[2] = (byte)uVar10;
    uVar10 = (uint)*param_3 + ((int)((uint)param_2[3] - (uint)param_2[-1]) >> 1);
    if ((uVar10 & 0xffffff00) != 0) {
      uVar10 = (int)-uVar10 >> 0x1f;
    }
    param_1[3] = (byte)uVar10;
    uVar10 = (uint)*param_3 + ((int)((uint)param_2[4] - (uint)param_2[-1]) >> 1);
    if ((uVar10 & 0xffffff00) != 0) {
      uVar10 = (int)-uVar10 >> 0x1f;
    }
    param_1[4] = (byte)uVar10;
    uVar10 = (uint)*param_3 + ((int)((uint)param_2[5] - (uint)param_2[-1]) >> 1);
    if ((uVar10 & 0xffffff00) != 0) {
      uVar10 = (int)-uVar10 >> 0x1f;
    }
    param_1[5] = (byte)uVar10;
    uVar10 = (uint)*param_3 + ((int)((uint)param_2[6] - (uint)param_2[-1]) >> 1);
    if ((uVar10 & 0xffffff00) != 0) {
      uVar10 = (int)-uVar10 >> 0x1f;
    }
    param_1[6] = (byte)uVar10;
    uVar10 = (uint)*param_3 + ((int)((uint)param_2[7] - (uint)param_2[-1]) >> 1);
    if ((uVar10 & 0xffffff00) != 0) {
      uVar10 = (int)-uVar10 >> 0x1f;
    }
    param_1[7] = (byte)uVar10;
    uVar10 = (uint)*param_3 + ((int)((uint)param_2[8] - (uint)param_2[-1]) >> 1);
    if ((uVar10 & 0xffffff00) != 0) {
      uVar10 = (int)-uVar10 >> 0x1f;
    }
    param_1[8] = (byte)uVar10;
    uVar10 = (uint)*param_3 + ((int)((uint)param_2[9] - (uint)param_2[-1]) >> 1);
    if ((uVar10 & 0xffffff00) != 0) {
      uVar10 = (int)-uVar10 >> 0x1f;
    }
    param_1[9] = (byte)uVar10;
    uVar10 = (uint)*param_3 + ((int)((uint)param_2[10] - (uint)param_2[-1]) >> 1);
    if ((uVar10 & 0xffffff00) != 0) {
      uVar10 = (int)-uVar10 >> 0x1f;
    }
    param_1[10] = (byte)uVar10;
    uVar10 = (uint)*param_3 + ((int)((uint)param_2[0xb] - (uint)param_2[-1]) >> 1);
    if ((uVar10 & 0xffffff00) != 0) {
      uVar10 = (int)-uVar10 >> 0x1f;
    }
    param_1[0xb] = (byte)uVar10;
    uVar10 = (uint)*param_3 + ((int)((uint)param_2[0xc] - (uint)param_2[-1]) >> 1);
    if ((uVar10 & 0xffffff00) != 0) {
      uVar10 = (int)-uVar10 >> 0x1f;
    }
    param_1[0xc] = (byte)uVar10;
    uVar10 = (uint)*param_3 + ((int)((uint)param_2[0xd] - (uint)param_2[-1]) >> 1);
    if ((uVar10 & 0xffffff00) != 0) {
      uVar10 = (int)-uVar10 >> 0x1f;
    }
    param_1[0xd] = (byte)uVar10;
    uVar10 = (uint)*param_3 + ((int)((uint)param_2[0xe] - (uint)param_2[-1]) >> 1);
    if ((uVar10 & 0xffffff00) != 0) {
      uVar10 = (int)-uVar10 >> 0x1f;
    }
    param_1[0xe] = (byte)uVar10;
    bVar2 = param_2[0xf];
    bVar3 = param_2[-1];
  }
  else {
    if (((uint)(iVar6 < -1) & uVar10 >> 0x1f) == 0) {
      pbVar5 = param_2 + -1;
    }
    else {
      pbVar5 = (byte *)&local_7c;
      iVar7 = *(int *)(&DAT_00448b04 + param_6 * 4);
      local_7c = *(undefined4 *)(param_2 + -1);
      uStack_78 = *(undefined4 *)(param_2 + 3);
      uStack_74 = *(undefined4 *)(param_2 + 7);
      uStack_70 = *(undefined4 *)(param_2 + 0xb);
      iVar8 = iVar7 * iVar6 + 0x80;
      pbVar4 = auStack_8c + iVar6 + 0xf;
      local_6c = *(undefined4 *)(param_2 + 0xf);
      do {
        iVar6 = iVar8 >> 8;
        pbVar1 = pbVar4 + (-0xe - (int)auStack_8c);
        iVar8 = iVar8 + iVar7;
        pbVar4 = pbVar4 + 1;
        *pbVar4 = param_3[iVar6 + -1];
      } while ((int)pbVar1 < 0);
    }
    iVar6 = 0x10;
    pbVar4 = param_1;
    uVar11 = uVar10;
    do {
      while( true ) {
        uVar9 = uVar11 & 0x1f;
        iVar8 = (int)uVar11 >> 5;
        if (uVar9 == 0) break;
        iVar7 = 0x20 - uVar9;
        iVar6 = iVar6 + -1;
        *pbVar4 = (byte)((int)(iVar7 * (uint)pbVar5[iVar8 + 1] + uVar9 * pbVar5[iVar8 + 2] + 0x10)
                        >> 5);
        pbVar4[1] = (byte)((int)(iVar7 * (uint)pbVar5[iVar8 + 2] + uVar9 * pbVar5[iVar8 + 3] + 0x10)
                          >> 5);
        pbVar4[2] = (byte)((int)(iVar7 * (uint)pbVar5[iVar8 + 3] + uVar9 * pbVar5[iVar8 + 4] + 0x10)
                          >> 5);
        pbVar4[3] = (byte)((int)(iVar7 * (uint)pbVar5[iVar8 + 4] + uVar9 * pbVar5[iVar8 + 5] + 0x10)
                          >> 5);
        pbVar4[4] = (byte)((int)(iVar7 * (uint)pbVar5[iVar8 + 5] + uVar9 * pbVar5[iVar8 + 6] + 0x10)
                          >> 5);
        pbVar4[5] = (byte)((int)(iVar7 * (uint)pbVar5[iVar8 + 6] + uVar9 * pbVar5[iVar8 + 7] + 0x10)
                          >> 5);
        pbVar4[6] = (byte)((int)(iVar7 * (uint)pbVar5[iVar8 + 7] + uVar9 * pbVar5[iVar8 + 8] + 0x10)
                          >> 5);
        pbVar4[7] = (byte)((int)(iVar7 * (uint)pbVar5[iVar8 + 8] + uVar9 * pbVar5[iVar8 + 9] + 0x10)
                          >> 5);
        pbVar4[8] = (byte)((int)(iVar7 * (uint)pbVar5[iVar8 + 9] + uVar9 * pbVar5[iVar8 + 10] + 0x10
                                ) >> 5);
        pbVar4[9] = (byte)((int)(iVar7 * (uint)pbVar5[iVar8 + 10] + uVar9 * pbVar5[iVar8 + 0xb] +
                                0x10) >> 5);
        pbVar4[10] = (byte)((int)(iVar7 * (uint)pbVar5[iVar8 + 0xb] + uVar9 * pbVar5[iVar8 + 0xc] +
                                 0x10) >> 5);
        pbVar4[0xb] = (byte)((int)(iVar7 * (uint)pbVar5[iVar8 + 0xc] + uVar9 * pbVar5[iVar8 + 0xd] +
                                  0x10) >> 5);
        pbVar4[0xc] = (byte)((int)(iVar7 * (uint)pbVar5[iVar8 + 0xd] + uVar9 * pbVar5[iVar8 + 0xe] +
                                  0x10) >> 5);
        pbVar4[0xd] = (byte)((int)(iVar7 * (uint)pbVar5[iVar8 + 0xe] + uVar9 * pbVar5[iVar8 + 0xf] +
                                  0x10) >> 5);
        pbVar4[0xe] = (byte)((int)(iVar7 * (uint)pbVar5[iVar8 + 0xf] + uVar9 * pbVar5[iVar8 + 0x10]
                                  + 0x10) >> 5);
        uVar11 = uVar11 + uVar10;
        pbVar4[0xf] = (byte)((int)(uVar9 * pbVar5[iVar8 + 0x11] + iVar7 * (uint)pbVar5[iVar8 + 0x10]
                                  + 0x10) >> 5);
        pbVar4 = pbVar4 + param_4;
        if (iVar6 == 0) goto LAB_001ed9d2;
      }
      iVar6 = iVar6 + -1;
      *(undefined4 *)pbVar4 = *(undefined4 *)(pbVar5 + iVar8 + 1);
      *(undefined4 *)(pbVar4 + 4) = *(undefined4 *)(pbVar5 + iVar8 + 5);
      *(undefined4 *)(pbVar4 + 8) = *(undefined4 *)(pbVar5 + iVar8 + 9);
      *(undefined4 *)(pbVar4 + 0xc) = *(undefined4 *)(pbVar5 + iVar8 + 0xd);
      pbVar4 = pbVar4 + param_4;
      uVar11 = uVar11 + uVar10;
    } while (iVar6 != 0);
LAB_001ed9d2:
    if (param_6 != 0x1a || param_5 != 0) {
      return;
    }
    uVar10 = (uint)*param_2 + ((int)((uint)*param_3 - (uint)param_3[-1]) >> 1);
    if (param_4 != 1) {
      if ((uVar10 & 0xffffff00) != 0) {
        uVar10 = (int)-uVar10 >> 0x1f;
      }
      *param_1 = (byte)uVar10;
      uVar10 = (uint)*param_2 + ((int)((uint)param_3[1] - (uint)param_3[-1]) >> 1);
      if ((uVar10 & 0xffffff00) != 0) {
        uVar10 = (int)-uVar10 >> 0x1f;
      }
      param_1[param_4] = (byte)uVar10;
      uVar10 = (uint)*param_2 + ((int)((uint)param_3[2] - (uint)param_3[-1]) >> 1);
      if ((uVar10 & 0xffffff00) != 0) {
        uVar10 = (int)-uVar10 >> 0x1f;
      }
      param_1[param_4 * 2] = (byte)uVar10;
      uVar10 = (uint)*param_2 + ((int)((uint)param_3[3] - (uint)param_3[-1]) >> 1);
      if ((uVar10 & 0xffffff00) != 0) {
        uVar10 = (int)-uVar10 >> 0x1f;
      }
      param_1[param_4 * 3] = (byte)uVar10;
      uVar10 = (uint)*param_2 + ((int)((uint)param_3[4] - (uint)param_3[-1]) >> 1);
      if ((uVar10 & 0xffffff00) != 0) {
        uVar10 = (int)-uVar10 >> 0x1f;
      }
      param_1[param_4 * 4] = (byte)uVar10;
      uVar10 = (uint)*param_2 + ((int)((uint)param_3[5] - (uint)param_3[-1]) >> 1);
      if ((uVar10 & 0xffffff00) != 0) {
        uVar10 = (int)-uVar10 >> 0x1f;
      }
      param_1[param_4 * 5] = (byte)uVar10;
      uVar10 = (uint)*param_2 + ((int)((uint)param_3[6] - (uint)param_3[-1]) >> 1);
      if ((uVar10 & 0xffffff00) != 0) {
        uVar10 = (int)-uVar10 >> 0x1f;
      }
      param_1[param_4 * 6] = (byte)uVar10;
      uVar10 = (uint)*param_2 + ((int)((uint)param_3[7] - (uint)param_3[-1]) >> 1);
      if ((uVar10 & 0xffffff00) != 0) {
        uVar10 = (int)-uVar10 >> 0x1f;
      }
      param_1[param_4 * 7] = (byte)uVar10;
      uVar10 = (uint)*param_2 + ((int)((uint)param_3[8] - (uint)param_3[-1]) >> 1);
      if ((uVar10 & 0xffffff00) != 0) {
        uVar10 = (int)-uVar10 >> 0x1f;
      }
      param_1[param_4 * 8] = (byte)uVar10;
      uVar10 = (uint)*param_2 + ((int)((uint)param_3[9] - (uint)param_3[-1]) >> 1);
      if ((uVar10 & 0xffffff00) != 0) {
        uVar10 = (int)-uVar10 >> 0x1f;
      }
      param_1[param_4 * 9] = (byte)uVar10;
      uVar10 = (uint)*param_2 + ((int)((uint)param_3[10] - (uint)param_3[-1]) >> 1);
      if ((uVar10 & 0xffffff00) != 0) {
        uVar10 = (int)-uVar10 >> 0x1f;
      }
      param_1[param_4 * 10] = (byte)uVar10;
      uVar10 = (uint)*param_2 + ((int)((uint)param_3[0xb] - (uint)param_3[-1]) >> 1);
      if ((uVar10 & 0xffffff00) != 0) {
        uVar10 = (int)-uVar10 >> 0x1f;
      }
      param_1[param_4 * 0xb] = (byte)uVar10;
      uVar10 = (uint)*param_2 + ((int)((uint)param_3[0xc] - (uint)param_3[-1]) >> 1);
      if ((uVar10 & 0xffffff00) != 0) {
        uVar10 = (int)-uVar10 >> 0x1f;
      }
      param_1[param_4 * 0xc] = (byte)uVar10;
      uVar10 = (uint)*param_2 + ((int)((uint)param_3[0xd] - (uint)param_3[-1]) >> 1);
      if ((uVar10 & 0xffffff00) != 0) {
        uVar10 = (int)-uVar10 >> 0x1f;
      }
      param_1[param_4 * 0xd] = (byte)uVar10;
      uVar10 = (uint)*param_2 + ((int)((uint)param_3[0xe] - (uint)param_3[-1]) >> 1);
      if ((uVar10 & 0xffffff00) != 0) {
        uVar10 = (int)-uVar10 >> 0x1f;
      }
      param_1[param_4 * 0xe] = (byte)uVar10;
      uVar10 = (uint)*param_2 + ((int)((uint)param_3[0xf] - (uint)param_3[-1]) >> 1);
      if ((uVar10 & 0xffffff00) != 0) {
        uVar10 = (int)-uVar10 >> 0x1f;
      }
      param_1[param_4 * 0xf] = (byte)uVar10;
      return;
    }
    if ((uVar10 & 0xffffff00) != 0) {
      uVar10 = (int)-uVar10 >> 0x1f;
    }
    *param_1 = (byte)uVar10;
    uVar10 = (uint)*param_2 + ((int)((uint)param_3[1] - (uint)param_3[-1]) >> 1);
    if ((uVar10 & 0xffffff00) != 0) {
      uVar10 = (int)-uVar10 >> 0x1f;
    }
    param_1[1] = (byte)uVar10;
    uVar10 = (uint)*param_2 + ((int)((uint)param_3[2] - (uint)param_3[-1]) >> 1);
    if ((uVar10 & 0xffffff00) != 0) {
      uVar10 = (int)-uVar10 >> 0x1f;
    }
    param_1[2] = (byte)uVar10;
    uVar10 = (uint)*param_2 + ((int)((uint)param_3[3] - (uint)param_3[-1]) >> 1);
    if ((uVar10 & 0xffffff00) != 0) {
      uVar10 = (int)-uVar10 >> 0x1f;
    }
    param_1[3] = (byte)uVar10;
    uVar10 = (uint)*param_2 + ((int)((uint)param_3[4] - (uint)param_3[-1]) >> 1);
    if ((uVar10 & 0xffffff00) != 0) {
      uVar10 = (int)-uVar10 >> 0x1f;
    }
    param_1[4] = (byte)uVar10;
    uVar10 = (uint)*param_2 + ((int)((uint)param_3[5] - (uint)param_3[-1]) >> 1);
    if ((uVar10 & 0xffffff00) != 0) {
      uVar10 = (int)-uVar10 >> 0x1f;
    }
    param_1[5] = (byte)uVar10;
    uVar10 = (uint)*param_2 + ((int)((uint)param_3[6] - (uint)param_3[-1]) >> 1);
    if ((uVar10 & 0xffffff00) != 0) {
      uVar10 = (int)-uVar10 >> 0x1f;
    }
    param_1[6] = (byte)uVar10;
    uVar10 = (uint)*param_2 + ((int)((uint)param_3[7] - (uint)param_3[-1]) >> 1);
    if ((uVar10 & 0xffffff00) != 0) {
      uVar10 = (int)-uVar10 >> 0x1f;
    }
    param_1[7] = (byte)uVar10;
    uVar10 = (uint)*param_2 + ((int)((uint)param_3[8] - (uint)param_3[-1]) >> 1);
    if ((uVar10 & 0xffffff00) != 0) {
      uVar10 = (int)-uVar10 >> 0x1f;
    }
    param_1[8] = (byte)uVar10;
    uVar10 = (uint)*param_2 + ((int)((uint)param_3[9] - (uint)param_3[-1]) >> 1);
    if ((uVar10 & 0xffffff00) != 0) {
      uVar10 = (int)-uVar10 >> 0x1f;
    }
    param_1[9] = (byte)uVar10;
    uVar10 = (uint)*param_2 + ((int)((uint)param_3[10] - (uint)param_3[-1]) >> 1);
    if ((uVar10 & 0xffffff00) != 0) {
      uVar10 = (int)-uVar10 >> 0x1f;
    }
    param_1[10] = (byte)uVar10;
    uVar10 = (uint)*param_2 + ((int)((uint)param_3[0xb] - (uint)param_3[-1]) >> 1);
    if ((uVar10 & 0xffffff00) != 0) {
      uVar10 = (int)-uVar10 >> 0x1f;
    }
    param_1[0xb] = (byte)uVar10;
    uVar10 = (uint)*param_2 + ((int)((uint)param_3[0xc] - (uint)param_3[-1]) >> 1);
    if ((uVar10 & 0xffffff00) != 0) {
      uVar10 = (int)-uVar10 >> 0x1f;
    }
    param_1[0xc] = (byte)uVar10;
    uVar10 = (uint)*param_2 + ((int)((uint)param_3[0xd] - (uint)param_3[-1]) >> 1);
    if ((uVar10 & 0xffffff00) != 0) {
      uVar10 = (int)-uVar10 >> 0x1f;
    }
    param_1[0xd] = (byte)uVar10;
    uVar10 = (uint)*param_2 + ((int)((uint)param_3[0xe] - (uint)param_3[-1]) >> 1);
    if ((uVar10 & 0xffffff00) != 0) {
      uVar10 = (int)-uVar10 >> 0x1f;
    }
    param_1[0xe] = (byte)uVar10;
    bVar2 = param_3[0xf];
    bVar3 = param_3[-1];
    param_3 = param_2;
  }
  uVar10 = (uint)*param_3 + ((int)((uint)bVar2 - (uint)bVar3) >> 1);
  if ((uVar10 & 0xffffff00) != 0) {
    uVar10 = (int)-uVar10 >> 0x1f;
  }
  param_1[0xf] = (byte)uVar10;
  return;
}
