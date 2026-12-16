// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00448aac、DAT_00448b30，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001ef3f0
// 地址：0x1ef3f0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001ef3f0(undefined4 *param_1,ushort *param_2,ushort *param_3,int param_4,int param_5,
                 int param_6)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 uVar3;
  uint uVar4;
  ushort *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint local_130;
  ushort uStack_e2;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;

  uVar12 = *(uint *)(&DAT_00448aac + (param_6 + -2) * 4);
  iVar9 = (int)(uVar12 << 3) >> 5;
  if (param_6 < 0x12) {
    if (((uint)(iVar9 < -1) & uVar12 >> 0x1f) == 0) {
      puVar5 = param_3 + -1;
    }
    else {
      iVar7 = *(int *)(&DAT_00448b30 + (param_6 + -0xb) * 4);
      local_e0 = *(undefined4 *)(param_3 + -1);
      local_d8 = *(undefined4 *)(param_3 + 3);
      uStack_d4 = *(undefined4 *)(param_3 + 5);
      iVar6 = iVar7 * iVar9 + 0x80;
      puVar5 = &uStack_e2 + iVar9;
      local_dc = *(undefined4 *)(param_3 + 1);
      local_d0 = *(undefined4 *)(param_3 + 7);
      uStack_cc = *(undefined4 *)(param_3 + 9);
      do {
        iVar10 = iVar6 >> 8;
        iVar9 = iVar9 + 1;
        iVar6 = iVar6 + iVar7;
        puVar5 = puVar5 + 1;
        *puVar5 = param_2[iVar10 + -1];
      } while (iVar9 != 0);
      puVar5 = (ushort *)&local_e0;
    }
    iVar9 = 0;
    local_130 = uVar12;
    do {
      uVar11 = local_130 & 0x1f;
      iVar7 = (int)local_130 >> 5;
      iVar6 = 0x20 - uVar11;
      if (uVar11 == 0) {
        *(ushort *)((int)param_1 + iVar9 * 2) = puVar5[iVar7 + 1];
        *(ushort *)((int)param_1 + iVar9 * 2 + param_4 * 2) = puVar5[iVar7 + 2];
        *(ushort *)((int)param_1 + iVar9 * 2 + param_4 * 4) = puVar5[iVar7 + 3];
        *(ushort *)((int)param_1 + iVar9 * 2 + param_4 * 6) = puVar5[iVar7 + 4];
        *(ushort *)((int)param_1 + iVar9 * 2 + param_4 * 8) = puVar5[iVar7 + 5];
        *(ushort *)((int)param_1 + iVar9 * 2 + param_4 * 10) = puVar5[iVar7 + 6];
        *(ushort *)((int)param_1 + iVar9 * 2 + param_4 * 0xc) = puVar5[iVar7 + 7];
        *(ushort *)((int)param_1 + iVar9 * 2 + param_4 * 0xe) = puVar5[iVar7 + 8];
      }
      else {
        *(short *)((int)param_1 + iVar9 * 2) =
             (short)((int)(iVar6 * (uint)puVar5[iVar7 + 1] + uVar11 * puVar5[iVar7 + 2] + 0x10) >> 5
                    );
        *(short *)((int)param_1 + iVar9 * 2 + param_4 * 2) =
             (short)((int)(iVar6 * (uint)puVar5[iVar7 + 2] + uVar11 * puVar5[iVar7 + 3] + 0x10) >> 5
                    );
        *(short *)((int)param_1 + iVar9 * 2 + param_4 * 4) =
             (short)((int)(iVar6 * (uint)puVar5[iVar7 + 3] + uVar11 * puVar5[iVar7 + 4] + 0x10) >> 5
                    );
        *(short *)((int)param_1 + iVar9 * 2 + param_4 * 6) =
             (short)((int)(iVar6 * (uint)puVar5[iVar7 + 4] + uVar11 * puVar5[iVar7 + 5] + 0x10) >> 5
                    );
        *(short *)((int)param_1 + iVar9 * 2 + param_4 * 8) =
             (short)((int)(iVar6 * (uint)puVar5[iVar7 + 5] + uVar11 * puVar5[iVar7 + 6] + 0x10) >> 5
                    );
        *(short *)((int)param_1 + iVar9 * 2 + param_4 * 10) =
             (short)((int)(iVar6 * (uint)puVar5[iVar7 + 6] + uVar11 * puVar5[iVar7 + 7] + 0x10) >> 5
                    );
        *(short *)((int)param_1 + iVar9 * 2 + param_4 * 0xc) =
             (short)((int)(iVar6 * (uint)puVar5[iVar7 + 7] + uVar11 * puVar5[iVar7 + 8] + 0x10) >> 5
                    );
        *(short *)((int)param_1 + iVar9 * 2 + param_4 * 0xe) =
             (short)((int)(uVar11 * puVar5[iVar7 + 9] + iVar6 * (uint)puVar5[iVar7 + 8] + 0x10) >> 5
                    );
      }
      iVar9 = iVar9 + 1;
      local_130 = local_130 + uVar12;
    } while (iVar9 != 8);
    if (param_6 == 10 && param_5 == 0) {
      uVar12 = (uint)*param_3 + ((int)((uint)*param_2 - (uint)param_2[-1]) >> 1);
      if ((uVar12 & 0xfffffe00) != 0) {
        uVar12 = (int)-uVar12 >> 0x1f & 0x1ff;
      }
      *(short *)param_1 = (short)uVar12;
      uVar12 = (uint)*param_3 + ((int)((uint)param_2[1] - (uint)param_2[-1]) >> 1);
      if ((uVar12 & 0xfffffe00) != 0) {
        uVar12 = (int)-uVar12 >> 0x1f & 0x1ff;
      }
      *(short *)((int)param_1 + 2) = (short)uVar12;
      uVar12 = (uint)*param_3 + ((int)((uint)param_2[2] - (uint)param_2[-1]) >> 1);
      if ((uVar12 & 0xfffffe00) != 0) {
        uVar12 = (int)-uVar12 >> 0x1f & 0x1ff;
      }
      *(short *)(param_1 + 1) = (short)uVar12;
      uVar12 = (uint)*param_3 + ((int)((uint)param_2[3] - (uint)param_2[-1]) >> 1);
      if ((uVar12 & 0xfffffe00) != 0) {
        uVar12 = (int)-uVar12 >> 0x1f & 0x1ff;
      }
      *(short *)((int)param_1 + 6) = (short)uVar12;
      uVar12 = (uint)*param_3 + ((int)((uint)param_2[4] - (uint)param_2[-1]) >> 1);
      if ((uVar12 & 0xfffffe00) != 0) {
        uVar12 = (int)-uVar12 >> 0x1f & 0x1ff;
      }
      *(short *)(param_1 + 2) = (short)uVar12;
      uVar12 = (uint)*param_3 + ((int)((uint)param_2[5] - (uint)param_2[-1]) >> 1);
      if ((uVar12 & 0xfffffe00) != 0) {
        uVar12 = (int)-uVar12 >> 0x1f & 0x1ff;
      }
      *(short *)((int)param_1 + 10) = (short)uVar12;
      uVar12 = (uint)*param_3 + ((int)((uint)param_2[6] - (uint)param_2[-1]) >> 1);
      if ((uVar12 & 0xfffffe00) != 0) {
        uVar12 = (int)-uVar12 >> 0x1f & 0x1ff;
      }
      *(short *)(param_1 + 3) = (short)uVar12;
      uVar1 = param_2[7];
      uVar2 = param_2[-1];
LAB_001efaca:
      uVar12 = (uint)*param_3 + ((int)((uint)uVar1 - (uint)uVar2) >> 1);
      if ((uVar12 & 0xfffffe00) != 0) {
        uVar12 = (int)-uVar12 >> 0x1f & 0x1ff;
      }
      *(short *)((int)param_1 + 0xe) = (short)uVar12;
      return;
    }
  }
  else {
    if (((uint)(iVar9 < -1) & uVar12 >> 0x1f) == 0) {
      puVar5 = param_2 + -1;
    }
    else {
      iVar7 = *(int *)(&DAT_00448b30 + (param_6 + -0xb) * 4);
      local_e0 = *(undefined4 *)(param_2 + -1);
      local_d8 = *(undefined4 *)(param_2 + 3);
      uStack_d4 = *(undefined4 *)(param_2 + 5);
      iVar6 = iVar7 * iVar9 + 0x80;
      puVar5 = &uStack_e2 + iVar9;
      local_dc = *(undefined4 *)(param_2 + 1);
      local_d0 = *(undefined4 *)(param_2 + 7);
      uStack_cc = *(undefined4 *)(param_2 + 9);
      do {
        iVar10 = iVar6 >> 8;
        iVar9 = iVar9 + 1;
        iVar6 = iVar6 + iVar7;
        puVar5 = puVar5 + 1;
        *puVar5 = param_3[iVar10 + -1];
      } while (iVar9 != 0);
      puVar5 = (ushort *)&local_e0;
    }
    iVar9 = 8;
    puVar8 = param_1;
    uVar11 = uVar12;
    do {
      while( true ) {
        uVar4 = uVar11 & 0x1f;
        iVar7 = (int)uVar11 >> 5;
        iVar6 = 0x20 - uVar4;
        if (uVar4 == 0) break;
        iVar9 = iVar9 + -1;
        uVar11 = uVar11 + uVar12;
        *(short *)puVar8 =
             (short)((int)(iVar6 * (uint)puVar5[iVar7 + 1] + uVar4 * puVar5[iVar7 + 2] + 0x10) >> 5)
        ;
        *(short *)((int)puVar8 + 2) =
             (short)((int)(iVar6 * (uint)puVar5[iVar7 + 2] + uVar4 * puVar5[iVar7 + 3] + 0x10) >> 5)
        ;
        *(short *)(puVar8 + 1) =
             (short)((int)(iVar6 * (uint)puVar5[iVar7 + 3] + uVar4 * puVar5[iVar7 + 4] + 0x10) >> 5)
        ;
        *(short *)((int)puVar8 + 6) =
             (short)((int)(iVar6 * (uint)puVar5[iVar7 + 4] + uVar4 * puVar5[iVar7 + 5] + 0x10) >> 5)
        ;
        *(short *)(puVar8 + 2) =
             (short)((int)(iVar6 * (uint)puVar5[iVar7 + 5] + uVar4 * puVar5[iVar7 + 6] + 0x10) >> 5)
        ;
        *(short *)((int)puVar8 + 10) =
             (short)((int)(iVar6 * (uint)puVar5[iVar7 + 6] + uVar4 * puVar5[iVar7 + 7] + 0x10) >> 5)
        ;
        *(short *)(puVar8 + 3) =
             (short)((int)(iVar6 * (uint)puVar5[iVar7 + 7] + uVar4 * puVar5[iVar7 + 8] + 0x10) >> 5)
        ;
        *(short *)((int)puVar8 + 0xe) =
             (short)((int)(uVar4 * puVar5[iVar7 + 9] + iVar6 * (uint)puVar5[iVar7 + 8] + 0x10) >> 5)
        ;
        puVar8 = (undefined4 *)((int)puVar8 + param_4 * 2);
        if (iVar9 == 0) goto LAB_001ef570;
      }
      iVar9 = iVar9 + -1;
      uVar11 = uVar11 + uVar12;
      uVar3 = *(undefined4 *)(puVar5 + iVar7 + 3);
      *puVar8 = *(undefined4 *)(puVar5 + iVar7 + 1);
      puVar8[1] = uVar3;
      uVar3 = *(undefined4 *)(puVar5 + iVar7 + 7);
      puVar8[2] = *(undefined4 *)(puVar5 + iVar7 + 5);
      puVar8[3] = uVar3;
      puVar8 = (undefined4 *)((int)puVar8 + param_4 * 2);
    } while (iVar9 != 0);
LAB_001ef570:
    if (param_6 == 0x1a && param_5 == 0) {
      uVar12 = (uint)*param_2 + ((int)((uint)*param_3 - (uint)param_3[-1]) >> 1);
      if (param_4 == 1) {
        if ((uVar12 & 0xfffffe00) != 0) {
          uVar12 = (int)-uVar12 >> 0x1f & 0x1ff;
        }
        *(short *)param_1 = (short)uVar12;
        uVar12 = (uint)*param_2 + ((int)((uint)param_3[1] - (uint)param_3[-1]) >> 1);
        if ((uVar12 & 0xfffffe00) != 0) {
          uVar12 = (int)-uVar12 >> 0x1f & 0x1ff;
        }
        *(short *)((int)param_1 + 2) = (short)uVar12;
        uVar12 = (uint)*param_2 + ((int)((uint)param_3[2] - (uint)param_3[-1]) >> 1);
        if ((uVar12 & 0xfffffe00) != 0) {
          uVar12 = (int)-uVar12 >> 0x1f & 0x1ff;
        }
        *(short *)(param_1 + 1) = (short)uVar12;
        uVar12 = (uint)*param_2 + ((int)((uint)param_3[3] - (uint)param_3[-1]) >> 1);
        if ((uVar12 & 0xfffffe00) != 0) {
          uVar12 = (int)-uVar12 >> 0x1f & 0x1ff;
        }
        *(short *)((int)param_1 + 6) = (short)uVar12;
        uVar12 = (uint)*param_2 + ((int)((uint)param_3[4] - (uint)param_3[-1]) >> 1);
        if ((uVar12 & 0xfffffe00) != 0) {
          uVar12 = (int)-uVar12 >> 0x1f & 0x1ff;
        }
        *(short *)(param_1 + 2) = (short)uVar12;
        uVar12 = (uint)*param_2 + ((int)((uint)param_3[5] - (uint)param_3[-1]) >> 1);
        if ((uVar12 & 0xfffffe00) != 0) {
          uVar12 = (int)-uVar12 >> 0x1f & 0x1ff;
        }
        *(short *)((int)param_1 + 10) = (short)uVar12;
        uVar12 = (uint)*param_2 + ((int)((uint)param_3[6] - (uint)param_3[-1]) >> 1);
        if ((uVar12 & 0xfffffe00) != 0) {
          uVar12 = (int)-uVar12 >> 0x1f & 0x1ff;
        }
        *(short *)(param_1 + 3) = (short)uVar12;
        uVar1 = param_3[7];
        uVar2 = param_3[-1];
        param_3 = param_2;
        goto LAB_001efaca;
      }
      if ((uVar12 & 0xfffffe00) != 0) {
        uVar12 = (int)-uVar12 >> 0x1f & 0x1ff;
      }
      *(short *)param_1 = (short)uVar12;
      uVar12 = (uint)*param_2 + ((int)((uint)param_3[1] - (uint)param_3[-1]) >> 1);
      if ((uVar12 & 0xfffffe00) != 0) {
        uVar12 = (int)-uVar12 >> 0x1f & 0x1ff;
      }
      *(short *)((int)param_1 + param_4 * 2) = (short)uVar12;
      uVar12 = (uint)*param_2 + ((int)((uint)param_3[2] - (uint)param_3[-1]) >> 1);
      if ((uVar12 & 0xfffffe00) != 0) {
        uVar12 = (int)-uVar12 >> 0x1f & 0x1ff;
      }
      *(short *)(param_1 + param_4) = (short)uVar12;
      uVar12 = (uint)*param_2 + ((int)((uint)param_3[3] - (uint)param_3[-1]) >> 1);
      if ((uVar12 & 0xfffffe00) != 0) {
        uVar12 = (int)-uVar12 >> 0x1f & 0x1ff;
      }
      *(short *)((int)param_1 + param_4 * 6) = (short)uVar12;
      uVar12 = (uint)*param_2 + ((int)((uint)param_3[4] - (uint)param_3[-1]) >> 1);
      if ((uVar12 & 0xfffffe00) != 0) {
        uVar12 = (int)-uVar12 >> 0x1f & 0x1ff;
      }
      *(short *)(param_1 + param_4 * 2) = (short)uVar12;
      uVar12 = (uint)*param_2 + ((int)((uint)param_3[5] - (uint)param_3[-1]) >> 1);
      if ((uVar12 & 0xfffffe00) != 0) {
        uVar12 = (int)-uVar12 >> 0x1f & 0x1ff;
      }
      *(short *)((int)param_1 + param_4 * 10) = (short)uVar12;
      uVar12 = (uint)*param_2 + ((int)((uint)param_3[6] - (uint)param_3[-1]) >> 1);
      if ((uVar12 & 0xfffffe00) != 0) {
        uVar12 = (int)-uVar12 >> 0x1f & 0x1ff;
      }
      *(short *)(param_1 + param_4 * 3) = (short)uVar12;
      uVar12 = (uint)*param_2 + ((int)((uint)param_3[7] - (uint)param_3[-1]) >> 1);
      if ((uVar12 & 0xfffffe00) != 0) {
        uVar12 = (int)-uVar12 >> 0x1f & 0x1ff;
      }
      *(short *)((int)param_1 + param_4 * 0xe) = (short)uVar12;
    }
  }
  return;
}
