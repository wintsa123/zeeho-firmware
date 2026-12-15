// 功能：实现 dfb_copy_buffer_32：复制、移动或整理数据；调用 FUN_0006f360，操作全局量 LAB_0007119e，根据条件分支处理，包含循环遍历。
// 名称：dfb_copy_buffer_32
// 地址：0x710c0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_copy_buffer_32(int param_1,int param_2,int param_3,uint *param_4,int param_5,uint *param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int unaff_lr;
  bool bVar15;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_34;
  int local_30;
  int local_2c;

  uVar1 = param_4[2];
  uVar6 = uVar1;
  if (param_6 != (uint *)0x0) {
    uVar10 = *param_4;
    uVar7 = *param_6;
    uVar4 = param_4[1];
    uVar12 = uVar10;
    if ((int)uVar10 < (int)uVar7) {
      unaff_lr = uVar7 - uVar10;
      *param_4 = uVar7;
      uVar12 = uVar7;
    }
    uVar8 = param_6[1];
    if ((int)uVar10 < (int)uVar7) {
      param_4[2] = uVar1 - unaff_lr;
      uVar6 = uVar1 - unaff_lr;
    }
    else {
      unaff_lr = 0;
    }
    if ((int)uVar4 < (int)uVar8) {
      unaff_lr = (uVar8 - uVar4) * uVar1 + unaff_lr;
      uVar10 = param_4[3] - (uVar8 - uVar4);
      uVar7 = uVar8;
    }
    else {
      uVar10 = param_4[3];
      uVar7 = uVar4;
    }
    iVar2 = uVar12 + uVar6 + -1;
    uVar12 = param_6[2];
    if ((int)uVar4 < (int)uVar8) {
      param_4[1] = uVar7;
    }
    uVar13 = param_6[3];
    iVar9 = uVar7 + uVar10 + -1;
    if ((int)uVar4 < (int)uVar8) {
      param_4[3] = uVar10;
    }
    iVar11 = iVar2;
    if ((int)uVar12 < iVar2) {
      iVar11 = iVar2 - uVar12;
    }
    param_1 = param_1 + unaff_lr * 4;
    if ((int)uVar12 < iVar2) {
      uVar6 = uVar6 - iVar11;
      param_4[2] = uVar6;
    }
    if ((int)uVar13 < iVar9) {
      param_4[3] = uVar10 - (iVar9 - uVar13);
    }
  }
  if ((int)uVar6 < 1) {
    return;
  }
  if ((int)param_4[3] < 1) {
    return;
  }
  uVar12 = *(uint *)(param_5 + 0xd8);
  uVar4 = *param_4;
  if (uVar12 == 0x10100810) {
    uVar12 = param_4[1];
    iVar2 = *(int *)(param_5 + 0xd4) * param_3 + param_2;
    local_58 = uVar4 + param_3 * uVar12 + param_2;
    iVar9 = param_3 * uVar12 + iVar2;
    while( true ) {
      local_30 = param_3 * ((int)uVar12 / 2);
      if ((*(uint *)(param_5 + 0xe0) & 0x80) == 0) {
        local_34 = local_58;
        local_30 = iVar9;
      }
      else {
        if ((uVar12 & 1) != 0) {
          local_30 = param_3 * (*(int *)(param_5 + 0xd4) / 2) + local_30;
        }
        local_34 = uVar4 + local_30 + param_2;
        local_30 = iVar2 + local_30;
      }
      local_30 = local_30 + (uVar4 & 0xfffffffe);
      FUN_0006f360(param_1,&local_34,uVar6,uVar4,uVar12,param_5,1);
      uVar12 = uVar12 + 1;
      iVar9 = iVar9 + param_3;
      local_58 = local_58 + param_3;
      param_1 = param_1 + uVar1 * 4;
      if ((int)(param_4[1] + param_4[3]) <= (int)uVar12) break;
      uVar6 = param_4[2];
    }
    return;
  }
  if ((int)uVar12 < 0x10100811) {
    if (uVar12 == 0x810060f) {
LAB_0007119e:
      iVar2 = *(int *)(param_5 + 0xd4);
      uVar12 = param_4[1];
      local_58 = param_3 * uVar12 + uVar4 + param_2;
      while( true ) {
        iVar9 = (int)uVar12 / 2;
        iVar11 = param_3 * iVar9;
        if ((*(uint *)(param_5 + 0xe0) & 0x80) == 0) {
          local_34 = local_58;
          iVar11 = param_3 * iVar9;
        }
        else {
          if ((int)(uVar12 << 0x1f) < 0) {
            iVar11 = param_3 * (*(int *)(param_5 + 0xd4) / 2) + iVar11;
          }
          uVar7 = uVar12 + 3 & (int)uVar12 >> 0x20;
          if ((uVar12 & 2) == 0) {
            uVar7 = uVar12;
          }
          local_34 = iVar11 + uVar4 + param_2;
          iVar11 = param_3 * ((int)uVar7 >> 2);
          if (iVar9 << 0x1f < 0) {
            uVar10 = *(uint *)(param_5 + 0xd4);
            uVar7 = uVar10 & ~((int)uVar10 >> 0x20);
            if ((int)uVar10 < 0) {
              uVar7 = uVar10 + 3;
            }
            iVar11 = param_3 * ((int)uVar7 >> 2) + iVar11;
          }
        }
        local_30 = iVar11 + iVar2 * param_3 + param_2 + (uVar4 & 0xfffffffe);
        FUN_0006f360(param_1,&local_34,uVar6,uVar4,uVar12,param_5,1);
        uVar12 = uVar12 + 1;
        local_58 = local_58 + param_3;
        param_1 = param_1 + uVar1 * 4;
        if ((int)(param_4[1] + param_4[3]) <= (int)uVar12) break;
        uVar6 = param_4[2];
      }
      return;
    }
    if ((int)uVar12 < 0x8100610) {
      if (uVar12 + 0xf7eff9f7 < 2) {
        iVar2 = *(int *)(param_5 + 0xd4);
        local_4c = param_3 * iVar2 + param_2;
        if (uVar12 == 0x8100609) {
          local_50 = local_4c + (iVar2 * (param_3 / 2)) / 2;
        }
        else {
          local_50 = local_4c;
          local_4c = local_4c + (iVar2 * (param_3 / 2)) / 2;
        }
        uVar12 = param_4[1];
        iVar2 = param_3 / 2;
        iVar9 = param_3 * uVar12 + uVar4 + param_2;
        while( true ) {
          if (*(int *)(param_5 + 0xe0) << 0x18 < 0) {
            iVar11 = uVar12 << 0x1f;
            bVar15 = iVar11 < 0;
            if (bVar15) {
              iVar11 = *(int *)(param_5 + 0xd4);
            }
            if (bVar15) {
              iVar11 = iVar11 - (iVar11 >> 0x1f);
            }
            iVar5 = param_3 * ((int)uVar12 / 2);
            if (bVar15) {
              iVar5 = param_3 * (iVar11 >> 1) + iVar5;
            }
            uVar7 = uVar12 + 3 & (int)uVar12 >> 0x20;
            if ((uVar12 & 2) == 0) {
              uVar7 = uVar12;
            }
            local_34 = iVar5 + uVar4 + param_2;
            iVar11 = iVar2 * ((int)uVar7 >> 2);
            if (((int)uVar12 / 2 & 1U) != 0) {
              uVar10 = *(uint *)(param_5 + 0xd4);
              uVar7 = uVar10 & ~((int)uVar10 >> 0x20);
              if ((int)uVar10 < 0) {
                uVar7 = uVar10 + 3;
              }
              iVar11 = iVar2 * ((int)uVar7 >> 2) + iVar11;
            }
          }
          else {
            iVar11 = iVar2 * ((int)uVar12 / 2);
            local_34 = iVar9;
          }
          local_30 = iVar11 + (int)uVar4 / 2 + local_4c;
          local_2c = iVar11 + local_50 + (int)uVar4 / 2;
          FUN_0006f360(param_1,&local_34,uVar6,uVar4,uVar12,param_5,1);
          uVar12 = uVar12 + 1;
          iVar9 = iVar9 + param_3;
          param_1 = param_1 + uVar1 * 4;
          if ((int)(param_4[1] + param_4[3]) <= (int)uVar12) break;
          uVar6 = param_4[2];
        }
        return;
      }
    }
    else if (uVar12 == 0x8100614) goto LAB_0007119e;
  }
  else {
    if (uVar12 == 0x10100824) {
      uVar12 = param_4[1];
      iVar2 = param_3 / 2;
      iVar11 = (int)uVar4 / 2;
      iVar9 = param_3 * *(int *)(param_5 + 0xd4) + param_2;
      iVar14 = iVar2 * *(int *)(param_5 + 0xd4) + iVar9;
      iVar5 = iVar2 * uVar12 + iVar9;
      local_58 = param_2 + uVar12 * param_3 + uVar4;
      local_54 = iVar14 + iVar2 * uVar12 + iVar11;
      while( true ) {
        if ((*(uint *)(param_5 + 0xe0) & 0x80) == 0) {
          local_34 = local_58;
          local_30 = local_54;
          local_2c = iVar5;
        }
        else {
          local_2c = ((int)uVar12 / 2) * iVar2;
          uVar7 = uVar4;
          if ((uVar12 & 1) != 0) {
            iVar3 = *(int *)(param_5 + 0xd4) / 2;
            local_2c = iVar3 * iVar2 + local_2c;
            uVar7 = param_3 * iVar3 + uVar4;
          }
          local_30 = local_2c + iVar11 + iVar14;
          local_34 = uVar7 + param_3 * ((int)uVar12 / 2) + param_2;
          local_2c = iVar9 + local_2c;
        }
        local_2c = local_2c + iVar11;
        iVar5 = iVar5 + iVar2;
        FUN_0006f360(param_1,&local_34,uVar6,uVar4,uVar12,param_5,1);
        local_58 = local_58 + param_3;
        local_54 = local_54 + iVar2;
        param_1 = param_1 + uVar1 * 4;
        if ((int)(param_4[1] + param_4[3]) <= (int)(uVar12 + 1)) break;
        uVar6 = param_4[2];
        uVar12 = uVar12 + 1;
      }
      return;
    }
    if (uVar12 == 0x20100c1f) {
      iVar2 = *(int *)(param_5 + 0xd4) * param_3;
      iVar11 = param_2 + iVar2;
      iVar2 = iVar2 + iVar11;
      iVar9 = param_3 * param_4[1] + uVar4;
      uVar12 = param_4[1];
      while( true ) {
        iVar5 = param_3 * ((int)uVar12 / 2);
        local_2c = (iVar2 - uVar4) + iVar9;
        local_34 = iVar9;
        if ((*(uint *)(param_5 + 0xe0) & 0x80) != 0) {
          if ((uVar12 & 1) != 0) {
            iVar5 = param_3 * (*(int *)(param_5 + 0xd4) / 2) + iVar5;
          }
          local_2c = iVar2 + iVar5;
          local_34 = iVar5 + uVar4;
        }
        local_30 = iVar11 + local_34;
        local_34 = param_2 + local_34;
        local_2c = local_2c + uVar4;
        FUN_0006f360(param_1,&local_34,uVar6,uVar4,uVar12,param_5,1);
        iVar9 = iVar9 + param_3;
        param_1 = param_1 + uVar1 * 4;
        if ((int)(param_4[1] + param_4[3]) <= (int)(uVar12 + 1)) break;
        uVar6 = param_4[2];
        uVar12 = uVar12 + 1;
      }
      return;
    }
  }
  iVar2 = param_3 * param_4[1] + param_2;
  uVar7 = param_4[1];
  while( true ) {
    iVar9 = param_3 * ((int)uVar7 / 2);
    local_34 = iVar2;
    if ((*(uint *)(param_5 + 0xe0) & 0x80) != 0) {
      if ((int)(uVar7 << 0x1f) < 0) {
        iVar9 = param_3 * (*(int *)(param_5 + 0xd4) / 2) + iVar9;
      }
      local_34 = param_2 + iVar9;
    }
    iVar2 = iVar2 + param_3;
    local_34 = local_34 + ((int)(uVar4 * ((uVar12 & 0x7fffff) >> 0x11) + 7) >> 3);
    FUN_0006f360(param_1,&local_34,uVar6,uVar4,uVar7,param_5,1);
    param_1 = param_1 + uVar1 * 4;
    if ((int)(param_4[1] + param_4[3]) <= (int)(uVar7 + 1)) break;
    uVar12 = *(uint *)(param_5 + 0xd8);
    uVar6 = param_4[2];
    uVar7 = uVar7 + 1;
  }
  return;
}
