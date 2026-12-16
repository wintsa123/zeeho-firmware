// 功能：实现 gco2D_MonoBlitEx：处理相关业务逻辑；调用 gcoHAL_IsFeatureAvailable、FUN_0001b304、gco2D_GetMaximumDataCount、FUN_000378e0、FUN_0002c62c，操作全局量 DAT_00055520、LAB_0001e87e，按多分支选择处理路径，包含循环遍历。
// 名称：gco2D_MonoBlitEx
// 地址：0x1e808
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int gco2D_MonoBlitEx(int param_1,int param_2,uint param_3,int param_4,int param_5,uint param_6,
                    uint param_7,undefined4 param_8,undefined4 param_9,int *param_10,int *param_11,
                    undefined1 param_12,undefined1 param_13)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  void *__src;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 local_7c;
  int *local_78;
  int local_74;
  uint local_5c;
  uint local_58;
  int local_54;
  uint local_50;
  void *local_4c;
  int local_48;
  int local_44;
  int iStack_40;
  int local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  local_58 = 0;
  DAT_00055520 = DAT_00055520 + 1;
  iVar1 = gcoHAL_IsFeatureAvailable(0,0xbb);
  if (iVar1 == 1) {
    iVar1 = -0xd;
    goto LAB_0001e87e;
  }
  uVar3 = param_6 >> 0x1f;
  if (param_2 == 0) {
    uVar3 = 1;
  }
  if (uVar3 == 0) {
    uVar3 = param_7 >> 0x1f;
    if (param_4 <= (int)param_6) {
      uVar3 = 1;
    }
    if (param_5 <= (int)param_7) {
      uVar3 = 1;
    }
    if ((uVar3 != 0) ||
       (param_11 == (int *)0x0 ||
        (int)(((param_3 ^ (int)param_3 >> 0x1f) - ((int)param_3 >> 0x1f)) * 8) < param_4))
    goto LAB_0001e868;
    iVar5 = *(int *)(param_1 + 0x20);
    iVar6 = *(int *)(param_1 + 0x1664);
    iVar7 = param_11[2];
    iVar8 = *param_11;
    iVar9 = param_11[3];
    iVar10 = param_11[1];
    iVar1 = FUN_0001b304(*(undefined4 *)(param_1 + 0x1638));
    if (iVar1 < 0) goto LAB_0001e86c;
    iVar2 = gcoHAL_IsFeatureAvailable(0,0x34);
    iVar1 = 1;
    if (iVar2 != 1) {
      iVar1 = iVar6;
    }
    if ((((iVar1 != 0 && (iVar2 != 1 && iVar6 != 1)) || (local_54 != 0)) ||
        (local_5c = local_50, local_50 != 1)) ||
       ((iVar7 = iVar7 - iVar8, param_4 < (int)(param_6 + iVar7) ||
        (iVar9 = iVar9 - iVar10, param_5 < (int)(param_7 + iVar9))))) {
LAB_0001ea3a:
      iVar1 = -0xd;
      goto LAB_0001e86c;
    }
    if (param_10 == (int *)0x0) {
      if (*(int *)(iVar5 * 0x2c0 + param_1 + 0x264) == 2) goto LAB_0001ea3a;
      local_78 = param_10;
      local_7c = 0xffffffff;
    }
    else {
      iVar1 = iVar5 * 0x2c0 + param_1;
      uVar3 = *(uint *)(iVar1 + 100);
      iVar1 = FUN_0001b304(*(undefined4 *)(iVar1 + 0x38),&local_50,&local_58,&local_54);
      if (iVar1 < 0) goto LAB_0001e86c;
      if ((((*(int *)(param_1 + 0xc) == 0) || (local_50 != 1)) ||
          ((!((uVar3 & 0xc0000000) == 0 && local_54 == 0) ||
           ((param_10[2] - *param_10 != iVar7 || (param_10[3] - param_10[1] != iVar9)))))) ||
         ((iVar1 = gcoHAL_IsFeatureAvailable(0,0x34), 1 < uVar3 && (iVar1 != 1))))
      goto LAB_0001ea3a;
      iVar1 = iVar5 * 0x2c0 + param_1;
      local_58 = local_58 >> 3;
      local_78 = *(int **)(iVar1 + 0x264);
      local_7c = *(undefined4 *)(iVar1 + 0xac);
    }
    iVar1 = iVar5 * 0x2c0 + param_1;
    iVar7 = iVar7 + (param_6 & 7);
    local_38 = *(undefined4 *)(iVar1 + 0x24c);
    uStack_34 = *(undefined4 *)(iVar1 + 0x250);
    uStack_30 = *(undefined4 *)(iVar1 + 0x254);
    uStack_2c = *(undefined4 *)(iVar1 + 600);
    local_48 = *param_11;
    local_44 = param_11[1];
    iStack_40 = param_11[2];
    local_3c = param_11[3];
    *(int *)(iVar1 + 600) = iVar9;
    *(uint *)(iVar1 + 0x24c) = param_6 & 7;
    *(undefined4 *)(iVar1 + 0x250) = 0;
    *(int *)(iVar1 + 0x254) = iVar7;
    if (iVar7 < 9) {
      *(undefined4 *)(iVar1 + 0x228) = 0;
      local_74 = 4;
    }
    else if (iVar7 < 0x11) {
      local_5c = 2;
      *(undefined4 *)(iVar1 + 0x228) = 1;
      local_74 = 2;
    }
    else {
      *(undefined4 *)(iVar1 + 0x228) = 3;
      local_74 = 1;
      local_5c = iVar7 + 0x1f >> 3 & 0xfffffffc;
    }
    if (param_10 == (int *)0x0) {
      iVar1 = iVar5 * 0x2c0 + param_1;
      *(undefined4 *)(iVar1 + 0x234) = param_8;
      *(undefined4 *)(iVar1 + 0x38) = 100;
      *(undefined4 *)(iVar1 + 0x230) = 1;
      *(undefined4 *)(iVar1 + 0x238) = param_9;
      *(undefined4 *)(iVar1 + 0x248) = 1;
      *(undefined4 *)(iVar1 + 0x28) = 1;
      *(undefined4 *)(iVar1 + 0x244) = 0;
    }
    else {
      iVar1 = iVar5 * 0x2c0 + param_1;
      iVar9 = *param_10 - *(int *)(iVar1 + 0x24c);
      switch(*(undefined4 *)(iVar1 + 100)) {
      case 0:
        iVar1 = iVar5 * 0x2c0 + param_1;
        *(uint *)(iVar1 + 0xac) =
             local_58 * iVar9 + *(int *)(iVar1 + 0x74) * param_10[1] + *(int *)(iVar1 + 0xac);
        break;
      case 1:
        iVar1 = iVar5 * 0x2c0 + param_1;
        *(int *)(iVar1 + 0xac) = *(int *)(iVar1 + 0x74) * iVar9 + *(int *)(iVar1 + 0xac);
        *(int *)(iVar1 + 0x50) = *(int *)(iVar1 + 0x50) - param_10[1];
        break;
      case 2:
        iVar1 = iVar5 * 0x2c0 + param_1;
        *(int *)(iVar1 + 0x50) = *(int *)(iVar1 + 0x50) - iVar9;
        *(int *)(iVar1 + 0x54) = *(int *)(iVar1 + 0x54) - param_10[1];
        break;
      case 3:
        iVar1 = param_10[1];
        iVar7 = iVar5 * 0x2c0 + param_1;
        *(int *)(iVar7 + 0x54) = *(int *)(iVar7 + 0x54) - iVar9;
        *(uint *)(iVar7 + 0xac) = local_58 * iVar1 + *(int *)(iVar7 + 0xac);
        break;
      case 4:
        iVar1 = param_10[1];
        iVar7 = iVar5 * 0x2c0 + param_1;
        *(int *)(iVar7 + 0x50) = *(int *)(iVar7 + 0x50) - iVar9;
        *(int *)(iVar7 + 0xac) = *(int *)(iVar7 + 0x74) * iVar1 + *(int *)(iVar7 + 0xac);
        break;
      case 5:
        iVar1 = iVar5 * 0x2c0 + param_1;
        *(uint *)(iVar1 + 0xac) = local_58 * iVar9 + *(int *)(iVar1 + 0xac);
        *(int *)(iVar1 + 0x54) = *(int *)(iVar1 + 0x54) - param_10[1];
        break;
      default:
        iVar1 = -0xd;
        iVar9 = iVar5 * 0x2c0 + param_1;
        *(undefined4 *)(iVar9 + 0x24c) = local_38;
        *(undefined4 *)(iVar9 + 0x250) = uStack_34;
        *(undefined4 *)(iVar9 + 0x254) = uStack_30;
        *(undefined4 *)(iVar9 + 600) = uStack_2c;
        goto LAB_0001eb80;
      }
      iVar1 = iVar5 * 0x2c0 + param_1;
      *(undefined4 *)(iVar1 + 0x264) = 2;
      *(undefined4 *)(iVar1 + 0x244) = 0;
      *(undefined4 *)(iVar1 + 0x248) = 0;
      *(undefined4 *)(iVar1 + 0x28) = 0;
    }
    __src = (void *)(param_2 + param_7 * param_3 + ((int)param_6 >> 3));
    iVar1 = gco2D_GetMaximumDataCount();
    uVar3 = FUN_000378e0(iVar1 << 2,local_5c);
    iVar7 = iVar5 * 0x2c0 + param_1;
    uVar3 = uVar3 & -local_74;
    iVar9 = *(int *)(iVar7 + 0x254);
    *(undefined1 *)(iVar7 + 0x274) = param_12;
    *(undefined1 *)(iVar7 + 0x275) = param_13;
    uVar11 = *(uint *)(iVar7 + 600);
    *(undefined4 *)(iVar7 + 600) = 0;
    do {
      if (param_10 != (int *)0x0) {
        switch(*(undefined4 *)(iVar7 + 100)) {
        case 0:
          *(int *)(iVar7 + 0xac) =
               *(int *)(iVar7 + 600) * *(int *)(iVar7 + 0x74) + *(int *)(iVar7 + 0xac);
          break;
        case 1:
          *(int *)(iVar7 + 0x50) = *(int *)(iVar7 + 0x50) - *(int *)(iVar7 + 600);
          break;
        case 2:
        case 5:
          *(int *)(iVar7 + 0x54) = *(int *)(iVar7 + 0x54) - *(int *)(iVar7 + 600);
          break;
        case 3:
          *(uint *)(iVar7 + 0xac) = local_58 * *(int *)(iVar7 + 600) + *(int *)(iVar7 + 0xac);
          break;
        case 4:
          *(int *)(iVar7 + 0xac) =
               *(int *)(iVar7 + 0x74) * *(int *)(iVar7 + 600) + *(int *)(iVar7 + 0xac);
          break;
        default:
          iVar1 = -0xd;
          goto LAB_0001eb62;
        }
      }
      uVar4 = uVar3;
      if ((int)uVar11 <= (int)uVar3) {
        uVar4 = uVar11;
      }
      local_44 = local_44 + *(int *)(iVar7 + 600);
      *(uint *)(iVar7 + 600) = uVar4;
      local_3c = uVar4 + local_44;
      iVar1 = FUN_0002c62c(*(undefined4 *)(param_1 + 0x2198),param_1 + 0x20,&local_48,
                           local_5c * (local_74 + -1 + uVar4 & -local_74),&local_4c);
      if (iVar1 < 0) break;
      iVar6 = *(int *)(iVar7 + 600);
      if (0 < iVar6) {
        iVar8 = 0;
        do {
          memcpy(local_4c,__src,iVar9 + 7 >> 3);
          iVar6 = *(int *)(iVar7 + 600);
          iVar8 = iVar8 + 1;
          __src = (void *)((int)__src + param_3);
          local_4c = (void *)((int)local_4c + local_5c);
        } while (iVar8 < iVar6);
      }
      uVar11 = uVar11 - iVar6;
    } while (0 < (int)uVar11);
LAB_0001eb62:
    iVar9 = iVar5 * 0x2c0 + param_1;
    *(undefined4 *)(iVar9 + 0x24c) = local_38;
    *(undefined4 *)(iVar9 + 0x250) = uStack_34;
    *(undefined4 *)(iVar9 + 0x254) = uStack_30;
    *(undefined4 *)(iVar9 + 600) = uStack_2c;
    if (param_10 != (int *)0x0) {
LAB_0001eb80:
      param_1 = iVar5 * 0x2c0 + param_1;
      *(undefined4 *)(param_1 + 0xac) = local_7c;
      *(int **)(param_1 + 0x264) = local_78;
    }
  }
  else {
LAB_0001e868:
    iVar1 = -1;
  }
LAB_0001e86c:
  gcoOS_DebugStatus2Name(iVar1);
LAB_0001e87e:
  DAT_00055520 = DAT_00055520 + 1;
  return iVar1;
}
