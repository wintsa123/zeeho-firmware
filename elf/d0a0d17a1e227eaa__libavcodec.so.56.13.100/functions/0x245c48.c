// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log，使用字符串 "error count: %d "，并访问全局量 LAB_00245e72，根据条件分支处理。
// 名称：FUN_00245c48
// 地址：0x245c48
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4
FUN_00245c48(int param_1,int param_2,byte *param_3,int param_4,int param_5,uint param_6,uint param_7
            ,uint param_8,int *param_9)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar12;
  byte *pbVar11;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  byte *local_48;

  uVar9 = param_7;
  if ((int)(uint)*param_3 <= (int)param_7) {
    uVar9 = (uint)*param_3;
  }
  uVar10 = *(uint *)(param_1 + 0x18);
  uVar7 = *(uint *)(param_1 + 0x10);
  if (*param_9 == 0) {
    iVar2 = *(int *)(param_1 + 8);
    iVar5 = *(int *)(param_1 + param_4 * 0x10 + 0x2ac);
    do {
      uVar3 = *(uint *)(iVar2 + (uVar7 >> 3));
      uVar6 = ((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
               uVar3 >> 0x18) << (uVar7 & 7)) >> 0x17;
      uVar3 = (uint)*(short *)(iVar5 + uVar6 * 4);
      iVar4 = (int)*(short *)(iVar5 + uVar6 * 4 + 2);
      if (iVar4 < 0) {
        uVar7 = uVar7 + 9;
        if (uVar10 <= uVar7) {
          uVar7 = uVar10;
        }
        uVar6 = *(uint *)(iVar2 + (uVar7 >> 3));
        iVar4 = uVar3 + (((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8
                          | uVar6 >> 0x18) << (uVar7 & 7)) >> (iVar4 + 0x20U & 0xff));
        uVar3 = (uint)*(short *)(iVar5 + iVar4 * 4);
        iVar4 = (int)*(short *)(iVar5 + iVar4 * 4 + 2);
      }
      uVar7 = uVar7 + iVar4;
      if (uVar10 <= uVar7) {
        uVar7 = uVar10;
      }
      if ((uVar3 & 0xf) == 0) {
        uVar3 = uVar3 >> 4;
        if (uVar3 != 0xf) {
          iVar5 = 1 << (uVar3 & 0xff);
          if (uVar3 != 0) {
            uVar8 = uVar7 & 7;
            uVar6 = uVar7 + uVar3;
            uVar13 = *(uint *)(iVar2 + (uVar7 >> 3));
            uVar7 = uVar6;
            if (uVar10 <= uVar6) {
              uVar7 = uVar10;
            }
            iVar5 = iVar5 + (((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 |
                               (uVar13 >> 0x10 & 0xff) << 8 | uVar13 >> 0x18) << uVar8) >>
                            (0x20 - uVar3 & 0xff));
          }
          *param_9 = iVar5 + -1;
          if ((int)(uint)*param_3 < (int)param_6) {
            *param_3 = (byte)param_6;
          }
          goto LAB_00245e72;
        }
        iVar4 = 0xf;
        if ((int)param_6 <= (int)uVar9) {
          local_48 = (byte *)(param_6 + 0x528 + param_1);
          do {
            while( true ) {
              uVar6 = uVar7 & 7;
              uVar8 = uVar7 + 1;
              iVar15 = iVar4 + -1;
              uVar3 = (uint)*local_48;
              sVar1 = *(short *)(param_2 + uVar3 * 2);
              iVar14 = (int)sVar1 >> 0xf;
              if (sVar1 != 0) break;
              if (iVar4 == 0) goto LAB_00245dc0;
              param_6 = param_6 + 1;
              iVar4 = iVar15;
              local_48 = local_48 + 1;
              if ((int)uVar9 < (int)param_6) goto LAB_00245e4e;
            }
            param_6 = param_6 + 1;
            uVar13 = *(uint *)(iVar2 + (uVar7 >> 3));
            uVar7 = uVar10;
            if (uVar8 <= uVar10) {
              uVar7 = uVar8;
            }
            *(short *)(param_2 + uVar3 * 2) =
                 sVar1 + (short)(-((int)((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 |
                                          (uVar13 >> 0x10 & 0xff) << 8 | uVar13 >> 0x18) << uVar6)
                                  >> 0x1f) *
                                 ((short)((ushort)iVar14 ^ *(ushort *)(param_5 + uVar3 * 2)) -
                                 iVar14) << (param_8 & 0xff));
            local_48 = local_48 + 1;
          } while ((int)param_6 <= (int)uVar9);
        }
LAB_00245e4e:
        param_6 = param_6 + iVar4;
        if ((int)param_7 < (int)param_6) {
          av_log(*(undefined4 *)(param_1 + 4),0x10,"error count: %d\n");
          return 0xffffffff;
        }
      }
      else {
        uVar6 = uVar7 & 7;
        uVar8 = uVar7 + 1;
        uVar3 = uVar3 >> 4;
        uVar13 = *(uint *)(iVar2 + (uVar7 >> 3));
        uVar7 = uVar8;
        if (uVar10 <= uVar8) {
          uVar7 = uVar10;
        }
        iVar4 = iVar2;
        if ((int)param_6 <= (int)uVar9) {
          iVar4 = param_6 + 0x528;
        }
        if ((int)param_6 <= (int)uVar9) {
          pbVar12 = (byte *)(iVar4 + param_1);
          do {
            while( true ) {
              uVar8 = (uint)*pbVar12;
              uVar17 = uVar7 & 7;
              uVar18 = uVar7 + 1;
              uVar16 = uVar3 - 1;
              sVar1 = *(short *)(param_2 + uVar8 * 2);
              iVar4 = (int)sVar1 >> 0xf;
              if (sVar1 != 0) break;
              if (uVar3 == 0) goto LAB_00245da4;
              param_6 = param_6 + 1;
              uVar3 = uVar16;
              pbVar12 = pbVar12 + 1;
              if ((int)uVar9 < (int)param_6) goto LAB_00245d8a;
            }
            param_6 = param_6 + 1;
            uVar16 = *(uint *)(iVar2 + (uVar7 >> 3));
            uVar7 = uVar10;
            if (uVar18 <= uVar10) {
              uVar7 = uVar18;
            }
            *(short *)(param_2 + uVar8 * 2) =
                 sVar1 + (short)(-((int)((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 |
                                          (uVar16 >> 0x10 & 0xff) << 8 | uVar16 >> 0x18) << uVar17)
                                  >> 0x1f) *
                                 ((short)((ushort)iVar4 ^ *(ushort *)(param_5 + uVar8 * 2)) - iVar4)
                                << (param_8 & 0xff));
            pbVar12 = pbVar12 + 1;
          } while ((int)param_6 <= (int)uVar9);
        }
LAB_00245d8a:
        param_6 = param_6 + uVar3;
        if ((int)param_7 < (int)param_6) {
          av_log(*(undefined4 *)(param_1 + 4),0x10,"error count: %d\n");
          return 0xffffffff;
        }
        uVar8 = (uint)*(byte *)(param_1 + param_6 + 0x528);
LAB_00245da4:
        local_48 = (byte *)(param_2 + uVar8 * 2);
        uVar3 = 0xffffffff -
                ((int)((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8
                       | uVar13 >> 0x18) << uVar6) >> 0x1f);
        *(short *)local_48 =
             (short)(((int)*(short *)(param_5 + uVar8 * 2) ^ uVar3) - uVar3 << (param_8 & 0xff));
        if (param_6 == param_7) goto LAB_00245ee8;
      }
LAB_00245dc0:
      param_6 = param_6 + 1;
    } while( true );
  }
  *param_9 = *param_9 + -1;
