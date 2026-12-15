// 功能：QCA6125 补丁 0x4f38a，从 +0x1ea 的位段确定候选类型，结合限制值和当前状态更新 0x50 字节统计项 +0x3e。
// 名称：FUN_00114a0a
// 地址：0x114a0a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x4f38a 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00114a0a(int param_1)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;

  iVar3 = _DAT_0004f97c;
  bVar4 = *(byte *)(param_1 + 0x1ea);
  uVar6 = (uint)(bVar4 >> 1);
  if (uVar6 == 0) {
    uVar8 = 0xff;
  }
  else {
    uVar8 = 0;
    if ((bVar4 >> 1 & 0xf) == 0) {
      uVar8 = 4;
      uVar6 = (uint)(bVar4 >> 5);
    }
    if ((uVar6 & 3) == 0) {
      uVar8 = uVar8 + 2;
      uVar6 = uVar6 >> 2;
    }
    if ((uVar6 & 1) == 0) {
      uVar8 = uVar8 + 1;
    }
  }
  bVar5 = *(byte *)(param_1 + 0x1ec);
  uVar6 = (uint)(bVar5 >> 1);
  if (uVar6 == 0) {
    uVar7 = 0xff;
  }
  else {
    uVar7 = 0;
    if ((bVar5 >> 1 & 0xf) == 0) {
      uVar7 = 4;
      uVar6 = (uint)(bVar5 >> 5);
    }
    if ((uVar6 & 3) == 0) {
      uVar7 = uVar7 + 2;
      uVar6 = uVar6 >> 2;
    }
    if ((uVar6 & 1) == 0) {
      uVar7 = uVar7 + 1;
    }
  }
  uVar6 = (uint)*(byte *)(param_1 + 0x1f2);
  if ((((uVar6 < 0x17) && (*(int *)(_DAT_0004f52c + uVar6 * 8) != 0)) &&
      (*(char *)(uVar6 * 8 + _DAT_0004f52c + 4) == '\x03')) &&
     (*(char *)(*(int *)(param_1 + 0x164) + 0x1d) != '\0')) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  piVar11 = (int *)(param_1 + 0x300);
  if ((((*(short *)(param_1 + 0x222) == 0xf) && (*(ushort *)(param_1 + 0x224) == _DAT_0004f530)) &&
      ((uVar6 < 0x17 &&
       ((*(int *)(_DAT_0004f52c + uVar6 * 8) != 0 &&
        (*(char *)(uVar6 * 8 + _DAT_0004f52c + 4) == '\x01')))))) &&
     ((*piVar11 << 0x1c < 0 &&
      (0x8000000 <
       ((*(int *)(param_1 + 0x168) - *(int *)(*(int *)(_DAT_0004f524 + 0x18) + 0x10)) + 0x140U &
       0xfffffff))))) {
    return 2;
  }
  if ((3 < uVar8) || ((4 < uVar7 && (bVar5 != 0)))) {
    if (*(short *)(param_1 + 0x13a) != 1) {
      if (bVar1) {
        return 3;
      }
      return 2;
    }
    if (bVar1) {
      return 3;
    }
  }
  bVar4 = *(byte *)(param_1 + 0x1ed) & bVar4;
  bVar5 = *(byte *)(param_1 + 0x1ee) | *(byte *)(param_1 + 0x1ef) | *(byte *)(param_1 + 0x1f0);
  bVar2 = bVar5 >> 1;
  uVar13 = (uint)bVar2;
  if (uVar13 == 0) {
    uVar9 = 0xff;
  }
  else {
    uVar9 = 0;
    uVar12 = uVar13;
    if ((bVar2 & 0xf) == 0) {
      uVar9 = 4;
      uVar12 = (uint)(bVar5 >> 5);
    }
    if ((uVar12 & 3) == 0) {
      uVar9 = uVar9 + 2;
      uVar12 = uVar12 >> 2;
    }
    if ((uVar12 & 1) == 0) {
      uVar9 = uVar9 + 1;
    }
  }
  uVar12 = (uint)*(byte *)(param_1 + 0x1e7);
  if (uVar12 == 0) {
    if ((((bVar4 & 2) != 0) && (*(int *)(param_1 + 0x20) == 0)) &&
       ((((0x16 < uVar6 ||
          (((*(int *)(_DAT_0004f974 + uVar6 * 8) == 0 ||
            (*(char *)(uVar6 * 8 + _DAT_0004f974 + 4) != '\x01')) ||
           ((*(byte *)(param_1 + 0x2b6) & 1) == 0)))) ||
         ((-1 < (int)((uint)*(byte *)(param_1 + 0x2b6) << 0x1e) ||
          (iVar10 = (uint)*(byte *)(param_1 + 0x2b5) * 0x28 + _DAT_0004f978,
          *(int *)(iVar10 + 0xc) == *(int *)(iVar10 + 0x10))))) &&
        ((*(int *)(param_1 + 8) == 0 && (*(char *)(param_1 + 0x1e8) != '\0')))))) {
      *(undefined1 *)(param_1 + 0x1e7) = 1;
      return 1;
    }
    if (3 < uVar8) {
      return 2;
    }
    if (0x16 < uVar6) {
      return 1;
    }
    if (*(int *)(_DAT_0004f974 + uVar6 * 8) == 0) {
      return 1;
    }
    if (*(char *)(uVar6 * 8 + _DAT_0004f974 + 4) != '\x01') {
      return 1;
    }
    if (-1 < *piVar11 << 0x1c) {
      return 1;
    }
    if (2 < uVar8) {
      return 1;
    }
    if (uVar9 < 4) {
      return 1;
    }
    iVar10 = uVar6 * 0x50 + _DAT_0004f97c;
    bVar5 = *(char *)(iVar10 + 0x3e) + 1;
    *(byte *)(iVar10 + 0x3e) = bVar5;
    bVar4 = *(byte *)(param_1 + 0x1f2);
  }
  else {
    if ((((bVar2 & 1) != 0) || (*(int *)(param_1 + 0x20) != 0)) ||
       (((uVar6 < 0x17 &&
         ((((*(int *)(_DAT_0004f974 + uVar6 * 8) != 0 &&
            (*(char *)(uVar6 * 8 + _DAT_0004f974 + 4) == '\x01')) &&
           ((*(byte *)(param_1 + 0x2b6) & 1) != 0)) &&
          (((int)((uint)*(byte *)(param_1 + 0x2b6) << 0x1e) < 0 &&
           (iVar10 = (uint)*(byte *)(param_1 + 0x2b5) * 0x28 + _DAT_0004f978,
           *(int *)(iVar10 + 0xc) != *(int *)(iVar10 + 0x10))))))) || (*(int *)(param_1 + 8) != 0)))
       ) {
      *(undefined1 *)(param_1 + 0x1e7) = 0;
      return 1;
    }
    if ((bVar4 & 2) != 0) {
      if (uVar13 == 0) {
        bVar4 = 0xff;
      }
      else {
        bVar4 = 0;
        if ((bVar2 & 0xf) == 0) {
          bVar4 = 4;
          uVar13 = (uint)(bVar5 >> 5);
        }
        if ((uVar13 & 3) == 0) {
          bVar4 = bVar4 + 2;
          uVar13 = uVar13 >> 2;
        }
        if ((uVar13 & 1) == 0) {
          bVar4 = bVar4 + 1;
        }
      }
      if (*(byte *)(param_1 + 0x1e8) <= bVar4) {
        bVar4 = *(byte *)(param_1 + 0x1e8);
      }
      *(byte *)(param_1 + 0x1e7) = bVar4;
      return 0;
    }
    if ((uVar8 < uVar12) && (uVar7 < uVar12)) {
      return 0;
    }
    if ((((0x16 < uVar6) || (*(int *)(_DAT_0004f974 + uVar6 * 8) == 0)) ||
        (*(char *)(uVar6 * 8 + _DAT_0004f974 + 4) != '\x01')) ||
       (((-1 < *piVar11 << 0x1c || (2 < uVar8)) || (uVar9 < 4)))) {
      if (uVar12 + 3 < uVar8) {
        return 2;
      }
      return 1;
    }
    iVar10 = uVar6 * 0x50 + _DAT_0004f97c;
    bVar5 = *(char *)(iVar10 + 0x3e) + 1;
    *(byte *)(iVar10 + 0x3e) = bVar5;
    bVar4 = *(byte *)(param_1 + 0x1f2);
  }
  if (bVar5 < 10) {
    return 0;
  }
  if (bVar5 == 0xc) {
    *(undefined1 *)((uint)bVar4 * 0x50 + iVar3 + 0x3e) = 0;
  }
  return 1;
}
