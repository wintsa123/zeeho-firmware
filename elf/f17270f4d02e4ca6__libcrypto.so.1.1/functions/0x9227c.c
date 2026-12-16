// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00091ed8、FUN_00090558、FUN_00091d88、FUN_0008ab90、FUN_00091f88，操作全局量 LAB_000923ba，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0009227c
// 地址：0x9227c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0009227c(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  size_t __n;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  void *local_38;

  if (param_4 < 8) {
    FUN_00091ed8(param_1,param_2,param_4 + param_5,param_3);
    return;
  }
  iVar8 = param_4 * 4;
  iVar12 = param_4 - param_5;
  iVar6 = param_2 + iVar8;
  iVar9 = iVar8 + param_3;
  iVar2 = FUN_00090558(param_2,iVar6,param_5,iVar12);
  iVar11 = param_6 - param_4;
  iVar3 = FUN_00090558(iVar9,param_3,param_6,iVar11);
  switch(iVar2 * 3 + iVar3) {
  case 3:
  case 4:
    FUN_00091d88(param_7,param_2,iVar6,param_5,iVar12);
    FUN_00091d88(param_7 + iVar8,iVar9,param_3,param_6,iVar11);
    bVar1 = false;
    break;
  case -4:
    bVar1 = false;
    FUN_00091d88(param_7,iVar6,param_2,param_5,param_5 - param_4);
    FUN_00091d88(param_7 + iVar8,param_3,iVar9,param_6,param_4 - param_6);
    break;
  case -3:
  case -2:
    FUN_00091d88(param_7,iVar6,param_2,param_5,param_5 - param_4);
    FUN_00091d88(param_7 + iVar8,iVar9,param_3,param_6,iVar11);
    bVar1 = true;
    break;
  case -1:
  case 0:
  case 1:
  case 2:
    FUN_00091d88(param_7,param_2,iVar6,param_5,iVar12);
    bVar1 = true;
    FUN_00091d88(param_7 + iVar8,param_3,iVar9,param_6,param_4 - param_6);
    break;
  default:
    bVar1 = false;
  }
  if (param_4 == 8) {
    local_38 = (void *)(param_7 + 0x20);
    iVar11 = param_7 + 0x40;
    FUN_0008ab90(iVar11,param_7,local_38);
    FUN_0008ab90(param_1,param_2,param_3);
    FUN_00091ed8((void *)(param_1 + 0x40),iVar6,param_5,iVar9,param_6);
    iVar3 = 0x10 - param_5;
    iVar2 = 0x10;
    local_38 = (void *)(param_1 + 0x40);
  }
  else {
    local_38 = (void *)(param_7 + iVar8);
    iVar2 = param_4 * 2;
    __n = param_4 * 8;
    iVar11 = param_7 + __n;
    iVar12 = param_7 + param_4 * 0x10;
    iVar3 = param_4 >> 1;
    FUN_00091f88(iVar11,param_7,local_38,param_4,0,0,iVar12);
    FUN_00091f88(param_1,param_2,param_3,param_4,0,0,iVar12);
    if (param_6 < param_5) {
      iVar10 = param_5 - iVar3;
    }
    else {
      iVar10 = param_6 - iVar3;
    }
    if (iVar10 == 0) {
      local_38 = (void *)(__n + param_1);
      FUN_00091f88(local_38,iVar6,iVar9,iVar3,param_5 - iVar3,param_6 - iVar3,iVar12);
      memset((void *)(param_1 + (iVar3 * 2 + iVar2) * 4),0,(iVar2 + iVar3 * -2) * 4);
      goto LAB_000923ba;
    }
    if (iVar10 < 1) {
      local_38 = (void *)(param_1 + __n);
      memset(local_38,0,__n);
      iVar2 = param_5;
      if (param_5 < 0x10) {
        iVar2 = param_6;
      }
      if (iVar2 < 0x10) {
        FUN_00091ed8(local_38,iVar6,param_5,iVar9,param_6);
      }
      else {
        iVar2 = param_5;
        if (param_5 < param_6) {
          iVar2 = param_6;
        }
        do {
          iVar3 = iVar3 / 2;
          if (iVar3 < iVar2) {
            FUN_0009227c(local_38,iVar6,iVar9,iVar3,param_5 - iVar3,param_6 - iVar3,iVar12);
            goto LAB_000923ba;
          }
        } while (param_6 != iVar3 && param_5 != iVar3);
        FUN_00091f88(local_38,iVar6,iVar9,iVar3,param_5 - iVar3,param_6 - iVar3,iVar12);
      }
      goto LAB_000923ba;
    }
    FUN_0009227c((void *)(__n + param_1),iVar6,iVar9,iVar3,param_5 - iVar3,param_6 - iVar3,iVar12);
    iVar3 = iVar2 - param_5;
    local_38 = (void *)(__n + param_1);
  }
  memset((void *)(param_1 + (iVar2 + param_5 + param_6) * 4),0,(iVar3 - param_6) * 4);
LAB_000923ba:
  iVar3 = param_4 * 2;
  iVar2 = FUN_0008a93c(param_7,param_1,local_38,iVar3);
  if (bVar1) {
    iVar6 = FUN_0008aa6c(iVar11,param_7,iVar11,iVar3);
    iVar6 = -iVar6;
  }
  else {
    iVar6 = FUN_0008a93c(iVar11,iVar11,param_7,iVar3);
  }
  iVar3 = FUN_0008a93c(iVar8 + param_1,iVar8 + param_1,iVar11,iVar3);
  uVar4 = iVar3 + iVar2 + iVar6;
  if (uVar4 != 0) {
    uVar7 = *(uint *)(param_1 + param_4 * 0xc);
    piVar5 = (int *)(param_1 + param_4 * 0xc);
    *(uint *)(param_1 + param_4 * 0xc) = uVar4 + uVar7;
    if (CARRY4(uVar4,uVar7)) {
      do {
        iVar2 = piVar5[1] + 1;
        piVar5[1] = iVar2;
        if (iVar2 != 0) {
          return;
        }
        piVar5 = piVar5 + 2;
        iVar2 = *piVar5;
        *piVar5 = iVar2 + 1;
      } while (iVar2 + 1 == 0);
    }
  }
  return;
}
