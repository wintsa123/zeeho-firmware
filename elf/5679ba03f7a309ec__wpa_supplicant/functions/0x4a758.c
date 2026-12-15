// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00048c80、FUN_000c47ec、FUN_000c4854、FUN_000c4a28、FUN_000c4a6c，操作全局量 LAB_0004a79e、LAB_0004a7c0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004a758
// 地址：0x4a758
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0004a758(undefined4 *param_1,int *param_2,undefined4 param_3,int param_4,byte param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  int *piVar12;
  int local_34;
  uint local_30;
  undefined4 uStack_2c;

  piVar12 = &local_34;
  uVar9 = (uint)param_5;
  local_34 = 0;
  iVar1 = FUN_00048c80(*param_1);
  if (uVar9 != 2) {
    if (uVar9 == 1) {
      if (local_34 << 0x1b < 0) {
LAB_0004a79e:
        cVar5 = (char)param_4 + '\x04';
        goto LAB_0004a7c0;
      }
      goto LAB_0004a78a;
    }
    iVar2 = FUN_000c47ec(param_3);
    if ((iVar2 != 0) && (uVar9 == 3)) {
      if (*param_2 == 2) {
        iVar2 = FUN_000c4854(param_4);
        if (iVar2 < 0) goto LAB_0004a7be;
        goto LAB_0004a79e;
      }
      goto LAB_0004a78a;
    }
    if (uVar9 == 4) {
      iVar2 = FUN_000c47ec(param_3);
      pbVar6 = &DAT_0010bcdc;
      if (iVar2 == 0) {
        pbVar6 = &DAT_0010bcea;
      }
      if (iVar2 == 0) {
        iVar3 = 7;
      }
      else {
        iVar3 = 0xe;
      }
      if (*param_2 == 2) {
        pbVar8 = pbVar6;
        do {
          pbVar7 = pbVar8 + 1;
          uVar9 = (uint)*pbVar8;
          if (((int)(uVar9 - 6) <= param_4) && (param_4 <= (int)(uVar9 + 6))) {
            if (uVar9 == 0) break;
            uVar10 = *(byte *)(param_1 + 0x315) & 0x20;
            if ((*(byte *)(param_1 + 0x315) & 0x20) == 0) {
              if (iVar2 != 0) {
                iVar3 = 3;
                goto LAB_0004a852;
              }
              if (uVar9 - 0x3a < 0x51) break;
            }
            iVar3 = 3;
            uVar10 = 0;
            goto LAB_0004a852;
          }
          pbVar8 = pbVar7;
        } while (pbVar7 != pbVar6 + iVar3);
      }
LAB_0004a816:
      iVar3 = 0;
      goto LAB_0004a7d4;
    }
    if (uVar9 == 6) {
      iVar2 = FUN_000c47ec(param_3);
      pbVar6 = &DAT_0010bcf1;
      if (iVar2 == 0) {
        pbVar6 = &DAT_0010bcf8;
      }
      if (iVar2 == 0) {
        iVar2 = 3;
      }
      else {
        iVar2 = 7;
      }
      if (*param_2 == 2) {
        pbVar8 = pbVar6;
        do {
          pbVar7 = pbVar8 + 1;
          uVar9 = (uint)*pbVar8;
          if (((int)(uVar9 - 0xe) <= param_4) && (param_4 <= (int)(uVar9 + 0xe))) {
            if (uVar9 != 0) {
              iVar3 = 3;
              iVar2 = 0;
              goto LAB_0004a902;
            }
            break;
          }
          pbVar8 = pbVar7;
        } while (pbVar6 + iVar2 != pbVar7);
      }
      goto LAB_0004a816;
    }
    if (uVar9 - 8 < 3) {
      FUN_000c4a28(1,param_4,0,&local_30,piVar12);
      if (((char)local_30 != '\0') &&
         (iVar1 = FUN_000c4a6c(param_2[0x65],param_2[0x66],local_30,uStack_2c), iVar1 != 0)) {
        return 3;
      }
      goto LAB_0004a78a;
    }
    if (iVar1 == 0) goto LAB_0004a78a;
    if (iVar1 == 1) {
      return 1;
    }
    iVar3 = iVar1;
    goto LAB_0004a7e6;
  }
  if (local_34 << 0x1a < 0) {
LAB_0004a7be:
    cVar5 = (char)param_4 + -4;
LAB_0004a7c0:
    iVar3 = FUN_00048c80(*param_1,param_2,param_3,cVar5,0);
    goto LAB_0004a7d4;
  }
  goto LAB_0004a78a;
  while( true ) {
    if (iVar4 == 2) {
      iVar3 = 2;
    }
    else if (iVar4 == 1) {
      iVar3 = 1;
    }
    if (iVar2 == 0) {
      if (uVar10 == 0) {
        bVar11 = (local_30 & 0x800) == 0;
      }
      else if (uVar10 == 1) {
        bVar11 = (local_30 & 0x1000) == 0;
      }
      else if (uVar10 == 2) {
        bVar11 = (local_30 & 0x2000) == 0;
      }
      else {
        bVar11 = (local_30 & 0x4000) == 0;
      }
    }
    else {
      bVar11 = (*(byte *)((int)param_2 + 0x39) & 4) == 0;
    }
    if (bVar11) goto LAB_0004a816;
    uVar10 = uVar10 + 1;
    if (uVar10 == 4) break;
LAB_0004a852:
    iVar4 = FUN_00048c80(*param_1,param_2,param_3,(uVar9 - 6) + uVar10 * 4 & 0xff,&local_30);
    if (iVar4 == 0) goto LAB_0004a816;
  }
  goto LAB_0004a7d4;
LAB_0004a902:
  do {
    iVar4 = FUN_00048c80(*param_1,param_2,param_3,(uVar9 - 0xe) + iVar2 * 4 & 0xff,&local_30);
    if (iVar4 == 0) goto LAB_0004a816;
    if (iVar4 == 2) {
      iVar3 = 2;
    }
    else if (iVar4 == 1) {
      iVar3 = 1;
    }
    iVar4 = FUN_000c47ec(param_3);
    if (iVar4 == 0) {
      if (iVar2 == 0) {
        bVar11 = (local_30 & 0x100000) == 0;
      }
      else if (iVar2 == 1) {
        bVar11 = (local_30 & 0x200000) == 0;
      }
      else if (iVar2 == 2) {
        bVar11 = (local_30 & 0x400000) == 0;
      }
      else if (iVar2 == 3) {
        bVar11 = (local_30 & 0x800000) == 0;
      }
      else if (iVar2 == 4) {
        bVar11 = (local_30 & 0x1000000) == 0;
      }
      else if (iVar2 == 5) {
        bVar11 = (local_30 & 0x2000000) == 0;
      }
      else if (iVar2 == 6) {
        bVar11 = (local_30 & 0x4000000) == 0;
      }
      else {
        bVar11 = (local_30 & 0x8000000) == 0;
      }
LAB_0004a938:
      if (bVar11) goto LAB_0004a816;
    }
    else {
      iVar4 = FUN_000c47ec(param_3);
      if (iVar4 != 0) {
        bVar11 = (*(byte *)((int)param_2 + 0x39) & 8) == 0;
        goto LAB_0004a938;
      }
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 8);
LAB_0004a7d4:
  if ((iVar1 == 0) || (iVar3 == 0)) {
LAB_0004a78a:
    iVar1 = 0;
  }
  else if (iVar1 != 1) {
    if (iVar3 == 1) {
      iVar1 = 1;
    }
    else {
LAB_0004a7e6:
      if ((iVar1 != 2) && (iVar3 == 2)) {
        iVar1 = 2;
      }
    }
  }
  return iVar1;
}
