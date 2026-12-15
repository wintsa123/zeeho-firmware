// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b63324、FUN_41b62fca、FUN_41b62efc、FUN_41b62fd8、FUN_41b62f28，操作全局量 LAB_41b6486a、LAB_41b64960，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b6461c
// 地址：0x41b6461c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4
FUN_41b6461c(float param_1,float param_2,float param_3,float param_4,int param_5,uint param_6)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int local_68;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  undefined4 local_40;
  undefined1 auStack_3c [12];
  int local_30;
  int iStack_2c;

  local_60 = param_4;
  local_5c = param_3;
  local_58 = param_2;
  local_54 = param_1;
  iVar2 = FUN_41b63324(param_5,&local_54,&local_58,&local_5c,&local_60);
  if (iVar2 != 0) {
    return 0;
  }
  iVar2 = *(int *)(param_5 + 0x868);
  if (*(char *)(param_5 + 0x50) == '\0') {
    local_4c = 0;
  }
  else {
    local_4c = 0x1f;
  }
  iVar7 = (int)(longlong)(local_54 * 64.0);
  local_48 = iVar7 + local_4c;
  iVar8 = (int)(longlong)(local_58 * 64.0);
  local_44 = iVar8 + local_4c;
  iVar4 = (int)(longlong)(local_5c * 64.0);
  local_50 = iVar4 + local_4c;
  local_68 = *(int *)(param_5 + 0x86c);
  iVar11 = iVar4 - iVar7;
  if (iVar11 < 0) {
    iVar11 = -iVar11;
  }
  iVar5 = (int)(longlong)(local_60 * 64.0);
  iVar9 = iVar5 - iVar8;
  local_4c = local_4c + iVar5;
  if (iVar9 < 0) {
    iVar9 = -iVar9;
  }
  if (iVar9 <= iVar11) {
    if (iVar7 == iVar4) {
      return 1;
    }
    if (iVar7 <= iVar4) {
      uVar10 = 4;
      iVar8 = local_48;
      iVar11 = local_44;
      local_48 = local_50;
      local_44 = local_4c;
    }
    else {
      param_6 = FUN_41b62fca(param_6);
      uVar10 = 8;
      iVar8 = local_50;
      iVar11 = local_4c;
    }
    local_4c = iVar11;
    local_50 = iVar8;
    bVar1 = iVar7 > iVar4;
    iVar7 = local_4c << 10;
    uVar3 = FUN_41b62efc(local_44 - local_4c,local_48 - local_50);
    if ((*(uint *)(param_5 + 0x864) ^ 0xc) == uVar10) {
      if (bVar1) {
        uVar6 = 2;
      }
      else {
        uVar6 = 1;
      }
      param_6 = param_6 | uVar6;
    }
    local_40 = iVar7;
    FUN_41b62fd8(param_6,&local_50,&local_48,&local_40,uVar3);
    iVar8 = local_48 + 0x20 >> 6;
    iVar7 = (int)(local_50 + 0x20U) >> 6;
    if (iVar8 == iVar7) goto LAB_41b6486a;
    iVar11 = iVar8 + -1;
    local_40 = local_40 +
               ((int)(uVar3 * (((local_50 + 0x20U & 0xffffffc0) + 0x20) - local_50)) >> 6);
    local_68 = local_40 >> 0x10;
    iVar4 = (int)(uVar3 * ((iVar8 - iVar7) + -1) + local_40) >> 0x10;
    if (bVar1) {
      iVar5 = iVar4;
      iVar2 = iVar7;
      iVar9 = iVar11;
    }
    else {
      iVar5 = local_68;
      iVar2 = iVar11;
      iVar9 = iVar7;
      local_68 = iVar4;
    }
    iVar12 = (uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f);
    iVar4 = *(int *)(param_5 + 0x868);
    if (-1 < iVar4) {
      if ((iVar4 == iVar9) && (*(int *)(param_5 + 0x86c) == iVar5)) {
        if (bVar1) {
          iVar8 = iVar11;
        }
        else {
          iVar7 = iVar7 + 1;
          uVar6 = uVar3;
LAB_41b64960:
          local_40 = local_40 + uVar6;
        }
      }
      else if (*(uint *)(param_5 + 0x864) != uVar10) {
        if ((iVar12 < 0x4000) && (*(char *)(param_5 + 0x870) != '\0')) {
          if (iVar4 == iVar9) goto LAB_41b649a6;
          if (*(int *)(param_5 + 0x86c) == iVar5) goto LAB_41b64998;
        }
        else {
LAB_41b64998:
          iVar4 = iVar4 - iVar9;
          if (iVar4 < 0) {
            iVar4 = -iVar4;
          }
          if (iVar4 < 2) {
LAB_41b649a6:
            iVar5 = *(int *)(param_5 + 0x86c) - iVar5;
            if (iVar5 < 0) {
              iVar5 = -iVar5;
            }
            if (iVar5 < 2) goto LAB_41b649ba;
          }
        }
        if (!bVar1) {
          iVar7 = iVar7 + -1;
          uVar6 = -uVar3;
          goto LAB_41b64960;
        }
        iVar8 = iVar8 + 1;
      }
    }
LAB_41b649ba:
    *(uint *)(param_5 + 0x864) = uVar10;
    *(bool *)(param_5 + 0x870) = iVar12 < 0x4000;
    FUN_41b62f28(auStack_3c,param_5,bVar1,iVar7 << 6,iVar8 << 6);
    do {
      if ((local_30 + iStack_2c) * -0x80000000 < 0) {
        FUN_41b65adc(param_5,iVar7,(int)local_40._2_2_,0xff);
      }
      iVar7 = iVar7 + 1;
      FUN_41b62f9c(auStack_3c);
      local_40 = local_40 + uVar3;
    } while (iVar7 < iVar8);
    goto LAB_41b6486a;
  }
  if (iVar8 <= iVar5) {
    uVar10 = 1;
    iVar7 = local_48;
    iVar4 = local_44;
    local_48 = local_50;
    local_44 = local_4c;
  }
  else {
    uVar10 = 2;
    param_6 = FUN_41b62fca(param_6);
    iVar7 = local_50;
    iVar4 = local_4c;
  }
  local_4c = iVar4;
  local_50 = iVar7;
  bVar1 = iVar8 > iVar5;
  iVar7 = local_50 << 10;
  uVar3 = FUN_41b62efc(local_48 - local_50,local_44 - local_4c);
  if ((*(uint *)(param_5 + 0x864) ^ 3) == uVar10) {
    if (bVar1) {
      uVar6 = 2;
    }
    else {
      uVar6 = 1;
    }
    param_6 = param_6 | uVar6;
  }
  local_40 = iVar7;
  FUN_41b62fd8(param_6,&local_4c,&local_44,&local_40,uVar3);
  iVar8 = local_44 + 0x20 >> 6;
  iVar7 = (int)(local_4c + 0x20U) >> 6;
  if (iVar8 == iVar7) goto LAB_41b6486a;
  iVar11 = iVar8 + -1;
  local_40 = local_40 + ((int)(uVar3 * (((local_4c + 0x20U & 0xffffffc0) + 0x20) - local_4c)) >> 6);
  iVar2 = local_40 >> 0x10;
  iVar4 = (int)(uVar3 * ((iVar8 - iVar7) + -1) + local_40) >> 0x10;
  if (bVar1) {
    iVar5 = iVar4;
    iVar4 = iVar11;
    local_68 = iVar7;
  }
  else {
    iVar5 = iVar2;
    iVar2 = iVar4;
    iVar4 = iVar7;
    local_68 = iVar11;
  }
  iVar12 = (uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f);
  iVar9 = *(int *)(param_5 + 0x868);
  if (-1 < iVar9) {
    if ((iVar9 == iVar5) && (*(int *)(param_5 + 0x86c) == iVar4)) {
      if (bVar1) {
        iVar8 = iVar11;
      }
      else {
        iVar7 = iVar7 + 1;
        uVar6 = uVar3;
LAB_41b647d0:
        local_40 = local_40 + uVar6;
      }
    }
    else if (*(uint *)(param_5 + 0x864) != uVar10) {
      if ((iVar12 < 0x4000) && (*(char *)(param_5 + 0x870) != '\0')) {
        if (iVar9 == iVar5) goto LAB_41b6480c;
        if (*(int *)(param_5 + 0x86c) == iVar4) goto LAB_41b64800;
      }
      else {
LAB_41b64800:
        iVar9 = iVar9 - iVar5;
        if (iVar9 < 0) {
          iVar9 = -iVar9;
        }
        if (iVar9 < 2) {
LAB_41b6480c:
          iVar4 = *(int *)(param_5 + 0x86c) - iVar4;
          if (iVar4 < 0) {
            iVar4 = -iVar4;
          }
          if (iVar4 < 2) goto LAB_41b64822;
        }
      }
      if (!bVar1) {
        iVar7 = iVar7 + -1;
        uVar6 = -uVar3;
        goto LAB_41b647d0;
      }
      iVar8 = iVar8 + 1;
    }
  }
LAB_41b64822:
  *(uint *)(param_5 + 0x864) = uVar10;
  *(bool *)(param_5 + 0x870) = iVar12 < 0x4000;
  FUN_41b62f28(auStack_3c,param_5,bVar1,iVar7 << 6,iVar8 << 6);
  do {
    if ((local_30 + iStack_2c) * -0x80000000 < 0) {
      FUN_41b65adc(param_5,(int)local_40._2_2_,iVar7,0xff);
    }
    iVar7 = iVar7 + 1;
    FUN_41b62f9c(auStack_3c);
    local_40 = local_40 + uVar3;
  } while (iVar7 < iVar8);
LAB_41b6486a:
  *(int *)(param_5 + 0x868) = iVar2;
  *(int *)(param_5 + 0x86c) = local_68;
  return 1;
}
