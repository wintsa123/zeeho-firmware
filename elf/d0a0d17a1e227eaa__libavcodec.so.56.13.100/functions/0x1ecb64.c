// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00448aac、DAT_00448b04，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001ecb64
// 地址：0x1ecb64
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001ecb64(byte *param_1,byte *param_2,byte *param_3,int param_4,int param_5,int param_6)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  byte abStack_8c [4];
  undefined4 local_88;
  undefined4 local_84;

  uVar10 = *(uint *)(&DAT_00448aac + (param_6 + -2) * 4);
  iVar5 = (int)(uVar10 << 2) >> 5;
  if (param_6 < 0x12) {
    if (((uint)(iVar5 < -1) & uVar10 >> 0x1f) == 0) {
      pbVar4 = param_3 + -1;
    }
    else {
      iVar9 = *(int *)(&DAT_00448b04 + param_6 * 4);
      pbVar4 = abStack_8c + iVar5 + 3;
      local_88 = *(undefined4 *)(param_3 + -1);
      local_84 = *(undefined4 *)(param_3 + 3);
      iVar5 = iVar9 * iVar5 + 0x80;
      do {
        iVar11 = iVar5 >> 8;
        pbVar6 = pbVar4 + (-2 - (int)abStack_8c);
        iVar5 = iVar5 + iVar9;
        pbVar4 = pbVar4 + 1;
        *pbVar4 = param_2[iVar11 + -1];
      } while ((int)pbVar6 < 0);
      pbVar4 = (byte *)&local_88;
    }
    uVar3 = uVar10;
    pbVar6 = param_1;
    do {
      while( true ) {
        uVar7 = uVar3 & 0x1f;
        iVar5 = (int)uVar3 >> 5;
        iVar9 = 0x20 - uVar7;
        if (uVar7 == 0) break;
        uVar3 = uVar3 + uVar10;
        *pbVar6 = (byte)((int)(iVar9 * (uint)pbVar4[iVar5 + 1] + uVar7 * pbVar4[iVar5 + 2] + 0x10)
                        >> 5);
        pbVar6[param_4] =
             (byte)((int)(iVar9 * (uint)pbVar4[iVar5 + 2] + uVar7 * pbVar4[iVar5 + 3] + 0x10) >> 5);
        pbVar6[param_4 * 2] =
             (byte)((int)(iVar9 * (uint)pbVar4[iVar5 + 3] + uVar7 * pbVar4[iVar5 + 4] + 0x10) >> 5);
        pbVar6[param_4 * 3] =
             (byte)((int)(uVar7 * pbVar4[iVar5 + 5] + iVar9 * (uint)pbVar4[iVar5 + 4] + 0x10) >> 5);
        pbVar6 = pbVar6 + 1;
        if (pbVar6 == param_1 + 4) goto LAB_001ece62;
      }
      uVar3 = uVar3 + uVar10;
      *pbVar6 = pbVar4[iVar5 + 1];
      pbVar6[param_4] = pbVar4[iVar5 + 2];
      pbVar6[param_4 * 2] = pbVar4[iVar5 + 3];
      pbVar6[param_4 * 3] = pbVar4[iVar5 + 4];
      pbVar6 = pbVar6 + 1;
    } while (pbVar6 != param_1 + 4);
LAB_001ece62:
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
    bVar1 = param_2[3];
    bVar2 = param_2[-1];
    goto LAB_001ecee2;
  }
  if (((uint)(iVar5 < -1) & uVar10 >> 0x1f) == 0) {
    pbVar4 = param_2 + -1;
  }
  else {
    iVar9 = *(int *)(&DAT_00448b04 + param_6 * 4);
    pbVar4 = abStack_8c + iVar5 + 3;
    local_88 = *(undefined4 *)(param_2 + -1);
    local_84 = *(undefined4 *)(param_2 + 3);
    iVar5 = iVar9 * iVar5 + 0x80;
    do {
      iVar11 = iVar5 >> 8;
      pbVar6 = pbVar4 + (-2 - (int)abStack_8c);
      iVar5 = iVar5 + iVar9;
      pbVar4 = pbVar4 + 1;
      *pbVar4 = param_3[iVar11 + -1];
    } while ((int)pbVar6 < 0);
    pbVar4 = (byte *)&local_88;
  }
  uVar3 = uVar10 & 0x1f;
  iVar5 = (int)uVar10 >> 5;
  if (uVar3 == 0) {
    iVar11 = (int)(uVar10 << 1) >> 5;
    *(undefined4 *)param_1 = *(undefined4 *)(pbVar4 + iVar5 + 1);
    if ((uVar10 & 0xf) != 0) goto LAB_001ecc02;
LAB_001ecfac:
    uVar3 = uVar10 * 3 & 0x1f;
    *(undefined4 *)(param_1 + param_4) = *(undefined4 *)(pbVar4 + iVar11 + 1);
    iVar5 = (int)(uVar10 * 3) >> 5;
    if (uVar3 == 0) goto LAB_001ecfc4;
LAB_001ecc82:
    iVar11 = 0x20 - uVar3;
    iVar9 = param_4 * 2;
    param_1[param_4 * 2] =
         (byte)((int)(iVar11 * (uint)pbVar4[iVar5 + 1] + uVar3 * pbVar4[iVar5 + 2] + 0x10) >> 5);
    param_1[iVar9 + 1] =
         (byte)((int)(iVar11 * (uint)pbVar4[iVar5 + 2] + uVar3 * pbVar4[iVar5 + 3] + 0x10) >> 5);
    param_1[iVar9 + 2] =
         (byte)((int)(iVar11 * (uint)pbVar4[iVar5 + 3] + uVar3 * pbVar4[iVar5 + 4] + 0x10) >> 5);
    param_1[iVar9 + 3] =
         (byte)((int)(uVar3 * pbVar4[iVar5 + 5] + iVar11 * (uint)pbVar4[iVar5 + 4] + 0x10) >> 5);
    iVar5 = (int)(uVar10 * 4) >> 5;
    uVar10 = uVar10 * 4 & 0x1f;
    if (uVar10 == 0) goto LAB_001eccf8;
LAB_001ecfde:
    iVar9 = param_4 * 2;
    iVar8 = 0x20 - uVar10;
    iVar11 = param_4 * 3;
    param_1[iVar11] =
         (byte)((int)(iVar8 * (uint)pbVar4[iVar5 + 1] + uVar10 * pbVar4[iVar5 + 2] + 0x10) >> 5);
    param_1[iVar11 + 1] =
         (byte)((int)(iVar8 * (uint)pbVar4[iVar5 + 2] + uVar10 * pbVar4[iVar5 + 3] + 0x10) >> 5);
    param_1[iVar11 + 2] =
         (byte)((int)(iVar8 * (uint)pbVar4[iVar5 + 3] + uVar10 * pbVar4[iVar5 + 4] + 0x10) >> 5);
    param_1[iVar11 + 3] =
         (byte)((int)(uVar10 * pbVar4[iVar5 + 5] + iVar8 * (uint)pbVar4[iVar5 + 4] + 0x10) >> 5);
  }
  else {
    iVar9 = 0x20 - uVar3;
    iVar11 = (int)(uVar10 << 1) >> 5;
    *param_1 = (byte)((int)(iVar9 * (uint)pbVar4[iVar5 + 1] + uVar3 * pbVar4[iVar5 + 2] + 0x10) >> 5
                     );
    param_1[1] = (byte)((int)(iVar9 * (uint)pbVar4[iVar5 + 2] + uVar3 * pbVar4[iVar5 + 3] + 0x10) >>
                       5);
    param_1[2] = (byte)((int)(iVar9 * (uint)pbVar4[iVar5 + 3] + uVar3 * pbVar4[iVar5 + 4] + 0x10) >>
                       5);
    param_1[3] = (byte)((int)(uVar3 * pbVar4[iVar5 + 5] + iVar9 * (uint)pbVar4[iVar5 + 4] + 0x10) >>
                       5);
    if ((uVar10 & 0xf) == 0) goto LAB_001ecfac;
LAB_001ecc02:
    iVar5 = (uVar10 & 0xf) * 2;
    iVar9 = (uVar10 & 0xf) * -2 + 0x20;
    param_1[param_4] =
         (byte)((int)(iVar9 * (uint)pbVar4[iVar11 + 1] + iVar5 * (uint)pbVar4[iVar11 + 2] + 0x10) >>
               5);
    param_1[param_4 + 1] =
         (byte)((int)(iVar9 * (uint)pbVar4[iVar11 + 2] + iVar5 * (uint)pbVar4[iVar11 + 3] + 0x10) >>
               5);
    param_1[param_4 + 2] =
         (byte)((int)(iVar9 * (uint)pbVar4[iVar11 + 3] + iVar5 * (uint)pbVar4[iVar11 + 4] + 0x10) >>
               5);
    uVar3 = uVar10 * 3 & 0x1f;
    param_1[param_4 + 3] =
         (byte)((int)(iVar5 * (uint)pbVar4[iVar11 + 5] + iVar9 * (uint)pbVar4[iVar11 + 4] + 0x10) >>
               5);
    iVar5 = (int)(uVar10 * 3) >> 5;
    if (uVar3 != 0) goto LAB_001ecc82;
LAB_001ecfc4:
    iVar9 = param_4 << 1;
    *(undefined4 *)(param_1 + param_4 * 2) = *(undefined4 *)(pbVar4 + iVar5 + 1);
    iVar5 = (int)(uVar10 * 4) >> 5;
    uVar10 = uVar10 * 4 & 0x1f;
    if (uVar10 != 0) goto LAB_001ecfde;
LAB_001eccf8:
    *(undefined4 *)(param_1 + iVar9 + param_4) = *(undefined4 *)(pbVar4 + iVar5 + 1);
  }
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
    param_1[iVar9 + param_4] = (byte)uVar10;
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
  bVar1 = param_3[3];
  bVar2 = param_3[-1];
  param_3 = param_2;
LAB_001ecee2:
  uVar10 = (uint)*param_3 + ((int)((uint)bVar1 - (uint)bVar2) >> 1);
  if ((uVar10 & 0xffffff00) != 0) {
    uVar10 = (int)-uVar10 >> 0x1f;
  }
  param_1[3] = (byte)uVar10;
  return;
}
