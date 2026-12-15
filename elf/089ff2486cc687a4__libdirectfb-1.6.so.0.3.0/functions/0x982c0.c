// 功能：实现 Genefx_Bop_next：处理相关业务逻辑；操作全局量 LAB_00098366，根据条件分支处理，读写参数对象字段，使用常量 0x104、0x80000000、0x3c000000。
// 名称：Genefx_Bop_next
// 地址：0x982c0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void Genefx_Bop_next(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  iVar1 = *(int *)(param_1 + 0xa8);
  uVar2 = *(uint *)(param_1 + 0xb8) & 0x80;
  if (uVar2 == 0) {
    *(int *)(param_1 + 0xe4) = *(int *)(param_1 + 0xe4) + iVar1;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x104) + 1;
    *(int *)(param_1 + 0x104) = iVar3;
    if (iVar3 * -0x80000000 < 0) {
      iVar3 = *(int *)(param_1 + 0xe4);
      iVar5 = *(int *)(param_1 + 0xd0);
    }
    else {
      iVar3 = *(int *)(param_1 + 0xe4);
      iVar5 = iVar1 - *(int *)(param_1 + 0xd0);
    }
    *(int *)(param_1 + 0xe4) = iVar3 + iVar5;
  }
  uVar4 = *(uint *)(param_1 + 0xbc);
  if ((uVar4 & 0x3c000000) == 0) {
    iVar3 = *(int *)(param_1 + 0x10c);
  }
  else if (uVar4 + 0xf7eff9f7 < 2) {
    iVar3 = *(int *)(param_1 + 0x10c);
    if (iVar3 << 0x1f < 0) {
      if (uVar2 == 0) {
        *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + iVar1 / 2;
        *(int *)(param_1 + 0xec) = iVar1 / 2 + *(int *)(param_1 + 0xec);
      }
      else if (*(int *)(param_1 + 0x104) << 0x1e < 0) {
        uVar4 = *(uint *)(param_1 + 0xd0);
        uVar2 = uVar4 & ~((int)uVar4 >> 0x20);
        if ((int)uVar4 < 0) {
          uVar2 = uVar4 + 3;
        }
        *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + ((int)uVar2 >> 2);
        *(int *)(param_1 + 0xec) = ((int)uVar2 >> 2) + *(int *)(param_1 + 0xec);
      }
      else {
        uVar4 = *(uint *)(param_1 + 0xd0);
        uVar2 = uVar4 & ~((int)uVar4 >> 0x20);
        if ((int)uVar4 < 0) {
          uVar2 = uVar4 + 3;
        }
        iVar1 = iVar1 / 2 - ((int)uVar2 >> 2);
        *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + iVar1;
        *(int *)(param_1 + 0xec) = iVar1 + *(int *)(param_1 + 0xec);
      }
    }
  }
  else if (uVar4 == 0x10100824) {
    if (uVar2 == 0) {
      iVar3 = *(int *)(param_1 + 0x10c);
      *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + iVar1 / 2;
      *(int *)(param_1 + 0xec) = iVar1 / 2 + *(int *)(param_1 + 0xec);
    }
    else if (*(int *)(param_1 + 0x104) << 0x1e < 0) {
      iVar3 = *(int *)(param_1 + 0x10c);
      iVar1 = *(int *)(param_1 + 0xd0) / 2;
      *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + iVar1;
      *(int *)(param_1 + 0xec) = iVar1 + *(int *)(param_1 + 0xec);
    }
    else {
      iVar3 = *(int *)(param_1 + 0x10c);
      iVar1 = iVar1 / 2 - *(int *)(param_1 + 0xd0) / 2;
      *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + iVar1;
      *(int *)(param_1 + 0xec) = iVar1 + *(int *)(param_1 + 0xec);
    }
  }
  else {
    if (uVar4 == 0x8100614 || uVar4 == 0x810060f) {
      iVar3 = *(int *)(param_1 + 0x10c);
      if (-1 < iVar3 << 0x1f) goto LAB_00098366;
      if (uVar2 != 0) {
        if ((*(uint *)(param_1 + 0x104) & 2) == 0) {
          *(int *)(param_1 + 0xe8) =
               (iVar1 - *(int *)(param_1 + 0xd0) / 2) + *(int *)(param_1 + 0xe8);
        }
        else {
          *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + *(int *)(param_1 + 0xd0) / 2;
        }
        goto LAB_00098366;
      }
    }
    else {
      if (uVar4 == 0x20100c1f) {
        if (uVar2 == 0) {
          iVar3 = *(int *)(param_1 + 0x10c);
          *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + iVar1;
          *(int *)(param_1 + 0xec) = iVar1 + *(int *)(param_1 + 0xec);
        }
        else if (*(int *)(param_1 + 0x104) << 0x1f < 0) {
          iVar3 = *(int *)(param_1 + 0x10c);
          *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + *(int *)(param_1 + 0xd0);
          *(int *)(param_1 + 0xec) = *(int *)(param_1 + 0xec) + *(int *)(param_1 + 0xd0);
        }
        else {
          iVar1 = iVar1 - *(int *)(param_1 + 0xd0);
          iVar3 = *(int *)(param_1 + 0x10c);
          *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + iVar1;
          *(int *)(param_1 + 0xec) = iVar1 + *(int *)(param_1 + 0xec);
        }
        goto LAB_00098366;
      }
      if (uVar2 != 0) {
        if (*(int *)(param_1 + 0x104) << 0x1f < 0) {
          iVar5 = *(int *)(param_1 + 0xe8);
          iVar1 = *(int *)(param_1 + 0xd0);
        }
        else {
          iVar5 = *(int *)(param_1 + 0xe8);
          iVar1 = iVar1 - *(int *)(param_1 + 0xd0);
        }
        iVar3 = *(int *)(param_1 + 0x10c);
        *(int *)(param_1 + 0xe8) = iVar5 + iVar1;
        goto LAB_00098366;
      }
      iVar3 = *(int *)(param_1 + 0x10c);
    }
    *(int *)(param_1 + 0xe8) = iVar1 + *(int *)(param_1 + 0xe8);
  }
LAB_00098366:
  *(int *)(param_1 + 0x10c) = iVar3 + 1;
  return;
}
