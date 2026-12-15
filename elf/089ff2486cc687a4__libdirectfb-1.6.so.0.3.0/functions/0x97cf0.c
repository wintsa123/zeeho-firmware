// 功能：实现 Genefx_Aop_next：处理相关业务逻辑；操作全局量 LAB_00097d96，根据条件分支处理，读写参数对象字段，使用常量 0x100、0x80000000、0x3c000000。
// 名称：Genefx_Aop_next
// 地址：0x97cf0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void Genefx_Aop_next(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  iVar1 = *(int *)(param_1 + 0xa4);
  uVar2 = *(uint *)(param_1 + 0xb4) & 0x80;
  if (uVar2 == 0) {
    *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) + iVar1;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x100) + 1;
    *(int *)(param_1 + 0x100) = iVar3;
    if (iVar3 * -0x80000000 < 0) {
      iVar3 = *(int *)(param_1 + 0xd8);
      iVar5 = *(int *)(param_1 + 0xcc);
    }
    else {
      iVar3 = *(int *)(param_1 + 0xd8);
      iVar5 = iVar1 - *(int *)(param_1 + 0xcc);
    }
    *(int *)(param_1 + 0xd8) = iVar3 + iVar5;
  }
  uVar4 = *(uint *)(param_1 + 0xc0);
  if ((uVar4 & 0x3c000000) == 0) {
    iVar3 = *(int *)(param_1 + 0x108);
  }
  else if (uVar4 + 0xf7eff9f7 < 2) {
    iVar3 = *(int *)(param_1 + 0x108);
    if (iVar3 << 0x1f < 0) {
      if (uVar2 == 0) {
        *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + iVar1 / 2;
        *(int *)(param_1 + 0xe0) = iVar1 / 2 + *(int *)(param_1 + 0xe0);
      }
      else if (*(int *)(param_1 + 0x100) << 0x1e < 0) {
        uVar4 = *(uint *)(param_1 + 0xcc);
        uVar2 = uVar4 & ~((int)uVar4 >> 0x20);
        if ((int)uVar4 < 0) {
          uVar2 = uVar4 + 3;
        }
        *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + ((int)uVar2 >> 2);
        *(int *)(param_1 + 0xe0) = ((int)uVar2 >> 2) + *(int *)(param_1 + 0xe0);
      }
      else {
        uVar4 = *(uint *)(param_1 + 0xcc);
        uVar2 = uVar4 & ~((int)uVar4 >> 0x20);
        if ((int)uVar4 < 0) {
          uVar2 = uVar4 + 3;
        }
        iVar1 = iVar1 / 2 - ((int)uVar2 >> 2);
        *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + iVar1;
        *(int *)(param_1 + 0xe0) = iVar1 + *(int *)(param_1 + 0xe0);
      }
    }
  }
  else if (uVar4 == 0x10100824) {
    if (uVar2 == 0) {
      iVar3 = *(int *)(param_1 + 0x108);
      *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + iVar1 / 2;
      *(int *)(param_1 + 0xe0) = iVar1 / 2 + *(int *)(param_1 + 0xe0);
    }
    else if (*(int *)(param_1 + 0x100) << 0x1e < 0) {
      iVar3 = *(int *)(param_1 + 0x108);
      iVar1 = *(int *)(param_1 + 0xcc) / 2;
      *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + iVar1;
      *(int *)(param_1 + 0xe0) = iVar1 + *(int *)(param_1 + 0xe0);
    }
    else {
      iVar3 = *(int *)(param_1 + 0x108);
      iVar1 = iVar1 / 2 - *(int *)(param_1 + 0xcc) / 2;
      *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + iVar1;
      *(int *)(param_1 + 0xe0) = iVar1 + *(int *)(param_1 + 0xe0);
    }
  }
  else {
    if (uVar4 == 0x8100614 || uVar4 == 0x810060f) {
      iVar3 = *(int *)(param_1 + 0x108);
      if (-1 < iVar3 << 0x1f) goto LAB_00097d96;
      if (uVar2 != 0) {
        if ((*(uint *)(param_1 + 0x100) & 2) == 0) {
          *(int *)(param_1 + 0xdc) =
               (iVar1 - *(int *)(param_1 + 0xcc) / 2) + *(int *)(param_1 + 0xdc);
        }
        else {
          *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + *(int *)(param_1 + 0xcc) / 2;
        }
        goto LAB_00097d96;
      }
    }
    else {
      if (uVar4 == 0x20100c1f) {
        if (uVar2 == 0) {
          iVar3 = *(int *)(param_1 + 0x108);
          *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + iVar1;
          *(int *)(param_1 + 0xe0) = iVar1 + *(int *)(param_1 + 0xe0);
        }
        else if (*(int *)(param_1 + 0x100) << 0x1f < 0) {
          iVar3 = *(int *)(param_1 + 0x108);
          *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + *(int *)(param_1 + 0xcc);
          *(int *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + *(int *)(param_1 + 0xcc);
        }
        else {
          iVar1 = iVar1 - *(int *)(param_1 + 0xcc);
          iVar3 = *(int *)(param_1 + 0x108);
          *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + iVar1;
          *(int *)(param_1 + 0xe0) = iVar1 + *(int *)(param_1 + 0xe0);
        }
        goto LAB_00097d96;
      }
      if (uVar2 != 0) {
        if (*(int *)(param_1 + 0x100) << 0x1f < 0) {
          iVar5 = *(int *)(param_1 + 0xdc);
          iVar1 = *(int *)(param_1 + 0xcc);
        }
        else {
          iVar5 = *(int *)(param_1 + 0xdc);
          iVar1 = iVar1 - *(int *)(param_1 + 0xcc);
        }
        iVar3 = *(int *)(param_1 + 0x108);
        *(int *)(param_1 + 0xdc) = iVar5 + iVar1;
        goto LAB_00097d96;
      }
      iVar3 = *(int *)(param_1 + 0x108);
    }
    *(int *)(param_1 + 0xdc) = iVar1 + *(int *)(param_1 + 0xdc);
  }
LAB_00097d96:
  *(int *)(param_1 + 0x108) = iVar3 + 1;
  return;
}
