// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcoOS_GetTLS、gcoHAL_QuerySeparated2D、FUN_0001f6e0、FUN_0002700c、FUN_00029c94，操作全局量 DAT_00055548、LAB_0002c2aa，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002c220
// 地址：0x2c220
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

uint FUN_0002c220(int param_1,undefined4 param_2,undefined4 param_3,uint param_4,ushort *param_5,
                 uint param_6,int *param_7)

{
  ushort *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  ushort *puVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  int iVar15;
  ushort *local_50;
  int local_34;
  int *local_30;
  int *piStack_2c;

  uVar14 = 0;
  DAT_00055548 = DAT_00055548 + 1;
  if (param_1 == 0) {
    uVar14 = gcoOS_GetTLS(&local_30);
    if ((int)uVar14 < 0) goto LAB_0002c2aa;
    iVar9 = *local_30;
    if (iVar9 == 2) {
      iVar9 = gcoHAL_QuerySeparated2D(0);
      if (iVar9 != 1) {
        iVar9 = *local_30;
        goto LAB_0002c2d6;
      }
      iVar9 = FUN_0001f6e0(0);
      if (iVar9 != 1) {
        iVar9 = *local_30;
        goto LAB_0002c2d6;
      }
      param_1 = local_30[3];
      if (param_1 == 0) {
        uVar14 = FUN_0002700c(DAT_0005549c,1,local_30 + 3);
        if ((int)uVar14 < 0) goto LAB_0002c2aa;
        DAT_00055548 = DAT_00055548 + 1;
        param_1 = local_30[3];
      }
    }
    else {
LAB_0002c2d6:
      if (iVar9 == 4) {
        uVar14 = 0xffffffff;
        goto LAB_0002c2aa;
      }
      if (local_30[2] == 0) {
        uVar14 = FUN_0002700c(DAT_0005549c,1,local_30 + 2);
        if (((int)uVar14 < 0) ||
           ((*local_30 != 2 &&
            ((uVar14 = FUN_00029c94(local_30[2],0,0), (int)uVar14 < 0 ||
             (uVar14 = FUN_00026b2c(local_30[2],1), (int)uVar14 < 0)))))) goto LAB_0002c2aa;
        DAT_00055548 = DAT_00055548 + 1;
      }
      param_1 = local_30[1];
      if (param_1 == 0) {
        param_1 = local_30[2];
        local_30[1] = param_1;
      }
    }
    DAT_00055548 = DAT_00055548 + 1;
  }
  if (param_4 != 0) {
    uVar3 = 0;
    puVar7 = param_5;
    do {
      uVar3 = uVar3 + 1;
      if (((*(int *)puVar7 < 0) || (iVar9 = *(int *)(puVar7 + 2), iVar9 < 0)) ||
         (puVar1 = puVar7 + 4, *(int *)puVar1 < 0)) {
LAB_0002c298:
        uVar14 = 0xffffffff;
        if (param_1 != 0) goto LAB_0002c29e;
        goto LAB_0002c2aa;
      }
      if (iVar9 < 0x10000) {
        iVar9 = *(int *)puVar7;
      }
      puVar2 = (uint *)(puVar7 + 6);
      puVar7 = puVar7 + 8;
      if (0xffff < *puVar2 || (0xffff < *(int *)puVar1 || 0xffff < iVar9)) goto LAB_0002c298;
    } while (param_4 != uVar3);
  }
  if ((*(int *)(param_1 + 0x7ec) == 0) || (*(int *)(param_1 + 0x7f4) != 0)) {
    uVar14 = FUN_00029db4(param_1,param_2,param_3,param_4,param_5);
  }
  else {
    *(undefined4 *)(param_1 + 0x834) = 0;
    *(undefined4 *)(param_1 + 0x83c) = 0;
    iVar9 = FUN_0002a714(param_1,param_2,param_3);
    if (iVar9 == 0) {
      *(undefined4 *)(param_1 + 0x838) = 0;
    }
    else {
      *(uint *)(param_1 + 0x838) = iVar9 + (param_6 + param_4) * 4;
    }
    piVar12 = (int *)0x0;
    uVar3 = 0;
    while (*(int *)(param_1 + 0x834) == 0) {
      if (*(int *)(param_1 + 0x838) != 0) {
        uVar14 = gcoBUFFER_Reserve(*(undefined4 *)(param_1 + 0x14),*(int *)(param_1 + 0x838) << 2,1,
                                   1,&local_34);
        if ((int)uVar14 < 0) break;
        uVar6 = *(undefined4 *)(local_34 + 0x48);
        *(undefined4 *)(param_1 + 0x83c) = *(undefined4 *)(param_1 + 0x838);
        *(undefined4 *)(param_1 + 0x838) = 0;
        *(undefined4 *)(param_1 + 0x834) = uVar6;
        *(undefined4 *)(local_34 + 0x18) = 1;
      }
      uVar14 = FUN_0002a9d4(param_1,param_2,param_3,0);
      if ((int)uVar14 < 0) break;
      uVar4 = gco2D_GetMaximumRectCount();
      if (param_6 != 0) {
        piVar12 = (int *)(*param_7 + 1);
      }
      local_50 = param_5;
      uVar11 = param_4;
      do {
        uVar10 = uVar4;
        if (uVar11 <= uVar4) {
          uVar10 = uVar11;
        }
        if (param_6 == 0) {
LAB_0002c4be:
          iVar9 = *(int *)(param_1 + 0x834);
          if (iVar9 == 0) {
            iVar9 = uVar10 << 4;
            iVar15 = (uVar10 + 1) * 2;
          }
          else {
            iVar5 = iVar9 + *(int *)(param_1 + 0x838) * 4;
            *(uint *)(iVar9 + *(int *)(param_1 + 0x838) * 4) = (uVar10 & 0xff) << 8 | 0x20000000;
            if (uVar10 != 0) {
              iVar9 = uVar10 << 4;
              iVar15 = (uVar10 + 1) * 2;
              goto LAB_0002c4f8;
            }
            iVar15 = 2;
            iVar9 = 0;
          }
        }
        else {
          piVar13 = (int *)*param_7;
          if (piVar13 != piVar12) {
            if (*(int *)(param_1 + 0x844) == 0) {
              local_30 = piVar13;
              piStack_2c = piVar13;
              uVar14 = FUN_0002976c(param_1,0x1218,2,&local_30);
              if ((int)uVar14 < 0) goto LAB_0002c29e;
              piVar12 = piVar13;
            }
            else {
              uVar14 = FUN_00029818(param_1,0x1254,piVar13);
              if ((int)uVar14 < 0) goto LAB_0002c29e;
              uVar14 = FUN_00029818(param_1,0x123c,0xe0);
              if ((int)uVar14 < 0) goto LAB_0002c29e;
            }
          }
          if (param_6 < 2) goto LAB_0002c4be;
          param_7 = param_7 + 1;
          if (uVar10 < 2) {
            iVar9 = 0x10;
            iVar15 = 4;
            uVar10 = 1;
          }
          else {
            uVar14 = 1;
            piVar13 = param_7;
            do {
              param_7 = piVar13 + 1;
              if ((int *)*piVar13 != piVar12) {
                iVar9 = uVar14 << 4;
                iVar15 = (uVar14 + 1) * 2;
                uVar10 = uVar14;
                param_7 = piVar13;
                goto LAB_0002c454;
              }
              uVar14 = uVar14 + 1;
              piVar13 = param_7;
            } while (uVar10 != uVar14);
            iVar9 = uVar10 << 4;
            iVar15 = (uVar10 + 1) * 2;
          }
LAB_0002c454:
          iVar8 = *(int *)(param_1 + 0x834);
          if (iVar8 != 0) {
            iVar5 = iVar8 + *(int *)(param_1 + 0x838) * 4;
            *(uint *)(iVar8 + *(int *)(param_1 + 0x838) * 4) = (uVar10 & 0xff) << 8 | 0x20000000;
LAB_0002c4f8:
            uVar14 = 0;
            puVar7 = local_50;
            do {
              *(uint *)(iVar5 + 8 + uVar14 * 8) = (uint)*puVar7 | *(int *)(puVar7 + 2) << 0x10;
              *(uint *)(iVar5 + 0xc + uVar14 * 8) = (uint)puVar7[4] | *(int *)(puVar7 + 6) << 0x10;
              uVar14 = uVar14 + 1;
              puVar7 = puVar7 + 8;
            } while (uVar14 < uVar10);
          }
        }
        uVar11 = uVar11 - uVar10;
        uVar3 = uVar3 + 1;
        local_50 = (ushort *)((int)local_50 + iVar9);
        *(int *)(param_1 + 0x838) = *(int *)(param_1 + 0x838) + iVar15;
      } while (uVar3 < 0x7fffffff && uVar11 != 0);
      uVar14 = FUN_00029818(param_1,4,0);
      if ((((int)uVar14 < 0) || (uVar14 = FUN_00029818(param_1,4,0), (int)uVar14 < 0)) ||
         (uVar14 = FUN_0002411c(param_1), (int)uVar14 < 0)) break;
    }
  }
LAB_0002c29e:
  if ((*(int *)(param_1 + 0x7ec) != 0) && (*(int *)(param_1 + 0x7f4) == 0)) {
    FUN_0002a628(param_1,uVar14 >> 0x1f);
  }
LAB_0002c2aa:
  gcoOS_DebugStatus2Name(uVar14);
  DAT_00055548 = DAT_00055548 + 1;
  return uVar14;
}
