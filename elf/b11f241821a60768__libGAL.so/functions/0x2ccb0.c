// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 gcoOS_GetTLS、gcoHAL_QuerySeparated2D、FUN_0001f6e0、FUN_0002700c、FUN_00029c94，操作全局量 DAT_00055548、LAB_0002ce82，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002ccb0
// 地址：0x2ccb0
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_0002ccb0(int param_1,undefined4 param_2,void *param_3,int *param_4,uint *param_5,int param_6
                ,int param_7,undefined4 param_8)

{
  int iVar1;
  uint uVar2;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined1 *puVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  int *local_58;
  undefined1 *local_54;
  uint local_50;
  uint local_48;
  uint local_44;
  uint local_3c;
  int iStack_38;
  uint local_34;
  int local_30;
  int *local_2c [2];

  DAT_00055548 = DAT_00055548 + 1;
  if (param_1 == 0) {
    iVar1 = gcoOS_GetTLS(local_2c);
    if (iVar1 < 0) goto LAB_0002ce82;
    iVar1 = *local_2c[0];
    if (iVar1 == 2) {
      iVar1 = gcoHAL_QuerySeparated2D(0);
      if (iVar1 != 1) {
        iVar1 = *local_2c[0];
        goto LAB_0002ceae;
      }
      iVar1 = FUN_0001f6e0(0);
      if (iVar1 != 1) {
        iVar1 = *local_2c[0];
        goto LAB_0002ceae;
      }
      param_1 = local_2c[0][3];
      if (param_1 == 0) {
        iVar1 = FUN_0002700c(DAT_0005549c,1,local_2c[0] + 3);
        if (iVar1 < 0) goto LAB_0002ce82;
        DAT_00055548 = DAT_00055548 + 1;
        param_1 = local_2c[0][3];
      }
    }
    else {
LAB_0002ceae:
      if (iVar1 == 4) {
        iVar1 = -1;
        goto LAB_0002ce82;
      }
      if (local_2c[0][2] == 0) {
        iVar1 = FUN_0002700c(DAT_0005549c,1,local_2c[0] + 2);
        if ((iVar1 < 0) ||
           ((*local_2c[0] != 2 &&
            ((iVar1 = FUN_00029c94(local_2c[0][2],0,0), iVar1 < 0 ||
             (iVar1 = FUN_00026b2c(local_2c[0][2],1), iVar1 < 0)))))) goto LAB_0002ce82;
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
  iVar1 = gco2D_GetPackSize(param_6,&local_3c,&iStack_38);
  if ((iVar1 < 0) ||
     (iVar1 = gco2D_GetPackSize(param_7,&local_34,&local_30), uVar8 = local_3c, iVar1 < 0))
  goto LAB_0002ce82;
  uVar4 = -local_30 & (param_5[3] - param_5[1]) + local_30 + -1;
  uVar10 = param_5[2] - *param_5;
  iVar6 = *param_4;
  iVar7 = param_4[1];
  uVar11 = uVar4 * uVar10 >> 3;
  iVar1 = FUN_0002c62c(param_1,param_2,param_8,uVar11,local_2c);
  if (iVar1 < 0) goto LAB_0002ce82;
  uVar3 = iStack_38 + -1 + iVar7 & -iStack_38;
  local_48 = (uVar8 - 1) + iVar6 & -uVar8;
  local_58 = local_2c[0];
  uVar8 = *param_5;
  if ((param_6 == param_7 && (uVar10 == local_48 && uVar4 == uVar3)) && (uVar8 == 0)) {
    uVar2 = param_5[1];
    if (uVar2 != 0) goto LAB_0002cd98;
    memcpy(local_2c[0],param_3,uVar11);
  }
  else {
    uVar2 = param_5[1];
LAB_0002cd98:
    if (param_6 == 3) {
      local_54 = (undefined1 *)((int)param_3 + (local_48 * uVar2 + uVar8 >> 3));
      if (((param_7 == 3) && ((local_3c - 1 & uVar8) == 0)) && (*(int *)(param_1 + 0x3a8) == 0)) {
        uVar8 = 1;
        goto LAB_0002cf38;
      }
      uVar11 = 1;
    }
    else {
      uVar11 = local_3c - 1 & uVar8;
      local_54 = (undefined1 *)
                 ((int)param_3 + (uVar3 * (-local_3c & uVar8) + local_3c * uVar2 + uVar11 >> 3));
      if (((param_6 == param_7) && (uVar11 == 0)) && (*(int *)(param_1 + 0x3a8) == 0)) {
        local_48 = uVar3 * local_3c;
        uVar11 = uVar4 * local_34;
        uVar8 = local_34;
        uVar4 = uVar10;
        uVar10 = uVar11;
LAB_0002cf38:
        if (uVar4 != 0) {
          uVar11 = 0;
          piVar12 = local_2c[0];
          do {
            uVar11 = uVar11 + uVar8;
            memcpy(piVar12,local_54,uVar10 >> 3);
            local_54 = local_54 + (local_48 >> 3);
            piVar12 = (int *)((int)piVar12 + (uVar10 >> 3));
          } while (uVar11 < uVar4);
        }
        goto LAB_0002ce7a;
      }
      uVar11 = local_3c * (uVar3 - 1) + 8 >> 3;
      local_48 = local_3c;
    }
    local_48 = local_48 >> 3;
    if (param_7 == 3) {
      uVar3 = 1;
      local_44 = uVar10;
    }
    else {
      uVar3 = local_34 * (uVar4 - 1) + 8 >> 3;
      local_44 = local_34;
    }
    local_44 = local_44 >> 3;
    if (uVar4 != 0) {
      local_50 = 0;
      while( true ) {
        if (uVar10 != 0) {
          uVar2 = 0;
          puVar9 = local_54;
          piVar12 = local_58;
          do {
            if (*(int *)(param_1 + 0x3a8) == 0) {
              *(undefined1 *)piVar12 = *puVar9;
            }
            else {
              *(undefined1 *)((uint)piVar12 ^ 3) = *(undefined1 *)((uint)puVar9 ^ 3);
            }
            FUN_00037b3c(uVar8 + 8 + uVar2,local_3c);
            uVar2 = uVar2 + 8;
            uVar5 = uVar11;
            if (extraout_r1 != 0) {
              uVar5 = 1;
            }
            puVar9 = puVar9 + uVar5;
            FUN_00037b3c(uVar2,local_34);
            uVar5 = uVar3;
            if (extraout_r1_00 != 0) {
              uVar5 = 1;
            }
            piVar12 = (int *)((int)piVar12 + uVar5);
          } while (uVar2 < uVar10);
        }
        local_54 = local_54 + local_48;
        local_50 = local_50 + 1;
        local_58 = (int *)((int)local_58 + local_44);
        if (uVar4 == local_50) break;
        uVar8 = *param_5;
      }
    }
  }
LAB_0002ce7a:
  iVar1 = FUN_00027dd0(param_1);
LAB_0002ce82:
  gcoOS_DebugStatus2Name(iVar1);
  DAT_00055548 = DAT_00055548 + 1;
  return iVar1;
}
