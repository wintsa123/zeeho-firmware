// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_0003cd9c、mDNS_busy、mDNS_reentrancy、FUN_00033258、FUN_00034170，使用字符串 "mDNS_SetPrimaryInterfaceInfo: mDNS_busy (%ld)…"，并访问全局量 LAB_0002d136，根据条件分支处理。
// 名称：FUN_0002d10c
// 地址：0x2d10c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0002d10c(int param_1,int *param_2,int *param_3,int *param_4)

{
  bool bVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  int *piVar11;
  int iVar12;
  int iVar13;

  if (*(int *)(param_1 + 0x24) != *(int *)(param_1 + 0x28)) {
    FUN_0003cd9c(0,"mDNS_SetPrimaryInterfaceInfo: mDNS_busy (%ld) != mDNS_reentrancy (%ld)");
  }
  if ((param_2 != (int *)0x0) && (*param_2 != 4)) {
    pcVar3 = "mDNS_SetPrimaryInterfaceInfo v4 address - incorrect type.  Discarding. %#a";
    param_4 = param_2;
LAB_0002d136:
    FUN_0003cd9c(0,pcVar3,param_4);
    return;
  }
  if ((param_3 != (int *)0x0) && (*param_3 != 6)) {
    pcVar3 = "mDNS_SetPrimaryInterfaceInfo v6 address - incorrect type.  Discarding. %#a";
    param_4 = param_3;
    goto LAB_0002d136;
  }
  if ((param_4 != (int *)0x0) && (*param_4 != 4)) {
    pcVar3 = "mDNS_SetPrimaryInterfaceInfo passed non-v4 router.  Discarding. %#a";
    goto LAB_0002d136;
  }
  FUN_00033258(param_1,"mDNS_SetPrimaryInterfaceInfo");
  iVar6 = *(int *)(param_1 + 0x21b4);
  if (param_2 == (int *)0x0) {
    iVar13 = 0;
  }
  else {
    iVar13 = param_2[1];
  }
  if (param_3 == (int *)0x0) {
    iVar7 = 0;
  }
  else {
    iVar7 = param_3[1];
  }
  if (*(int *)(param_1 + 0x21c8) == iVar7) {
    if (param_3 == (int *)0x0) {
      iVar7 = 0;
    }
    else {
      iVar7 = param_3[2];
    }
    if (*(int *)(param_1 + 0x21cc) == iVar7) {
      if (param_3 == (int *)0x0) {
        iVar7 = 0;
      }
      else {
        iVar7 = param_3[3];
      }
      if (*(int *)(param_1 + 0x21d0) == iVar7) {
        if (param_3 == (int *)0x0) {
          iVar7 = 0;
        }
        else {
          iVar7 = param_3[4];
        }
        bVar1 = false;
        if (*(int *)(param_1 + 0x21d4) != iVar7) {
          bVar1 = true;
        }
        goto LAB_0002d1d8;
      }
    }
  }
  bVar1 = true;
LAB_0002d1d8:
  iVar7 = *(int *)(param_1 + 0x21a0);
  if (param_4 == (int *)0x0) {
    iVar12 = 0;
  }
  else {
    iVar12 = param_4[1];
  }
  if (param_2 == (int *)0x0) {
    *(undefined4 *)(param_1 + 0x21b4) = 0;
  }
  else {
    iVar4 = param_2[1];
    iVar5 = param_2[2];
    iVar8 = param_2[3];
    *(int *)(param_1 + 0x21b0) = *param_2;
    *(int *)(param_1 + 0x21b4) = iVar4;
    *(int *)(param_1 + 0x21b8) = iVar5;
    *(int *)(param_1 + 0x21bc) = iVar8;
    *(int *)(param_1 + 0x21c0) = param_2[4];
  }
  if (param_3 == (int *)0x0) {
    *(undefined4 *)(param_1 + 0x21c8) = 0;
    *(undefined4 *)(param_1 + 0x21cc) = 0;
    *(undefined4 *)(param_1 + 0x21d0) = 0;
    *(undefined4 *)(param_1 + 0x21d4) = 0;
  }
  else {
    iVar4 = param_3[1];
    iVar5 = param_3[2];
    iVar8 = param_3[3];
    *(int *)(param_1 + 0x21c4) = *param_3;
    *(int *)(param_1 + 0x21c8) = iVar4;
    *(int *)(param_1 + 0x21cc) = iVar5;
    *(int *)(param_1 + 0x21d0) = iVar8;
    *(int *)(param_1 + 0x21d4) = param_3[4];
  }
  if (param_4 == (int *)0x0) {
    *(undefined4 *)(param_1 + 0x21a0) = 0;
  }
  else {
    iVar4 = param_4[1];
    iVar5 = param_4[2];
    iVar8 = param_4[3];
    *(int *)(param_1 + 0x219c) = *param_4;
    *(int *)(param_1 + 0x21a0) = iVar4;
    *(int *)(param_1 + 0x21a4) = iVar5;
    *(int *)(param_1 + 0x21a8) = iVar8;
    *(int *)(param_1 + 0x21ac) = param_4[4];
  }
  if ((iVar6 != iVar13 || iVar7 != iVar12) || bVar1) {
    if (DAT_0007ad18 != 0) {
      pcVar3 = "";
      pcVar9 = "v6Changed ";
      if (!bVar1) {
        pcVar9 = "";
      }
      pcVar10 = "RouterChanged ";
      if (iVar7 == iVar12) {
        pcVar10 = "";
      }
      if (iVar6 != iVar13) {
        pcVar3 = "v4Changed ";
      }
      FUN_0003cd9c(3,"mDNS_SetPrimaryInterfaceInfo: %s%s%s%#a %#a %#a",pcVar3,pcVar10,pcVar9,param_2
                   ,param_3,param_4);
    }
    for (piVar11 = *(int **)(param_1 + 0x292c); piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
      if (DAT_0007ad18 != 0) {
        FUN_0003cd9c(3,"mDNS_SetPrimaryInterfaceInfo updating host name registrations for %##s",
                     piVar11 + 0x13);
      }
      if ((1 < *(byte *)(piVar11 + 0x54)) &&
         (*(int *)(piVar11[0x5c] + 4) != *(int *)(param_1 + 0x21b4))) {
        if (DAT_0007ad18 != 0) {
          uVar2 = FUN_00034170(piVar11 + 0x54,piVar11[0x5c] + 4,param_1 + 0x2f);
          FUN_0003cd9c(3,"mDNS_SetPrimaryInterfaceInfo deregistering %s",uVar2);
        }
        FUN_00019928(param_1,piVar11 + 0x53,0);
      }
      if ((1 < *(byte *)(piVar11 + 0x135)) &&
         ((((iVar4 = piVar11[0x13d], *(int *)(iVar4 + 4) != *(int *)(param_1 + 0x21c8) ||
            (*(int *)(iVar4 + 8) != *(int *)(param_1 + 0x21cc))) ||
           (*(int *)(iVar4 + 0xc) != *(int *)(param_1 + 0x21d0))) ||
          (*(int *)(iVar4 + 0x10) != *(int *)(param_1 + 0x21d4))))) {
        if (DAT_0007ad18 != 0) {
          uVar2 = FUN_00034170(piVar11 + 0x135,iVar4 + 4,param_1 + 0x2f);
          FUN_0003cd9c(3,"mDNS_SetPrimaryInterfaceInfo deregistering %s",uVar2);
        }
        FUN_00019928(param_1,piVar11 + 0x134,0);
      }
      FUN_0002aaac(param_1,piVar11);
    }
    if (iVar6 != iVar13 || iVar7 != iVar12) {
      if (param_2 == (int *)0x0) {
        iVar4 = 5;
      }
      else {
        iVar4 = 0;
      }
      *(undefined4 *)(param_1 + 0x29fc) = 0;
      iVar5 = DAT_0006414c;
      *(undefined2 *)(param_1 + 0x2a18) = 0;
      FUN_0002a628(param_1,iVar4 * iVar5);
      for (piVar11 = *(int **)(param_1 + 0x29ec); piVar11 != (int *)0x0; piVar11 = (int *)*piVar11)
      {
        piVar11[9] = 0;
      }
      if (DAT_0007ad18 != 0) {
        if (iVar6 == iVar13) {
          pcVar3 = "";
          pcVar9 = " RouterChanged";
        }
        else {
          pcVar9 = " RouterChanged";
          pcVar3 = " v4Changed";
          if (iVar7 == iVar12) {
            pcVar9 = "";
          }
        }
        FUN_0003cd9c(3,"mDNS_SetPrimaryInterfaceInfo:%s%s: recreating NAT mappings in %d seconds",
                     pcVar3,pcVar9,iVar4);
      }
    }
    if (*(int *)(param_1 + 0x21ec) != -1) {
      FUN_0001878c(param_1,param_1 + 0x21dc);
    }
    *(undefined1 *)(param_1 + 0x272c) = 0;
    iVar6 = *(int *)(param_1 + 0x234);
    if (iVar6 == 0) {
      iVar6 = 1;
    }
    *(int *)(param_1 + 0x2190) = iVar6;
  }
  FUN_0003330c(param_1,"mDNS_SetPrimaryInterfaceInfo");
  return;
}
