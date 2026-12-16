// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、abort，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 DAT_005ca7c8，按多分支选择处理路径。
// 名称：FUN_000529e8
// 地址：0x529e8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_000529e8(int *param_1,int *param_2,int *param_3,uint param_4,uint param_5,int param_6)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  short *psVar8;
  int *piVar9;
  short sVar10;
  byte *pbVar11;
  ushort *puVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  bool bVar16;

  uVar13 = param_4 >> 0x1f;
  uVar14 = param_5 >> 0x1f;
  if (-1 < (int)(param_4 | param_5)) {
    do {
      uVar6 = param_1[0x10];
      uVar4 = *(uint *)(param_1[0xe] + (uVar6 >> 3));
      uVar4 = ((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
               uVar4 >> 0x18) << (uVar6 & 7)) >> 0x1b;
      uVar1 = *(ushort *)
               (*(int *)(&DAT_005ca7c8 +
                        ((uint)(byte)(&DAT_003e8c70)[param_4 + param_5 * 4] +
                        (uint)(param_1[0x1e2] < 2) * 4) * 0x10) + uVar4 * 4);
      uVar6 = uVar6 + (int)*(short *)(*(int *)(&DAT_005ca7c8 +
                                              ((uint)(byte)(&DAT_003e8c70)[param_4 + param_5 * 4] +
                                              (uint)(param_1[0x1e2] < 2) * 4) * 0x10) + uVar4 * 4 +
                                     2);
      uVar4 = param_1[0x12];
      if (uVar6 <= (uint)param_1[0x12]) {
        uVar4 = uVar6;
      }
      param_1[0x10] = uVar4;
      if (6 < uVar1) {
        av_log(0,0,"Assertion %s failed at %s:%d\n","code >= 0 && code <= 6","libavcodec/4xm.c",
               0x165);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (uVar1 == 1) {
        param_5 = param_5 - 1;
        iVar5 = FUN_000529e8(param_1,param_2,param_3,param_4,param_5,param_6);
        if (iVar5 < 0) {
          return iVar5;
        }
        uVar14 = param_5 >> 0x1f;
        iVar5 = (param_6 << (param_5 & 0xff)) << 1;
      }
      else {
        if (uVar1 != 2) {
          iVar5 = *param_1;
          if (uVar1 == 6) {
            psVar8 = (short *)param_1[0x16];
            if ((uint)(param_1[0x17] - (int)psVar8) < 4) {
              av_log(iVar5,0x10,"wordstream overread\n");
              return -0x41444e49;
            }
            param_1[0x16] = (int)(psVar8 + 1);
            if (param_4 == 0) {
              *(short *)param_2 = *psVar8;
              param_1[0x16] = (int)(psVar8 + 2);
              *(short *)((int)param_2 + param_6 * 2) = psVar8[1];
              return 0;
            }
            *(short *)param_2 = *psVar8;
            param_1[0x16] = (int)(psVar8 + 2);
            *(short *)((int)param_2 + 2) = psVar8[1];
            return 0;
          }
          if (((uVar1 & 3) == 0) && (param_1[0x14] == param_1[0x13])) {
            av_log(iVar5,0x10,"bytestream overread\n");
            return -0x41444e49;
          }
          uVar13 = 1 << (param_5 & 0xff);
          piVar15 = (int *)param_1[8];
          piVar9 = (int *)((((*(int *)(iVar5 + 0x7c) - uVar13) * param_6 + param_6) * 2 -
                           (2 << (param_4 & 0xff))) + (int)piVar15);
          if (uVar1 == 0) {
            pbVar11 = (byte *)param_1[0x13];
            uVar14 = 0;
            if (0 < param_1[0x14] - (int)pbVar11) {
              param_1[0x13] = (int)(pbVar11 + 1);
              uVar14 = (uint)*pbVar11;
            }
            uVar4 = 0;
            param_3 = (int *)((int)param_3 + param_1[uVar14 + 0x19] * 2);
            bVar16 = param_3 < piVar15 || piVar9 < param_3;
          }
          else {
            if (uVar1 == 3 && 1 < param_1[0x1e2]) {
              return 0;
            }
            if (uVar1 == 4) {
              pbVar11 = (byte *)param_1[0x13];
              uVar14 = 0;
              if (0 < param_1[0x14] - (int)pbVar11) {
                param_1[0x13] = (int)(pbVar11 + 1);
                uVar14 = (uint)*pbVar11;
              }
              puVar12 = (ushort *)param_1[0x16];
              param_3 = (int *)((int)param_3 + param_1[uVar14 + 0x19] * 2);
              if ((uint)(param_1[0x17] - (int)puVar12) < 2) {
                av_log(iVar5,0x10,"wordstream overread\n");
                return -0x41444e49;
              }
              if (param_1[0x17] - (int)puVar12 < 2) {
                uVar4 = 0;
                bVar16 = param_3 < piVar15 || piVar9 < param_3;
              }
              else {
                param_1[0x16] = (int)(puVar12 + 1);
                uVar4 = (uint)*puVar12;
                bVar16 = param_3 < piVar15 || piVar9 < param_3;
              }
            }
            else {
              if (uVar1 == 5) {
                puVar12 = (ushort *)param_1[0x16];
                if ((uint)(param_1[0x17] - (int)puVar12) < 2) {
                  av_log(iVar5,0x10,"wordstream overread\n");
                  return -0x41444e49;
                }
                if (param_3 < piVar15 || piVar9 < param_3) {
                  av_log(0,0,"Assertion %s failed at %s:%d\n","start <= src && src <= end",
                         "libavcodec/4xm.c",0x19c);
                    /* WARNING: Subroutine does not return */
                  abort();
                }
                if (param_1[0x17] - (int)puVar12 < 2) {
                  uVar4 = 0;
                }
                else {
                  param_1[0x16] = (int)(puVar12 + 1);
                  uVar4 = (uint)*puVar12;
                }
                iVar5 = 0;
                sVar10 = 0;
                bVar16 = false;
                goto LAB_00052b78;
              }
              bVar16 = piVar9 < param_3;
              uVar4 = 0;
              if (param_3 < piVar15) {
                bVar16 = true;
              }
            }
          }
          if (bVar16) {
            av_log(iVar5,0x10,"mv out of pic\n");
            return -0x41444e49;
          }
          iVar5 = 1;
          sVar10 = 1;
          bVar16 = true;
LAB_00052b78:
          iVar3 = uVar4 * 0x10001;
          switch(param_4) {
          case 0:
            if (0 < (int)uVar13) {
              sVar2 = (short)iVar3;
              if (bVar16) {
                iVar5 = 0;
                if (param_6 == 1) {
                  do {
                    param_4 = param_4 + 1;
                    *(short *)((int)param_2 + iVar5) =
                         *(short *)((int)param_3 + iVar5) * sVar10 + sVar2;
                    iVar5 = iVar5 + 2;
                  } while (uVar13 != param_4);
                }
                else {
                  do {
                    param_4 = param_4 + 1;
                    *(short *)((int)param_2 + iVar5) =
                         *(short *)((int)param_3 + iVar5) * sVar10 + sVar2;
                    iVar5 = iVar5 + param_6 * 2;
                  } while (uVar13 != param_4);
                }
              }
              else {
                uVar14 = 0;
                uVar4 = 0;
                if (param_6 == 1) {
                  do {
                    uVar4 = uVar4 + 1;
                    *(short *)param_2 = (short)*param_3 * sVar10 + sVar2;
                    param_2 = (int *)((int)param_2 + 2);
                  } while (uVar13 != uVar4);
                }
                else {
                  do {
                    uVar14 = uVar14 + 1;
                    *(short *)param_2 = (short)*param_3 * sVar10 + sVar2;
                    param_2 = (int *)((int)param_2 + param_6 * 2);
                  } while (uVar13 != uVar14);
                }
              }
            }
            break;
          case 1:
            if (0 < (int)uVar13) {
              param_6 = param_6 * 2;
              uVar14 = 0;
              if (bVar16) {
                uVar14 = 0;
                do {
                  iVar7 = *param_3;
                  uVar14 = uVar14 + 1;
                  param_3 = (int *)((int)param_3 + param_6);
                  *param_2 = iVar5 * iVar7 + iVar3;
                  param_2 = (int *)((int)param_2 + param_6);
                } while (uVar13 != uVar14);
              }
              else {
                do {
                  uVar14 = uVar14 + 1;
                  *param_2 = iVar5 * *param_3 + iVar3;
                  param_2 = (int *)((int)param_2 + param_6);
                } while (uVar13 != uVar14);
              }
            }
            break;
          case 2:
            if (0 < (int)uVar13) {
              param_6 = param_6 * 2;
              uVar14 = 0;
              if (bVar16) {
                uVar14 = 0;
                do {
                  uVar14 = uVar14 + 1;
                  *param_2 = iVar5 * *param_3 + iVar3;
                  piVar9 = param_3 + 1;
                  param_3 = (int *)((int)param_3 + param_6);
                  param_2[1] = iVar5 * *piVar9 + iVar3;
                  param_2 = (int *)((int)param_2 + param_6);
                } while (uVar13 != uVar14);
              }
              else {
                do {
                  uVar14 = uVar14 + 1;
                  *param_2 = iVar5 * *param_3 + iVar3;
                  param_2[1] = iVar5 * param_3[1] + iVar3;
                  param_2 = (int *)((int)param_2 + param_6);
                } while (uVar13 != uVar14);
              }
            }
            break;
          case 3:
            if (0 < (int)uVar13) {
              param_6 = param_6 * 2;
              uVar14 = 0;
              if (bVar16) {
                uVar14 = 0;
                do {
                  uVar14 = uVar14 + 1;
                  *param_2 = iVar5 * *param_3 + iVar3;
                  param_2[1] = iVar5 * param_3[1] + iVar3;
                  param_2[2] = iVar5 * param_3[2] + iVar3;
                  piVar9 = param_3 + 3;
                  param_3 = (int *)((int)param_3 + param_6);
                  param_2[3] = iVar5 * *piVar9 + iVar3;
                  param_2 = (int *)((int)param_2 + param_6);
                } while (uVar13 != uVar14);
              }
              else {
                do {
                  uVar14 = uVar14 + 1;
                  *param_2 = iVar5 * *param_3 + iVar3;
                  param_2[1] = iVar5 * param_3[1] + iVar3;
                  param_2[2] = iVar5 * param_3[2] + iVar3;
                  param_2[3] = iVar5 * param_3[3] + iVar3;
                  param_2 = (int *)((int)param_2 + param_6);
                } while (uVar13 != uVar14);
              }
            }
            break;
          default:
            av_log(0,0,"Assertion %s failed at %s:%d\n","0","libavcodec/4xm.c",0x152);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          return 0;
        }
        param_4 = param_4 - 1;
        iVar5 = FUN_000529e8(param_1,param_2,param_3,param_4,param_5,param_6);
        if (iVar5 < 0) {
          return iVar5;
        }
        iVar5 = 2 << (param_4 & 0xff);
        uVar13 = param_4 >> 0x1f;
      }
      param_3 = (int *)((int)param_3 + iVar5);
      param_2 = (int *)((int)param_2 + iVar5);
    } while (uVar13 == 0 && uVar14 == 0);
  }
  av_log(0,0,"Assertion %s failed at %s:%d\n","log2w >= 0 && log2h >= 0","libavcodec/4xm.c",0x15d);
                    /* WARNING: Subroutine does not return */
  abort();
}
