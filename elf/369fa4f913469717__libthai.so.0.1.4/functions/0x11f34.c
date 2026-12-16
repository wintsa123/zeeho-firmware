// 功能：实现 th_validate：检查条件或比较数据并返回判断结果；调用 strcpy、th_isaccept，操作全局量 LAB_00011f5e、UNK_000140c8，根据条件分支处理，包含循环遍历。
// 名称：th_validate
// 地址：0x11f34
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

undefined4 th_validate(uint param_1,uint param_2,char *param_3)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;

  uVar9 = param_1 & 0xff;
  uVar8 = (param_1 & 0xffff) >> 8;
  uVar10 = (param_1 & 0xffffff) >> 0x10;
  if ((param_1 & 0xff0000) == 0) {
    uVar3 = uVar8;
    if (uVar8 != 0) goto LAB_00011f5e;
    uVar3 = uVar9;
  }
  else {
    uVar3 = uVar10;
LAB_00011f5e:
    if (uVar8 == 0xd3) {
      uVar3 = 0xd3;
    }
  }
  uVar7 = 0xc4;
  pbVar6 = &UNK_000140c8;
  do {
    if ((uVar3 == uVar7) && (pbVar6[1] == param_2)) {
      strcpy(param_3,(char *)(pbVar6 + 2));
      param_3[4] = -1;
      param_3[5] = -1;
      param_3[6] = -1;
      param_3[7] = -1;
      return 1;
    }
    pbVar6 = pbVar6 + 5;
    bVar1 = *pbVar6;
    uVar7 = (uint)bVar1;
  } while (uVar7 != 0);
  iVar4 = th_isaccept(uVar3,param_2,2);
  cVar2 = (char)param_2;
  if (iVar4 != 0) {
    *param_3 = cVar2;
    param_3[1] = bVar1;
    param_3[4] = '\0';
    param_3[5] = '\0';
    param_3[6] = '\0';
    param_3[7] = '\0';
    return 1;
  }
  iVar4 = *(int *)(_th_chlevel_tbl + param_2 * 4);
  if (iVar4 != 1) {
    if (iVar4 < 2) {
      if (iVar4 != -1) {
        return 0;
      }
    }
    else {
      if (1 < iVar4 - 2U) {
        return 0;
      }
      if (uVar8 == 0) {
        iVar5 = th_isaccept(uVar9,param_2,2);
        if (iVar5 != 0) {
          iVar4 = 1;
          param_3[4] = '\0';
          param_3[5] = '\0';
          param_3[6] = '\0';
          param_3[7] = '\0';
          *param_3 = cVar2;
          goto LAB_00011ffa;
        }
      }
      else {
        iVar5 = th_isaccept(uVar8,param_2,2);
        if (iVar5 != 0) {
          param_3[4] = '\0';
          param_3[5] = '\0';
          param_3[6] = '\0';
          param_3[7] = '\0';
          param_3[1] = '\0';
          *param_3 = cVar2;
          if (uVar10 == 0) {
            return 1;
          }
          param_3[4] = -1;
          param_3[5] = -1;
          param_3[6] = -1;
          param_3[7] = -1;
          return 1;
        }
        iVar5 = th_isaccept(uVar9,param_2,2);
        if (iVar5 != 0) {
          if (uVar8 != 0xd3) {
            iVar4 = 1;
            *param_3 = cVar2;
            param_3[4] = -1;
            param_3[5] = -1;
            param_3[6] = -1;
            param_3[7] = -1;
LAB_00011ffa:
            if (uVar10 != 0) {
              *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + -1;
            }
            param_3[iVar4] = '\0';
            return 1;
          }
          iVar5 = th_isaccept(param_2,0xd3,2);
          if (iVar5 != 0) {
            param_3[4] = -1;
            param_3[5] = -1;
            param_3[6] = -1;
            param_3[7] = -1;
            iVar4 = 2;
            *param_3 = cVar2;
            param_3[1] = -0x2d;
            goto LAB_00011ffa;
          }
        }
      }
      if (iVar4 == 2) {
        return 0;
      }
    }
  }
  iVar4 = th_isaccept(uVar9,param_2,2);
  if (iVar4 == 0) {
    return 0;
  }
  *param_3 = cVar2;
  param_3[4] = '\0';
  param_3[5] = '\0';
  param_3[6] = '\0';
  param_3[7] = '\0';
  if (uVar8 != 0) {
    param_3[4] = -1;
    param_3[5] = -1;
    param_3[6] = -1;
    param_3[7] = -1;
  }
  if (uVar10 != 0) {
    *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + -1;
    iVar4 = th_isaccept(param_2,uVar10,2);
    if (iVar4 != 0) {
      iVar4 = 2;
      param_3[1] = (char)((param_1 & 0xffffff) >> 0x10);
      goto LAB_0001204c;
    }
  }
  iVar4 = 1;
LAB_0001204c:
  param_3[iVar4] = '\0';
  return 1;
}
