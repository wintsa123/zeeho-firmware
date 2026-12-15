// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00448aac、DAT_00448b30，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001f32fc
// 地址：0x1f32fc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001f32fc(undefined4 *param_1,ushort *param_2,ushort *param_3,int param_4,int param_5,
                 int param_6)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  ushort *puVar10;
  int iVar11;
  undefined4 uVar12;
  ushort *puVar13;
  undefined4 uVar14;
  int iVar15;
  uint uVar16;
  undefined2 *puVar17;
  ushort *puVar18;
  uint uVar19;
  ushort *puVar20;
  ushort uStack_d2;
  undefined4 local_d0 [43];

  uVar5 = *(uint *)(&DAT_00448aac + (param_6 + -2) * 4);
  iVar15 = (int)(uVar5 << 4) >> 5;
  if (param_6 < 0x12) {
    if (((uint)(iVar15 < -1) & uVar5 >> 0x1f) == 0) {
      puVar13 = param_3 + -1;
    }
    else {
      puVar13 = (ushort *)local_d0;
      puVar10 = param_3 + -1;
      puVar4 = puVar13;
      do {
        puVar20 = puVar4;
        puVar18 = puVar10;
        puVar10 = puVar18 + 8;
        uVar8 = *(undefined4 *)(puVar18 + 2);
        uVar12 = *(undefined4 *)(puVar18 + 4);
        uVar14 = *(undefined4 *)(puVar18 + 6);
        *(undefined4 *)puVar20 = *(undefined4 *)puVar18;
        *(undefined4 *)(puVar20 + 2) = uVar8;
        *(undefined4 *)(puVar20 + 4) = uVar12;
        *(undefined4 *)(puVar20 + 6) = uVar14;
        puVar4 = puVar20 + 8;
      } while (puVar10 != param_3 + 0xf);
      uVar8 = *(undefined4 *)(puVar18 + 10);
      iVar9 = *(int *)(&DAT_00448b30 + (param_6 + -0xb) * 4);
      *(undefined4 *)(puVar20 + 8) = *(undefined4 *)puVar10;
      *(undefined4 *)(puVar20 + 10) = uVar8;
      puVar10 = (ushort *)((int)local_d0 + iVar15 * 2 + -2);
      iVar7 = iVar9 * iVar15 + 0x80;
      do {
        iVar11 = iVar7 >> 8;
        iVar15 = iVar15 + 1;
        iVar7 = iVar7 + iVar9;
        puVar10 = puVar10 + 1;
        *puVar10 = param_2[iVar11 + -1];
      } while (iVar15 != 0);
    }
    iVar15 = 0;
    uVar19 = uVar5;
    do {
      while( true ) {
        uVar16 = uVar19 & 0x1f;
        iVar7 = (int)uVar19 >> 5;
        if (uVar16 == 0) break;
        puVar17 = (undefined2 *)((int)param_1 + iVar15 * 2);
        puVar10 = puVar13 + iVar7 + 1;
        do {
          uVar1 = *puVar10;
          puVar10 = puVar10 + 1;
          *puVar17 = (short)((int)(uVar16 * *puVar10 + (0x20 - uVar16) * (uint)uVar1 + 0x10) >> 5);
          puVar17 = puVar17 + param_4;
        } while (puVar13 + iVar7 + 0x11 != puVar10);
        iVar15 = iVar15 + 1;
        uVar19 = uVar19 + uVar5;
        if (iVar15 == 0x10) goto LAB_001f393e;
      }
      uVar19 = uVar19 + uVar5;
      *(ushort *)((int)param_1 + iVar15 * 2) = puVar13[iVar7 + 1];
      *(ushort *)((int)param_1 + iVar15 * 2 + param_4 * 2) = puVar13[iVar7 + 2];
      *(ushort *)((int)param_1 + iVar15 * 2 + param_4 * 4) = puVar13[iVar7 + 3];
      *(ushort *)((int)param_1 + iVar15 * 2 + param_4 * 6) = puVar13[iVar7 + 4];
      *(ushort *)((int)param_1 + iVar15 * 2 + param_4 * 8) = puVar13[iVar7 + 5];
      *(ushort *)((int)param_1 + iVar15 * 2 + param_4 * 10) = puVar13[iVar7 + 6];
      *(ushort *)((int)param_1 + iVar15 * 2 + param_4 * 0xc) = puVar13[iVar7 + 7];
      *(ushort *)((int)param_1 + iVar15 * 2 + param_4 * 0xe) = puVar13[iVar7 + 8];
      *(ushort *)((int)param_1 + iVar15 * 2 + param_4 * 0x10) = puVar13[iVar7 + 9];
      *(ushort *)((int)param_1 + iVar15 * 2 + param_4 * 0x12) = puVar13[iVar7 + 10];
      *(ushort *)((int)param_1 + iVar15 * 2 + param_4 * 0x14) = puVar13[iVar7 + 0xb];
      *(ushort *)((int)param_1 + iVar15 * 2 + param_4 * 0x16) = puVar13[iVar7 + 0xc];
      *(ushort *)((int)param_1 + iVar15 * 2 + param_4 * 0x18) = puVar13[iVar7 + 0xd];
      *(ushort *)((int)param_1 + iVar15 * 2 + param_4 * 0x1a) = puVar13[iVar7 + 0xe];
      *(ushort *)((int)param_1 + iVar15 * 2 + param_4 * 0x1c) = puVar13[iVar7 + 0xf];
      *(ushort *)((int)param_1 + iVar15 * 2 + param_4 * 0x1e) = puVar13[iVar7 + 0x10];
      iVar15 = iVar15 + 1;
    } while (iVar15 != 0x10);
LAB_001f393e:
    if (param_6 != 10 || param_5 != 0) {
      return;
    }
    uVar5 = (uint)*param_3 + ((int)((uint)*param_2 - (uint)param_2[-1]) >> 1);
    if ((uVar5 & 0xfffff000) != 0) {
      uVar5 = (int)-uVar5 >> 0x1f & 0xfff;
    }
    *(short *)param_1 = (short)uVar5;
    uVar5 = (uint)*param_3 + ((int)((uint)param_2[1] - (uint)param_2[-1]) >> 1);
    if ((uVar5 & 0xfffff000) != 0) {
      uVar5 = (int)-uVar5 >> 0x1f & 0xfff;
    }
    *(short *)((int)param_1 + 2) = (short)uVar5;
    uVar5 = (uint)*param_3 + ((int)((uint)param_2[2] - (uint)param_2[-1]) >> 1);
    if ((uVar5 & 0xfffff000) != 0) {
      uVar5 = (int)-uVar5 >> 0x1f & 0xfff;
    }
    *(short *)(param_1 + 1) = (short)uVar5;
    uVar5 = (uint)*param_3 + ((int)((uint)param_2[3] - (uint)param_2[-1]) >> 1);
    if ((uVar5 & 0xfffff000) != 0) {
      uVar5 = (int)-uVar5 >> 0x1f & 0xfff;
    }
    *(short *)((int)param_1 + 6) = (short)uVar5;
    uVar5 = (uint)*param_3 + ((int)((uint)param_2[4] - (uint)param_2[-1]) >> 1);
    if ((uVar5 & 0xfffff000) != 0) {
      uVar5 = (int)-uVar5 >> 0x1f & 0xfff;
    }
    *(short *)(param_1 + 2) = (short)uVar5;
    uVar5 = (uint)*param_3 + ((int)((uint)param_2[5] - (uint)param_2[-1]) >> 1);
    if ((uVar5 & 0xfffff000) != 0) {
      uVar5 = (int)-uVar5 >> 0x1f & 0xfff;
    }
    *(short *)((int)param_1 + 10) = (short)uVar5;
    uVar5 = (uint)*param_3 + ((int)((uint)param_2[6] - (uint)param_2[-1]) >> 1);
    if ((uVar5 & 0xfffff000) != 0) {
      uVar5 = (int)-uVar5 >> 0x1f & 0xfff;
    }
    *(short *)(param_1 + 3) = (short)uVar5;
    uVar5 = (uint)*param_3 + ((int)((uint)param_2[7] - (uint)param_2[-1]) >> 1);
    if ((uVar5 & 0xfffff000) != 0) {
      uVar5 = (int)-uVar5 >> 0x1f & 0xfff;
    }
    *(short *)((int)param_1 + 0xe) = (short)uVar5;
    uVar5 = (uint)*param_3 + ((int)((uint)param_2[8] - (uint)param_2[-1]) >> 1);
    if ((uVar5 & 0xfffff000) != 0) {
      uVar5 = (int)-uVar5 >> 0x1f & 0xfff;
    }
    *(short *)(param_1 + 4) = (short)uVar5;
    uVar5 = (uint)*param_3 + ((int)((uint)param_2[9] - (uint)param_2[-1]) >> 1);
    if ((uVar5 & 0xfffff000) != 0) {
      uVar5 = (int)-uVar5 >> 0x1f & 0xfff;
    }
    *(short *)((int)param_1 + 0x12) = (short)uVar5;
    uVar5 = (uint)*param_3 + ((int)((uint)param_2[10] - (uint)param_2[-1]) >> 1);
    if ((uVar5 & 0xfffff000) != 0) {
      uVar5 = (int)-uVar5 >> 0x1f & 0xfff;
    }
    *(short *)(param_1 + 5) = (short)uVar5;
    uVar5 = (uint)*param_3 + ((int)((uint)param_2[0xb] - (uint)param_2[-1]) >> 1);
    if ((uVar5 & 0xfffff000) != 0) {
      uVar5 = (int)-uVar5 >> 0x1f & 0xfff;
    }
    *(short *)((int)param_1 + 0x16) = (short)uVar5;
    uVar5 = (uint)*param_3 + ((int)((uint)param_2[0xc] - (uint)param_2[-1]) >> 1);
    if ((uVar5 & 0xfffff000) != 0) {
      uVar5 = (int)-uVar5 >> 0x1f & 0xfff;
    }
    *(short *)(param_1 + 6) = (short)uVar5;
    uVar5 = (uint)*param_3 + ((int)((uint)param_2[0xd] - (uint)param_2[-1]) >> 1);
    if ((uVar5 & 0xfffff000) != 0) {
      uVar5 = (int)-uVar5 >> 0x1f & 0xfff;
    }
    *(short *)((int)param_1 + 0x1a) = (short)uVar5;
    uVar5 = (uint)*param_3 + ((int)((uint)param_2[0xe] - (uint)param_2[-1]) >> 1);
    if ((uVar5 & 0xfffff000) != 0) {
      uVar5 = (int)-uVar5 >> 0x1f & 0xfff;
    }
    *(short *)(param_1 + 7) = (short)uVar5;
    uVar1 = param_2[0xf];
    uVar3 = param_2[-1];
    uVar2 = *param_3;
  }
  else {
    if (((uint)(iVar15 < -1) & uVar5 >> 0x1f) == 0) {
      puVar13 = param_2 + -1;
    }
    else {
      puVar13 = (ushort *)local_d0;
      puVar10 = param_2 + -1;
      puVar4 = puVar13;
      do {
        puVar20 = puVar4;
        puVar18 = puVar10;
        puVar10 = puVar18 + 8;
        uVar8 = *(undefined4 *)(puVar18 + 2);
        uVar12 = *(undefined4 *)(puVar18 + 4);
        uVar14 = *(undefined4 *)(puVar18 + 6);
        *(undefined4 *)puVar20 = *(undefined4 *)puVar18;
        *(undefined4 *)(puVar20 + 2) = uVar8;
        *(undefined4 *)(puVar20 + 4) = uVar12;
        *(undefined4 *)(puVar20 + 6) = uVar14;
        puVar4 = puVar20 + 8;
      } while (puVar10 != param_2 + 0xf);
      uVar8 = *(undefined4 *)(puVar18 + 10);
      iVar9 = *(int *)(&DAT_00448b30 + (param_6 + -0xb) * 4);
      *(undefined4 *)(puVar20 + 8) = *(undefined4 *)puVar10;
      *(undefined4 *)(puVar20 + 10) = uVar8;
      puVar10 = (ushort *)((int)local_d0 + iVar15 * 2 + -2);
      iVar7 = iVar9 * iVar15 + 0x80;
      do {
        iVar11 = iVar7 >> 8;
        iVar15 = iVar15 + 1;
        iVar7 = iVar7 + iVar9;
        puVar10 = puVar10 + 1;
        *puVar10 = param_3[iVar11 + -1];
      } while (iVar15 != 0);
    }
    iVar15 = 0x10;
    puVar6 = param_1;
    uVar19 = uVar5;
    do {
      while( true ) {
        uVar16 = uVar19 & 0x1f;
        iVar7 = (int)uVar19 >> 5;
        if (uVar16 == 0) break;
        iVar9 = 0x20 - uVar16;
        iVar15 = iVar15 + -1;
        uVar19 = uVar19 + uVar5;
        *(short *)puVar6 =
             (short)((int)(iVar9 * (uint)puVar13[iVar7 + 1] + uVar16 * puVar13[iVar7 + 2] + 0x10) >>
                    5);
        *(short *)((int)puVar6 + 2) =
             (short)((int)(iVar9 * (uint)puVar13[iVar7 + 2] + uVar16 * puVar13[iVar7 + 3] + 0x10) >>
                    5);
        *(short *)(puVar6 + 1) =
             (short)((int)(iVar9 * (uint)puVar13[iVar7 + 3] + uVar16 * puVar13[iVar7 + 4] + 0x10) >>
                    5);
        *(short *)((int)puVar6 + 6) =
             (short)((int)(iVar9 * (uint)puVar13[iVar7 + 4] + uVar16 * puVar13[iVar7 + 5] + 0x10) >>
                    5);
        *(short *)(puVar6 + 2) =
             (short)((int)(iVar9 * (uint)puVar13[iVar7 + 5] + uVar16 * puVar13[iVar7 + 6] + 0x10) >>
                    5);
        *(short *)((int)puVar6 + 10) =
             (short)((int)(iVar9 * (uint)puVar13[iVar7 + 6] + uVar16 * puVar13[iVar7 + 7] + 0x10) >>
                    5);
        *(short *)(puVar6 + 3) =
             (short)((int)(iVar9 * (uint)puVar13[iVar7 + 7] + uVar16 * puVar13[iVar7 + 8] + 0x10) >>
                    5);
        *(short *)((int)puVar6 + 0xe) =
             (short)((int)(iVar9 * (uint)puVar13[iVar7 + 8] + uVar16 * puVar13[iVar7 + 9] + 0x10) >>
                    5);
        *(short *)(puVar6 + 4) =
             (short)((int)(iVar9 * (uint)puVar13[iVar7 + 9] + uVar16 * puVar13[iVar7 + 10] + 0x10)
                    >> 5);
        *(short *)((int)puVar6 + 0x12) =
             (short)((int)(iVar9 * (uint)puVar13[iVar7 + 10] + uVar16 * puVar13[iVar7 + 0xb] + 0x10)
                    >> 5);
        *(short *)(puVar6 + 5) =
             (short)((int)(iVar9 * (uint)puVar13[iVar7 + 0xb] + uVar16 * puVar13[iVar7 + 0xc] + 0x10
                          ) >> 5);
        *(short *)((int)puVar6 + 0x16) =
             (short)((int)(iVar9 * (uint)puVar13[iVar7 + 0xc] + uVar16 * puVar13[iVar7 + 0xd] + 0x10
                          ) >> 5);
        *(short *)(puVar6 + 6) =
             (short)((int)(iVar9 * (uint)puVar13[iVar7 + 0xd] + uVar16 * puVar13[iVar7 + 0xe] + 0x10
                          ) >> 5);
        *(short *)((int)puVar6 + 0x1a) =
             (short)((int)(iVar9 * (uint)puVar13[iVar7 + 0xe] + uVar16 * puVar13[iVar7 + 0xf] + 0x10
                          ) >> 5);
        *(short *)(puVar6 + 7) =
             (short)((int)(iVar9 * (uint)puVar13[iVar7 + 0xf] + uVar16 * puVar13[iVar7 + 0x10] +
                          0x10) >> 5);
        *(short *)((int)puVar6 + 0x1e) =
             (short)((int)(uVar16 * puVar13[iVar7 + 0x11] + iVar9 * (uint)puVar13[iVar7 + 0x10] +
                          0x10) >> 5);
        puVar6 = (undefined4 *)((int)puVar6 + param_4 * 2);
        if (iVar15 == 0) goto LAB_001f357c;
      }
      iVar15 = iVar15 + -1;
      uVar19 = uVar19 + uVar5;
      uVar8 = *(undefined4 *)(puVar13 + iVar7 + 3);
      *puVar6 = *(undefined4 *)(puVar13 + iVar7 + 1);
      puVar6[1] = uVar8;
      uVar8 = *(undefined4 *)(puVar13 + iVar7 + 7);
      puVar6[2] = *(undefined4 *)(puVar13 + iVar7 + 5);
      puVar6[3] = uVar8;
      uVar8 = *(undefined4 *)(puVar13 + iVar7 + 0xb);
      puVar6[4] = *(undefined4 *)(puVar13 + iVar7 + 9);
      puVar6[5] = uVar8;
      uVar8 = *(undefined4 *)(puVar13 + iVar7 + 0xf);
      puVar6[6] = *(undefined4 *)(puVar13 + iVar7 + 0xd);
      puVar6[7] = uVar8;
      puVar6 = (undefined4 *)((int)puVar6 + param_4 * 2);
    } while (iVar15 != 0);
LAB_001f357c:
    if (param_6 != 0x1a || param_5 != 0) {
      return;
    }
    uVar5 = (uint)*param_2 + ((int)((uint)*param_3 - (uint)param_3[-1]) >> 1);
    if (param_4 != 1) {
      if ((uVar5 & 0xfffff000) != 0) {
        uVar5 = (int)-uVar5 >> 0x1f & 0xfff;
      }
      *(short *)param_1 = (short)uVar5;
      uVar5 = (uint)*param_2 + ((int)((uint)param_3[1] - (uint)param_3[-1]) >> 1);
      if ((uVar5 & 0xfffff000) != 0) {
        uVar5 = (int)-uVar5 >> 0x1f & 0xfff;
      }
      *(short *)((int)param_1 + param_4 * 2) = (short)uVar5;
      uVar5 = (uint)*param_2 + ((int)((uint)param_3[2] - (uint)param_3[-1]) >> 1);
      if ((uVar5 & 0xfffff000) != 0) {
        uVar5 = (int)-uVar5 >> 0x1f & 0xfff;
      }
      *(short *)(param_1 + param_4) = (short)uVar5;
      uVar5 = (uint)*param_2 + ((int)((uint)param_3[3] - (uint)param_3[-1]) >> 1);
      if ((uVar5 & 0xfffff000) != 0) {
        uVar5 = (int)-uVar5 >> 0x1f & 0xfff;
      }
      *(short *)((int)param_1 + param_4 * 6) = (short)uVar5;
      uVar5 = (uint)*param_2 + ((int)((uint)param_3[4] - (uint)param_3[-1]) >> 1);
      if ((uVar5 & 0xfffff000) != 0) {
        uVar5 = (int)-uVar5 >> 0x1f & 0xfff;
      }
      *(short *)(param_1 + param_4 * 2) = (short)uVar5;
      uVar5 = (uint)*param_2 + ((int)((uint)param_3[5] - (uint)param_3[-1]) >> 1);
      if ((uVar5 & 0xfffff000) != 0) {
        uVar5 = (int)-uVar5 >> 0x1f & 0xfff;
      }
      *(short *)((int)param_1 + param_4 * 10) = (short)uVar5;
      uVar5 = (uint)*param_2 + ((int)((uint)param_3[6] - (uint)param_3[-1]) >> 1);
      if ((uVar5 & 0xfffff000) != 0) {
        uVar5 = (int)-uVar5 >> 0x1f & 0xfff;
      }
      *(short *)(param_1 + param_4 * 3) = (short)uVar5;
      uVar5 = (uint)*param_2 + ((int)((uint)param_3[7] - (uint)param_3[-1]) >> 1);
      if ((uVar5 & 0xfffff000) != 0) {
        uVar5 = (int)-uVar5 >> 0x1f & 0xfff;
      }
      *(short *)((int)param_1 + param_4 * 0xe) = (short)uVar5;
      uVar5 = (uint)*param_2 + ((int)((uint)param_3[8] - (uint)param_3[-1]) >> 1);
      if ((uVar5 & 0xfffff000) != 0) {
        uVar5 = (int)-uVar5 >> 0x1f & 0xfff;
      }
      *(short *)(param_1 + param_4 * 4) = (short)uVar5;
      uVar5 = (uint)*param_2 + ((int)((uint)param_3[9] - (uint)param_3[-1]) >> 1);
      if ((uVar5 & 0xfffff000) != 0) {
        uVar5 = (int)-uVar5 >> 0x1f & 0xfff;
      }
      *(short *)((int)param_1 + param_4 * 0x12) = (short)uVar5;
      uVar5 = (uint)*param_2 + ((int)((uint)param_3[10] - (uint)param_3[-1]) >> 1);
      if ((uVar5 & 0xfffff000) != 0) {
        uVar5 = (int)-uVar5 >> 0x1f & 0xfff;
      }
      *(short *)(param_1 + param_4 * 5) = (short)uVar5;
      uVar5 = (uint)*param_2 + ((int)((uint)param_3[0xb] - (uint)param_3[-1]) >> 1);
      if ((uVar5 & 0xfffff000) != 0) {
        uVar5 = (int)-uVar5 >> 0x1f & 0xfff;
      }
      *(short *)((int)param_1 + param_4 * 0x16) = (short)uVar5;
      uVar5 = (uint)*param_2 + ((int)((uint)param_3[0xc] - (uint)param_3[-1]) >> 1);
      if ((uVar5 & 0xfffff000) != 0) {
        uVar5 = (int)-uVar5 >> 0x1f & 0xfff;
      }
      *(short *)(param_1 + param_4 * 6) = (short)uVar5;
      uVar5 = (uint)*param_2 + ((int)((uint)param_3[0xd] - (uint)param_3[-1]) >> 1);
      if ((uVar5 & 0xfffff000) != 0) {
        uVar5 = (int)-uVar5 >> 0x1f & 0xfff;
      }
      *(short *)((int)param_1 + param_4 * 0x1a) = (short)uVar5;
      uVar5 = (uint)*param_2 + ((int)((uint)param_3[0xe] - (uint)param_3[-1]) >> 1);
      if ((uVar5 & 0xfffff000) != 0) {
        uVar5 = (int)-uVar5 >> 0x1f & 0xfff;
      }
      *(short *)(param_1 + param_4 * 7) = (short)uVar5;
      uVar5 = (uint)*param_2 + ((int)((uint)param_3[0xf] - (uint)param_3[-1]) >> 1);
      if ((uVar5 & 0xfffff000) != 0) {
        uVar5 = (int)-uVar5 >> 0x1f & 0xfff;
      }
      *(short *)((int)param_1 + param_4 * 0x1e) = (short)uVar5;
      return;
    }
    if ((uVar5 & 0xfffff000) != 0) {
      uVar5 = (int)-uVar5 >> 0x1f & 0xfff;
    }
    *(short *)param_1 = (short)uVar5;
    uVar5 = (uint)*param_2 + ((int)((uint)param_3[1] - (uint)param_3[-1]) >> 1);
    if ((uVar5 & 0xfffff000) != 0) {
      uVar5 = (int)-uVar5 >> 0x1f & 0xfff;
    }
    *(short *)((int)param_1 + 2) = (short)uVar5;
    uVar5 = (uint)*param_2 + ((int)((uint)param_3[2] - (uint)param_3[-1]) >> 1);
    if ((uVar5 & 0xfffff000) != 0) {
      uVar5 = (int)-uVar5 >> 0x1f & 0xfff;
    }
    *(short *)(param_1 + 1) = (short)uVar5;
    uVar5 = (uint)*param_2 + ((int)((uint)param_3[3] - (uint)param_3[-1]) >> 1);
    if ((uVar5 & 0xfffff000) != 0) {
      uVar5 = (int)-uVar5 >> 0x1f & 0xfff;
    }
    *(short *)((int)param_1 + 6) = (short)uVar5;
    uVar5 = (uint)*param_2 + ((int)((uint)param_3[4] - (uint)param_3[-1]) >> 1);
    if ((uVar5 & 0xfffff000) != 0) {
      uVar5 = (int)-uVar5 >> 0x1f & 0xfff;
    }
    *(short *)(param_1 + 2) = (short)uVar5;
    uVar5 = (uint)*param_2 + ((int)((uint)param_3[5] - (uint)param_3[-1]) >> 1);
    if ((uVar5 & 0xfffff000) != 0) {
      uVar5 = (int)-uVar5 >> 0x1f & 0xfff;
    }
    *(short *)((int)param_1 + 10) = (short)uVar5;
    uVar5 = (uint)*param_2 + ((int)((uint)param_3[6] - (uint)param_3[-1]) >> 1);
    if ((uVar5 & 0xfffff000) != 0) {
      uVar5 = (int)-uVar5 >> 0x1f & 0xfff;
    }
    *(short *)(param_1 + 3) = (short)uVar5;
    uVar5 = (uint)*param_2 + ((int)((uint)param_3[7] - (uint)param_3[-1]) >> 1);
    if ((uVar5 & 0xfffff000) != 0) {
      uVar5 = (int)-uVar5 >> 0x1f & 0xfff;
    }
    *(short *)((int)param_1 + 0xe) = (short)uVar5;
    uVar5 = (uint)*param_2 + ((int)((uint)param_3[8] - (uint)param_3[-1]) >> 1);
    if ((uVar5 & 0xfffff000) != 0) {
      uVar5 = (int)-uVar5 >> 0x1f & 0xfff;
    }
    *(short *)(param_1 + 4) = (short)uVar5;
    uVar5 = (uint)*param_2 + ((int)((uint)param_3[9] - (uint)param_3[-1]) >> 1);
    if ((uVar5 & 0xfffff000) != 0) {
      uVar5 = (int)-uVar5 >> 0x1f & 0xfff;
    }
    *(short *)((int)param_1 + 0x12) = (short)uVar5;
    uVar5 = (uint)*param_2 + ((int)((uint)param_3[10] - (uint)param_3[-1]) >> 1);
    if ((uVar5 & 0xfffff000) != 0) {
      uVar5 = (int)-uVar5 >> 0x1f & 0xfff;
    }
    *(short *)(param_1 + 5) = (short)uVar5;
    uVar5 = (uint)*param_2 + ((int)((uint)param_3[0xb] - (uint)param_3[-1]) >> 1);
    if ((uVar5 & 0xfffff000) != 0) {
      uVar5 = (int)-uVar5 >> 0x1f & 0xfff;
    }
    *(short *)((int)param_1 + 0x16) = (short)uVar5;
    uVar5 = (uint)*param_2 + ((int)((uint)param_3[0xc] - (uint)param_3[-1]) >> 1);
    if ((uVar5 & 0xfffff000) != 0) {
      uVar5 = (int)-uVar5 >> 0x1f & 0xfff;
    }
    *(short *)(param_1 + 6) = (short)uVar5;
    uVar5 = (uint)*param_2 + ((int)((uint)param_3[0xd] - (uint)param_3[-1]) >> 1);
    if ((uVar5 & 0xfffff000) != 0) {
      uVar5 = (int)-uVar5 >> 0x1f & 0xfff;
    }
    *(short *)((int)param_1 + 0x1a) = (short)uVar5;
    uVar5 = (uint)*param_2 + ((int)((uint)param_3[0xe] - (uint)param_3[-1]) >> 1);
    if ((uVar5 & 0xfffff000) != 0) {
      uVar5 = (int)-uVar5 >> 0x1f & 0xfff;
    }
    *(short *)(param_1 + 7) = (short)uVar5;
    uVar1 = param_3[0xf];
    uVar3 = param_3[-1];
    uVar2 = *param_2;
  }
  uVar5 = (uint)uVar2 + ((int)((uint)uVar1 - (uint)uVar3) >> 1);
  if ((uVar5 & 0xfffff000) != 0) {
    uVar5 = (int)-uVar5 >> 0x1f & 0xfff;
  }
  *(short *)((int)param_1 + 0x1e) = (short)uVar5;
  return;
}
