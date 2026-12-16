// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcoOS_GetTLS、gcoHAL_QuerySeparated2D、FUN_0001f6e0、FUN_0002700c、FUN_00029c94，操作全局量 DAT_00055548、LAB_0002bad2，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002b858
// 地址：0x2b858
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

uint FUN_0002b858(int param_1,int *param_2,int param_3,uint param_4,int *param_5,uint param_6,
                 int *param_7)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint extraout_r2;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;
  uint local_50;
  uint local_40;
  int local_34;
  int local_30;
  int *local_2c [2];

  uVar9 = 0;
  DAT_00055548 = DAT_00055548 + 1;
  if (param_1 == 0) {
    uVar9 = gcoOS_GetTLS(local_2c);
    if ((int)uVar9 < 0) goto LAB_0002bad2;
    iVar11 = *local_2c[0];
    if (iVar11 == 2) {
      iVar11 = gcoHAL_QuerySeparated2D(0);
      if (iVar11 != 1) {
        iVar11 = *local_2c[0];
        goto LAB_0002bba4;
      }
      iVar11 = FUN_0001f6e0(0);
      if (iVar11 != 1) {
        iVar11 = *local_2c[0];
        goto LAB_0002bba4;
      }
      param_1 = local_2c[0][3];
      if (param_1 == 0) {
        uVar9 = FUN_0002700c(DAT_0005549c,1,local_2c[0] + 3);
        if ((int)uVar9 < 0) goto LAB_0002bad2;
        DAT_00055548 = DAT_00055548 + 1;
        param_1 = local_2c[0][3];
      }
    }
    else {
LAB_0002bba4:
      if (iVar11 == 4) {
        uVar9 = 0xffffffff;
        goto LAB_0002bad2;
      }
      if (local_2c[0][2] == 0) {
        uVar9 = FUN_0002700c(DAT_0005549c,1,local_2c[0] + 2);
        if (((int)uVar9 < 0) ||
           ((*local_2c[0] != 2 &&
            ((uVar9 = FUN_00029c94(local_2c[0][2],0,0), (int)uVar9 < 0 ||
             (uVar9 = FUN_00026b2c(local_2c[0][2],1), (int)uVar9 < 0)))))) goto LAB_0002bad2;
        DAT_00055548 = DAT_00055548 + 1;
      }
      param_1 = local_2c[0][1];
      if (param_1 == 0) {
        param_1 = local_2c[0][2];
        local_2c[0][1] = param_1;
      }
    }
    DAT_00055548 = DAT_00055548 + 1;
  }
  if (param_7 == (int *)0x0) {
    if (*(int *)(param_1 + 0x250) != 0 && param_6 == 0) {
      if ((param_5 != (int *)0x0) && (param_4 != 0)) goto LAB_0002baa8;
      goto LAB_0002b91e;
    }
    uVar9 = 0xffffffff;
  }
  else if ((param_6 == 0) || ((param_3 != 2 && (param_3 != 0 && param_3 != 3) && (param_3 != 6)))) {
LAB_0002baca:
    uVar9 = 0xffffffff;
    if (param_1 == 0) goto LAB_0002bad2;
  }
  else {
    if (param_5 == (int *)0x0 || param_4 != param_6) {
      if (param_5 != (int *)0x0 || param_4 != 0) goto LAB_0002baca;
    }
    else {
LAB_0002baa8:
      uVar10 = 0;
      piVar6 = param_5;
      do {
        if (((*piVar6 < 0) || (iVar11 = piVar6[1], iVar11 < 0)) ||
           (iVar2 = piVar6[2], iVar2 <= *piVar6)) goto LAB_0002baca;
        iVar4 = piVar6[3];
        bVar12 = SBORROW4(iVar2,0xffff);
        iVar3 = iVar2 + -0xffff;
        if (iVar2 < 0x10000) {
          bVar12 = SBORROW4(iVar11,iVar4);
          iVar3 = iVar11 - iVar4;
        }
        if (0xffff < iVar4 || iVar3 < 0 == bVar12) goto LAB_0002baca;
        uVar10 = uVar10 + 1;
        piVar6 = piVar6 + 4;
      } while (uVar10 < param_4);
      if (param_6 == 0) goto LAB_0002b91e;
    }
    uVar10 = 0;
    piVar6 = param_7;
    do {
      if (((*piVar6 < 0) || (iVar11 = piVar6[1], iVar11 < 0)) ||
         (iVar2 = piVar6[2], iVar2 <= *piVar6)) goto LAB_0002baca;
      iVar4 = piVar6[3];
      bVar12 = SBORROW4(iVar2,0xffff);
      iVar3 = iVar2 + -0xffff;
      if (iVar2 < 0x10000) {
        bVar12 = SBORROW4(iVar11,iVar4);
        iVar3 = iVar11 - iVar4;
      }
      if (0xffff < iVar4 || iVar3 < 0 == bVar12) goto LAB_0002baca;
      uVar10 = uVar10 + 1;
      piVar6 = piVar6 + 4;
    } while (param_6 != uVar10);
LAB_0002b91e:
    if ((*(int *)(param_1 + 0x7ec) == 0) || (*(int *)(param_1 + 0x7f4) != 0)) {
      uVar9 = FUN_00029db4(param_1,param_2,param_3,param_6,param_7);
    }
    else {
      if (param_5 == (int *)0x0) {
        iVar11 = 10;
      }
      else {
        iVar11 = 0xe;
      }
      local_40 = param_6 * iVar11;
      if (*(int *)(param_1 + 0x844) != 0) {
        local_40 = param_6 * 6 + local_40;
      }
      if (param_3 != 2) goto LAB_0002b95a;
      if (*(int *)(param_1 + 0x840) == 0) {
LAB_0002bd20:
        iVar11 = 0;
      }
      else {
        iVar2 = *param_2;
        iVar11 = 0;
        local_34 = 0;
        local_30 = 0;
        uVar10 = param_2[iVar2 * 0xb0 + 0xb0];
        local_50 = param_2[iVar2 * 0xb0 + 0xb1];
        FUN_0002a674((char)param_2[iVar2 * 0xb0 + 0x95],
                     *(undefined1 *)((int)param_2 + iVar2 * 0x2c0 + 0x255),
                     param_2[iVar2 * 0xb0 + 0x91],&local_34,&local_30,0);
        if ((*(int *)(param_1 + 0x140) == 0) || (local_34 == 0)) goto LAB_0002bd20;
        if (local_30 == 0 && *(int *)(param_1 + 0x868) == 0) {
          *(int *)(param_1 + 0x810) = param_2[*param_2 * 0xb0 + 0x11];
          *(int *)(param_1 + 0x814) = param_2[0x591];
          *(int *)(param_1 + 0x818) = param_2[*param_2 * 0xb0 + 0xb0];
          *(int *)(param_1 + 0x81c) = param_2[*param_2 * 0xb0 + 0xb1];
          iVar11 = param_2[0x607];
          iVar2 = param_2[0x608];
          iVar3 = param_2[0x609];
          *(int *)(param_1 + 0x820) = param_2[0x606];
          *(int *)(param_1 + 0x824) = iVar11;
          *(int *)(param_1 + 0x828) = iVar2;
          *(int *)(param_1 + 0x82c) = iVar3;
          *(int *)(param_1 + 0x830) = param_2[*param_2 * 0xb0 + 0x89];
          uVar5 = param_2[0x591] & 0x3fffffff;
          local_2c[0] = (int *)(param_2[*param_2 * 0xb0 + 0x11] & 0x3fffffff);
          if (uVar5 == 4) {
            uVar10 = (uint)(uVar10 == 0);
          }
          else if (uVar5 == 5) {
            local_50 = (uint)(local_50 == 0);
          }
          if (local_2c[0] == (int *)0x4) {
            uVar10 = (uint)(uVar10 == 0);
            local_2c[0] = (int *)0x0;
          }
          else if (local_2c[0] == (int *)0x5) {
            local_50 = (uint)(local_50 == 0);
            local_2c[0] = (int *)0x0;
          }
          iVar11 = gcsRECT_RelativeRotation(param_2[0x591],local_2c);
          if (iVar11 == 0) {
            iVar11 = 1;
            uVar5 = extraout_r2;
            if (((uint)local_2c[0] & 0xfffffffd) != 1) {
              if (*(int *)(param_1 + 0x870) != 0) goto LAB_0002b95a;
              if (-1 < param_2[0x5a3]) {
                uVar5 = 0x2c0;
                iVar11 = 0;
                if (-1 < param_2[*param_2 * 0xb0 + 0x23]) goto LAB_0002b95e;
              }
              iVar11 = 2;
            }
            bVar12 = (param_2[0x591] & 0x3ffffffdU) == 1;
            uVar1 = uVar10;
            if (bVar12) {
              uVar1 = local_50;
              uVar5 = uVar10;
            }
            iVar2 = 0;
            if (bVar12) {
              local_50 = uVar5;
            }
            piVar6 = param_7;
            for (uVar10 = 0; param_6 != uVar10; uVar10 = uVar10 + 1) {
              if (iVar11 == 1) {
                if (bVar12) {
                  iVar2 = iVar2 + 2 + (piVar6[3] - piVar6[1] >> 4);
                }
                else {
                  iVar2 = iVar2 + 2 + (piVar6[2] - *piVar6 >> 4);
                }
              }
              else if (bVar12) {
                iVar2 = iVar2 + (piVar6[2] - *piVar6);
              }
              else {
                iVar2 = iVar2 + (piVar6[3] - piVar6[1]);
              }
              piVar6 = piVar6 + 4;
            }
            if ((uint)(iVar2 * 0xe) < 0x10001) {
              iVar4 = *param_2;
              param_2[0x591] = *(uint *)(param_1 + 0x814) & 0xc0000000;
              uVar10 = *(uint *)(param_1 + 0x810);
              param_2[iVar4 * 0xb0 + 0xb1] = local_50;
              param_2[iVar4 * 0xb0 + 0x11] = uVar10 & 0xc0000000 | (uint)local_2c[0];
              param_2[iVar4 * 0xb0 + 0xb0] = uVar1;
              param_2[0x606] = 0;
              param_2[0x607] = 0;
              param_2[0x608] = 0x7fff;
              param_2[0x609] = 0x7fff;
              iVar3 = param_2[0x607];
              iVar7 = param_2[0x608];
              iVar8 = param_2[0x609];
              param_2[iVar4 * 0xb0 + 0xa5] = param_2[0x606];
              param_2[iVar4 * 0xb0 + 0xa6] = iVar3;
              param_2[iVar4 * 0xb0 + 0xa7] = iVar7;
              param_2[iVar4 * 0xb0 + 0xa8] = iVar8;
              param_2[iVar4 * 0xb0 + 0x89] = 0;
              local_40 = iVar2 * 0xe;
              goto LAB_0002b95e;
            }
          }
LAB_0002b95a:
          iVar11 = 0;
        }
      }
LAB_0002b95e:
      *(undefined4 *)(param_1 + 0x834) = 0;
      *(undefined4 *)(param_1 + 0x83c) = 0;
      iVar2 = FUN_0002a714(param_1,param_2,param_3);
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0x838) = 0;
      }
      else {
        *(uint *)(param_1 + 0x838) = iVar2 + local_40;
      }
      uVar10 = 0;
      local_50 = 0;
      do {
        if (*(int *)(param_1 + 0x834) != 0) break;
        if (*(int *)(param_1 + 0x838) != 0) {
          uVar9 = gcoBUFFER_Reserve(*(undefined4 *)(param_1 + 0x14),*(int *)(param_1 + 0x838) << 2,1
                                    ,1,local_2c);
          if ((int)uVar9 < 0) break;
          iVar2 = local_2c[0][0x12];
          *(undefined4 *)(param_1 + 0x83c) = *(undefined4 *)(param_1 + 0x838);
          *(undefined4 *)(param_1 + 0x838) = 0;
          *(int *)(param_1 + 0x834) = iVar2;
          local_2c[0][6] = 1;
        }
        uVar9 = FUN_0002a9d4(param_1,param_2,param_3,param_7 == (int *)0x0);
        if ((int)uVar9 < 0) break;
        iVar2 = *(int *)(param_1 + 0x834);
        if (param_5 == (int *)0x0) {
          if (iVar2 == 0) goto LAB_0002b9a2;
          local_50 = iVar2 + *(int *)(param_1 + 0x838) * 4;
          do {
            if (iVar11 == 0) {
              iVar2 = FUN_0002a214(param_1 + 0x844,local_50,0,param_7);
            }
            else {
              iVar2 = FUN_0002a33c(param_2,param_1,iVar11,local_50,param_2[*param_2 * 0xb0 + 0x8b],
                                   param_2[*param_2 * 0xb0 + 0x8c],param_7);
            }
            local_50 = local_50 + iVar2 * 4;
            uVar10 = uVar10 + 1;
            if (param_7 != (int *)0x0) {
              param_6 = param_6 - 1;
              param_7 = param_7 + 4;
            }
          } while (param_6 != 0 && uVar10 < 0x7fffffff);
          iVar2 = *(int *)(param_1 + 0x834);
LAB_0002bc28:
          iVar2 = (int)(local_50 - iVar2) >> 2;
        }
        else {
          if (iVar2 != 0) {
            local_50 = iVar2 + *(int *)(param_1 + 0x838) * 4;
            do {
              if (iVar11 == 0) {
                iVar2 = FUN_0002a214(param_1 + 0x844,local_50,param_5,param_7);
              }
              else {
                iVar2 = FUN_0002a33c(param_2,param_1,iVar11,local_50,*param_5,param_5[1],param_7);
              }
              local_50 = local_50 + iVar2 * 4;
              param_6 = param_6 - 1;
              param_5 = param_5 + 4;
              param_7 = param_7 + 4;
              uVar10 = uVar10 + 1;
            } while ((param_6 != 0) && (uVar10 < 0x7fffffff));
            iVar2 = *(int *)(param_1 + 0x834);
            goto LAB_0002bc28;
          }
LAB_0002b9a2:
          if (local_50 != 0) goto LAB_0002bc28;
          iVar2 = *(int *)(param_1 + 0x838) + local_40;
        }
        *(int *)(param_1 + 0x838) = iVar2;
        uVar9 = FUN_0002411c(param_1);
      } while (-1 < (int)uVar9);
      if (iVar11 != 0) {
        iVar11 = *param_2;
        param_2[iVar11 * 0xb0 + 0x11] = *(int *)(param_1 + 0x810);
        param_2[0x591] = *(int *)(param_1 + 0x814);
        param_2[iVar11 * 0xb0 + 0xb0] = *(int *)(param_1 + 0x818);
        param_2[iVar11 * 0xb0 + 0xb1] = *(int *)(param_1 + 0x81c);
        iVar2 = *(int *)(param_1 + 0x820);
        iVar3 = *(int *)(param_1 + 0x824);
        iVar4 = *(int *)(param_1 + 0x828);
        iVar7 = *(int *)(param_1 + 0x82c);
        param_2[0x606] = iVar2;
        param_2[0x607] = iVar3;
        param_2[0x608] = iVar4;
        param_2[0x609] = iVar7;
        param_2[iVar11 * 0xb0 + 0xa5] = iVar2;
        param_2[iVar11 * 0xb0 + 0xa6] = iVar3;
        param_2[iVar11 * 0xb0 + 0xa7] = iVar4;
        param_2[iVar11 * 0xb0 + 0xa8] = iVar7;
        param_2[iVar11 * 0xb0 + 0x89] = *(int *)(param_1 + 0x830);
      }
    }
  }
  if ((*(int *)(param_1 + 0x7ec) != 0) && (*(int *)(param_1 + 0x7f4) == 0)) {
    FUN_0002a628(param_1,uVar9 >> 0x1f);
  }
LAB_0002bad2:
  gcoOS_DebugStatus2Name(uVar9);
  DAT_00055548 = DAT_00055548 + 1;
  return uVar9;
}
