// 功能：实现 gcoSURF_WrapUserMultiBuffer：处理相关业务逻辑；调用 gcoSURF_Construct、FUN_0001b29c、FUN_0001b268、gcoSURF_Destroy、gcoOS_DebugStatus2Name，操作全局量 DAT_00055534、LAB_000234d0，按多分支选择处理路径，包含循环遍历。
// 名称：gcoSURF_WrapUserMultiBuffer
// 地址：0x23490
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoSURF_WrapUserMultiBuffer
              (undefined4 param_1,uint param_2,uint param_3,uint param_4,undefined4 param_5,
              int *param_6,int *param_7,int *param_8,int param_9,int *param_10)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint *puVar9;
  int *piVar10;
  uint *puVar11;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  uint local_4c [10];

  DAT_00055534 = DAT_00055534 + 1;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  if (param_9 != 0x20) {
    iVar8 = -0xd;
    goto LAB_000234d0;
  }
  uVar3 = param_3;
  if (param_3 < 0x2001) {
    uVar3 = param_2;
  }
  if (uVar3 < 0x2001) {
    iVar8 = gcoSURF_Construct(0,param_2,param_3,1,param_4 | 0x200,param_5,7,&local_5c);
    if (-1 < iVar8) {
      uVar3 = *(uint *)(local_5c + 0x10);
      *(undefined4 *)(local_5c + 0x58) = 0;
      *(uint *)(local_5c + 0x1e8) = *(uint *)(local_5c + 0x1e8) | 0x20;
      if (uVar3 < 0x1f8) {
        if (uVar3 < 0x1f6) goto LAB_000235e6;
        iVar6 = 3;
        local_4c[0] = 8;
        local_4c[1] = 4;
        local_4c[2] = 4;
      }
      else if (uVar3 - 0x1f8 < 4) {
        iVar6 = 2;
        local_4c[0] = 8;
        local_4c[1] = 8;
      }
      else {
LAB_000235e6:
        iVar6 = 1;
        local_4c[0] = *(uint *)(local_5c + 0x34);
      }
      puVar9 = (uint *)(param_8 + -1);
      puVar11 = (uint *)(param_6 + -1);
      puVar1 = local_4c;
      piVar2 = param_7;
      do {
        piVar10 = piVar2 + 1;
        if (*piVar2 < 0) {
LAB_000235aa:
          iVar8 = -1;
          goto LAB_000235b0;
        }
        puVar11 = puVar11 + 1;
        if ((((((*puVar1 & 0x3fffffff) >> 1) - 1 & *puVar11) != 0) ||
            ((*puVar1 & 0x3ffff) * 0x800 < *puVar11)) ||
           (puVar9 = puVar9 + 1, 0x4000000 < *puVar9 || (*puVar9 & 0x3f) != 0)) goto LAB_000235aa;
        puVar1 = puVar1 + 1;
        piVar2 = piVar10;
      } while (param_7 + iVar6 != piVar10);
      switch(uVar3) {
      case 500:
      case 0x1f5:
      case 0x1fc:
      case 0x1fd:
        iVar5 = *param_6;
        *(undefined4 *)(local_5c + 0x60) = 0;
        *(undefined4 *)(local_5c + 0x5c) = 0;
        *(int *)(local_5c + 100) = iVar5;
        *(int *)(local_5c + 0x68) = iVar5;
        iVar8 = *(int *)(local_5c + 0x2c) * iVar5;
        *(int *)(local_5c + 0x4c) = iVar5;
        *(int *)(local_5c + 0x50) = iVar8;
        break;
      case 0x1f6:
        iVar4 = *param_6;
        *(int *)(local_5c + 0x4c) = iVar4;
        iVar8 = param_6[2];
        *(int *)(local_5c + 100) = iVar8;
        iVar5 = param_6[1];
        iVar8 = *(int *)(local_5c + 0x2c) * iVar4 + ((uint)(*(int *)(local_5c + 0x2c) * iVar8) >> 1)
        ;
        *(undefined4 *)(local_5c + 0x5c) = 0;
        *(undefined4 *)(local_5c + 0x60) = 0;
        *(int *)(local_5c + 0x68) = iVar5;
        *(int *)(local_5c + 0x50) = iVar8;
        break;
      case 0x1f7:
        iVar4 = *param_6;
        *(int *)(local_5c + 0x4c) = iVar4;
        iVar8 = param_6[1];
        *(int *)(local_5c + 100) = iVar8;
        iVar5 = param_6[2];
        iVar8 = *(int *)(local_5c + 0x2c) * iVar4 + ((uint)(*(int *)(local_5c + 0x2c) * iVar8) >> 1)
        ;
        *(undefined4 *)(local_5c + 0x5c) = 0;
        *(undefined4 *)(local_5c + 0x60) = 0;
        *(int *)(local_5c + 0x68) = iVar5;
        *(int *)(local_5c + 0x50) = iVar8;
        break;
      case 0x1f8:
      case 0x1f9:
        iVar5 = *param_6;
        *(int *)(local_5c + 0x4c) = iVar5;
        iVar8 = param_6[1];
        *(undefined4 *)(local_5c + 0x5c) = 0;
        *(undefined4 *)(local_5c + 0x60) = 0;
        *(int *)(local_5c + 0x68) = iVar8;
        *(int *)(local_5c + 100) = iVar8;
        iVar8 = *(int *)(local_5c + 0x2c) * iVar5 + ((uint)(*(int *)(local_5c + 0x2c) * iVar8) >> 1)
        ;
        *(int *)(local_5c + 0x50) = iVar8;
        break;
      case 0x1fa:
      case 0x1fb:
        iVar8 = *param_6;
        *(int *)(local_5c + 0x4c) = iVar8;
        iVar5 = param_6[1];
        *(undefined4 *)(local_5c + 0x5c) = 0;
        *(undefined4 *)(local_5c + 0x60) = 0;
        *(int *)(local_5c + 0x68) = iVar5;
        iVar8 = *(int *)(local_5c + 0x2c) * (iVar8 + iVar5);
        *(int *)(local_5c + 100) = iVar5;
        *(int *)(local_5c + 0x50) = iVar8;
        break;
      default:
        iVar8 = *param_6;
        *(undefined4 *)(local_5c + 0x68) = 0;
        *(undefined4 *)(local_5c + 100) = 0;
        *(int *)(local_5c + 0x4c) = iVar8;
        iVar8 = *(int *)(local_5c + 0x2c) * iVar8;
        *(undefined4 *)(local_5c + 0x5c) = 0;
        *(undefined4 *)(local_5c + 0x60) = 0;
        *(int *)(local_5c + 0x50) = iVar8;
      }
      iVar8 = *(int *)(local_5c + 0x200) * iVar8;
      *(int *)(local_5c + 0x54) = iVar8;
      *(uint *)(local_5c + 0x58) = iVar8 * (uint)*(byte *)(local_5c + 0x198);
      piVar2 = param_7;
      piVar10 = &local_58;
      do {
        piVar7 = piVar2 + 1;
        local_4c[4] = *piVar2;
        local_4c[3] = 0x20;
        iVar8 = FUN_0001b29c(local_4c + 3,piVar10);
        if (iVar8 < 0) goto LAB_000235b0;
        piVar2 = piVar7;
        piVar10 = piVar10 + 1;
      } while (param_7 + iVar6 != piVar7);
      if (iVar6 != 2) {
        if (iVar6 != 3) goto LAB_00023666;
        *(int *)(local_5c + 0x138) = local_50;
        iVar8 = param_8[2];
        *(undefined4 *)(local_5c + 0xfc) = 7;
        *(int *)(local_5c + 300) = iVar8;
        *(uint *)(local_5c + 0x130) = param_6[2] * param_3 + param_8[2];
      }
      *(int *)(local_5c + 0xf0) = local_54;
      iVar8 = param_8[1];
      *(undefined4 *)(local_5c + 0xb4) = 7;
      *(int *)(local_5c + 0xe4) = iVar8;
      *(uint *)(local_5c + 0x130) = param_6[1] * param_3 + param_8[1];
LAB_00023666:
      *(int *)(local_5c + 0xa8) = local_58;
      iVar8 = *param_8;
      *(undefined4 *)(local_5c + 0x6c) = 7;
      *(int *)(local_5c + 0x9c) = iVar8;
      DAT_00055534 = DAT_00055534 + 1;
      *(uint *)(local_5c + 0xa0) = *param_6 * param_3 + *param_8;
      *param_10 = local_5c;
      return 0;
    }
LAB_000235b0:
    if (local_58 != 0) {
      FUN_0001b268();
    }
    if (local_54 != 0) {
      FUN_0001b268();
    }
  }
  else {
    iVar8 = -1;
  }
  if (local_50 != 0) {
    FUN_0001b268();
  }
LAB_000234d0:
  if (local_5c != 0) {
    gcoSURF_Destroy();
  }
  gcoOS_DebugStatus2Name(iVar8);
  DAT_00055534 = DAT_00055534 + 1;
  return iVar8;
}