LAB_00245e72:
  if ((int)param_6 <= (int)uVar9) {
    pbVar12 = (byte *)(param_6 + 0x528 + param_1);
    do {
      pbVar11 = pbVar12 + 1;
      uVar6 = (uint)*pbVar12;
      uVar13 = uVar7 >> 3;
      uVar8 = uVar7 & 7;
      uVar3 = uVar7 + 1;
      sVar1 = *(short *)(param_2 + uVar6 * 2);
      iVar2 = (int)sVar1 >> 0xf;
      if (sVar1 != 0) {
        uVar7 = uVar10;
        if (uVar3 <= uVar10) {
          uVar7 = uVar3;
        }
        uVar3 = *(uint *)(*(int *)(param_1 + 8) + uVar13);
        *(short *)(param_2 + uVar6 * 2) =
             sVar1 + (short)(-((int)((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 |
                                      (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18) << uVar8) >> 0x1f
                              ) * ((short)(*(ushort *)(param_5 + uVar6 * 2) ^ (ushort)iVar2) - iVar2
                                  ) << (param_8 & 0xff));
      }
      pbVar12 = pbVar11;
    } while (pbVar11 != (byte *)(param_1 + 0x529 + uVar9));
  }
LAB_00245edc:
  *(uint *)(param_1 + 0x10) = uVar7;
  return 0;
LAB_00245ee8:
  if ((int)(uint)*param_3 < (int)param_6) {
    *param_3 = (byte)param_6;
  }
  goto LAB_00245edc;
}
