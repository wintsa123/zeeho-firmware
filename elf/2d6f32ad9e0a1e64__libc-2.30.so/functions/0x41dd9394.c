// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，操作全局量 DAT_41e3faa0、DAT_41e3fa9e，根据条件分支处理，包含循环遍历。
// 名称：FUN_41dd9394
// 地址：0x41dd9394
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dd9394(int param_1,uint param_2)

{
  bool bVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;

  if (param_2 != 0xffffffff) {
    if (*(uint *)(param_1 + 0x20) == param_2) {
      return;
    }
    if (0x7b2 < (int)param_2) {
      uVar6 = param_2 - 1;
      iVar8 = *(int *)(param_1 + 4);
      lVar2 = (longlong)
              (int)((((param_2 - 0x7b2) * 0x16d + ((int)uVar6 >> 2)) - (uVar6 / 100 - 0x13)) +
                   (uVar6 / 400 - 0x1f0)) * 0x15180;
      goto joined_r0x41dd9416;
    }
  }
  iVar8 = *(int *)(param_1 + 4);
  lVar2 = 0;
joined_r0x41dd9416:
  if (iVar8 == 1) {
    lVar2 = (longlong)(int)(*(ushort *)(param_1 + 0xc) - 1) * 0x15180 + lVar2;
    if (((0x3b < *(ushort *)(param_1 + 0xc)) && ((param_2 & 3) == 0)) &&
       ((uVar6 = param_2 * -0x3d70a3d7 + 0x51eb850, 0x28f5c28 < (uVar6 >> 2 | param_2 * 0x40000000)
        || ((uVar6 >> 4 | param_2 * -0x70000000) < 0xa3d70b)))) {
      lVar2 = lVar2 + 0x15180;
    }
  }
  else if (iVar8 == 2) {
    if ((param_2 & 3) == 0) {
      if ((int)param_2 % 100 == 0) {
        bVar1 = 0xa3d70a < (param_2 * -0x3d70a3d7 + 0x51eb850 >> 4 | param_2 * -0x70000000);
        if (bVar1) {
          uVar6 = 0;
        }
        else {
          uVar6 = 0xd;
        }
        uVar9 = (uint)!bVar1;
      }
      else {
        uVar6 = 0xd;
        uVar9 = 1;
      }
    }
    else {
      uVar9 = 0;
      uVar6 = uVar9;
    }
    uVar10 = (uint)*(ushort *)(param_1 + 8);
    if (uVar10 < 3) {
      uVar11 = param_2 - 1;
    }
    else {
      uVar11 = param_2;
    }
    uVar3 = (int)uVar11 % 100;
    uVar4 = uVar3 & ~((int)uVar3 >> 0x20);
    if ((int)uVar3 < 0) {
      uVar4 = uVar3 + 3;
    }
    iVar8 = (int)((int)uVar11 / 400 +
                  uVar3 + (((uVar10 + 9) % 0xc + 1) * 0x1a - 2) / 10 + 1 + ((int)uVar4 >> 2) +
                 ((int)uVar11 / 100) * -2) % 7;
    if (iVar8 < 0) {
      iVar8 = iVar8 + 7;
    }
    iVar8 = (uint)*(ushort *)(param_1 + 0xc) - iVar8;
    if (iVar8 < 0) {
      iVar8 = iVar8 + 7;
    }
    iVar5 = iVar8;
    if (1 < *(ushort *)(param_1 + 10)) {
      do {
        iVar7 = iVar5 + 7;
        if ((int)((uint)*(ushort *)(&DAT_41e3faa0 + (uVar9 * 0xd + uVar10) * 2) -
                 (uint)*(ushort *)(&DAT_41e3fa9e + (uVar10 + uVar6) * 2)) <= iVar7) break;
        iVar5 = iVar7;
      } while (iVar7 != (uint)*(ushort *)(param_1 + 10) * 7 + -7 + iVar8);
    }
    lVar2 = (longlong)iVar5 * 0x15180 +
            (ulonglong)(uint)*(ushort *)(&DAT_41e3fa9e + (uVar10 + uVar6) * 2) * 0x15180 + lVar2;
  }
  else if (iVar8 == 0) {
    lVar2 = lVar2 + CONCAT44(*(ushort *)(param_1 + 0xc) / 0xc22f,
                             (uint)*(ushort *)(param_1 + 0xc) * 0x15180);
  }
  uVar9 = *(uint *)(param_1 + 0x10);
  uVar10 = *(uint *)(param_1 + 0x14);
  *(uint *)(param_1 + 0x20) = param_2;
  uVar6 = (uint)lVar2 - uVar10;
  *(uint *)(param_1 + 0x18) = uVar6 + uVar9;
  *(uint *)(param_1 + 0x1c) =
       (((int)((ulonglong)lVar2 >> 0x20) - ((int)uVar10 >> 0x1f)) - (uint)((uint)lVar2 < uVar10)) +
       ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar6,uVar9);
  return;
}
