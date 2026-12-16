// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 LAB_0003b64a、LAB_0003b63a，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_0003b5e4
// 地址：0x3b5e4
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

undefined1 * FUN_0003b5e4(int param_1)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;

  uVar4 = *(uint *)(param_1 + 0x34);
  uVar3 = *(uint *)(param_1 + 0x38);
  uVar6 = LZCOUNT(uVar3 - 0x1d);
  bVar11 = uVar3 - 0x1e == 0;
  bVar9 = uVar3 - 0x1d == 0;
  if (uVar3 - 0x1b < 4) {
    iVar5 = uVar4 - 0x1e;
    bVar8 = 0x1d < uVar4;
    if (uVar4 != 0x1e) {
      bVar8 = uVar4 != 0x1b;
    }
    if (bVar8 && (uVar4 != 0x1e && uVar4 != 0x1c)) {
      if (uVar4 != 0x1d) goto LAB_0003b64a;
      bVar10 = true;
      bVar8 = false;
      bVar9 = false;
      if (uVar3 == 0x1c) goto LAB_0003b63a;
    }
    else {
      bVar8 = uVar4 == 0x1c;
      if ((bVar8 && bVar9) || (iVar5 == 0 && uVar3 == 0x1b)) {
LAB_0003b63a:
        return &LAB_0003302c_1;
      }
      uVar7 = LZCOUNT(uVar4 - 0x1b);
      bVar9 = uVar4 - 0x1b == 0;
      if (((LZCOUNT(uVar3 - 0x1e) & uVar7) >> 5 != 0) ||
         ((bVar10 = uVar4 == 0x1d, uVar3 == 0x1c && (bVar10)))) goto LAB_0003b63a;
      if ((uVar7 & uVar6) >> 5 != 0) goto LAB_0003babe;
    }
    if (!(bool)(bVar10 & uVar3 == 0x1b)) {
      if (((LZCOUNT(iVar5) & uVar6) >> 5 != 0) || ((bool)(uVar3 == 0x1b & bVar8))) {
        return &LAB_00032fc4_1;
      }
      if ((!(bool)(bVar11 & bVar8)) && ((iVar5 != 0 || (uVar3 != 0x1c)))) {
        if ((!bVar11) || (!bVar10)) {
          if (uVar3 != 0x1c) {
            return (undefined1 *)0x0;
          }
          if (!bVar9) {
            return (undefined1 *)0x0;
          }
        }
        return &LAB_00032ff4_1;
      }
      return DAT_00061228;
    }
LAB_0003babe:
    return &LAB_00032f8c_1;
  }
  bVar8 = uVar3 - 0x29 < 2;
  bVar10 = uVar3 - 0x43 < 2;
  if (bVar8 || bVar10) {
    bVar1 = uVar4 == 0x44;
    if (uVar4 - 0x29 < 2 || bVar1) {
      if ((bVar1 && uVar3 == 0x2a) || (bVar11 = uVar4 == 0x2a, uVar3 == 0x44 && bVar11)) {
LAB_0003b8c0:
        return &LAB_0003305c_1;
      }
      bVar9 = uVar3 == 0x29;
      if (((bVar9) && (uVar4 == 0x43)) || (uVar4 == 0x29 && uVar3 == 0x43)) goto LAB_0003b8c0;
      if (((uVar3 == 0x2a) && (uVar4 == 0x43)) || (uVar3 == 0x44 && uVar4 == 0x29))
      goto LAB_0003bb00;
    }
    else {
      if (uVar4 != 0x43) {
        bVar1 = uVar3 == 0x126;
        bVar2 = uVar3 == 0x125;
        goto LAB_0003b728;
      }
      if (uVar3 == 0x29) goto LAB_0003b8c0;
      bVar9 = false;
      bVar11 = false;
      if (uVar3 == 0x2a) goto LAB_0003bb00;
    }
    if ((!(bool)(bVar1 & bVar9)) && (!(bool)(uVar3 == 0x43 & bVar11))) {
      return (undefined1 *)0x0;
    }
LAB_0003bb00:
    return &LAB_00033094_1;
  }
LAB_0003b64a:
  bVar1 = uVar3 - 0x126 == 0;
  bVar2 = uVar3 - 0x125 == 0;
  if (uVar3 - 0x123 < 4) {
    bVar8 = uVar4 == 0x44;
    if (uVar4 - 0x29 < 2 || bVar8) {
      if ((bVar8 && uVar3 == 0x124) || (bVar9 = uVar4 == 0x2a, bVar1 && bVar9)) {
LAB_0003b6a6:
        return &LAB_000330e4_1;
      }
      bVar11 = uVar3 == 0x123;
      bVar12 = uVar4 == 0x43;
      if ((bVar11) && (bVar12)) goto LAB_0003b6a6;
      uVar6 = LZCOUNT(uVar4 - 0x29);
      bVar10 = uVar4 - 0x29 == 0;
      if ((uVar6 & LZCOUNT(uVar3 - 0x125)) >> 5 != 0) goto LAB_0003b6a6;
      if (((uVar3 == 0x124) && (bVar12)) || ((LZCOUNT(uVar3 - 0x126) & uVar6) >> 5 != 0))
      goto LAB_0003bb6e;
    }
    else {
      if (uVar4 != 0x43) {
        iVar5 = *(int *)(param_1 + 0x3c);
        uVar6 = *(uint *)(param_1 + 0x40);
        bVar8 = false;
LAB_0003b73c:
        if (uVar3 - 0x2f < 4) {
LAB_0003b75a:
          bVar10 = false;
          goto LAB_0003b75c;
        }
LAB_0003b744:
        if (((uVar3 - 0x40 < 2) || (bVar2)) || (bVar1)) goto LAB_0003b75a;
        bVar10 = false;
        bVar2 = false;
        goto LAB_0003b780;
      }
      if (uVar3 == 0x123) goto LAB_0003b6a6;
      bVar11 = false;
      if (uVar3 == 0x124) goto LAB_0003bb6e;
      bVar12 = true;
      bVar9 = false;
      bVar10 = false;
    }
    if ((!(bool)(bVar8 & bVar11)) && (!(bool)(bVar9 & bVar2))) {
      if (((((bVar9) && (uVar3 == 0x124)) || ((bVar1 && (bVar8)))) || ((bVar10 && (bVar11)))) ||
         ((bVar12 && (bVar2)))) {
        return &LAB_0003314c_1;
      }
      if ((((!bVar10) || (uVar3 != 0x124)) && ((!bVar1 || (!bVar12)))) && ((!bVar9 || (!bVar11)))) {
        if (!bVar8) {
          return (undefined1 *)0x0;
        }
        if (!bVar2) {
          return (undefined1 *)0x0;
        }
      }
      return &LAB_00033178_1;
    }
LAB_0003bb6e:
    return &LAB_0003310c_1;
  }
  bVar10 = false;
  bVar8 = false;
LAB_0003b728:
  if (uVar3 == 0x1c) {
    bVar10 = true;
  }
  iVar5 = *(int *)(param_1 + 0x3c);
  uVar6 = *(uint *)(param_1 + 0x40);
  if (!bVar10) {
    if (0x1b < uVar3) goto LAB_0003b73c;
    bVar10 = false;
    if ((~(0x8380608U >> (uVar3 & 0xff)) & 1) != 0) goto LAB_0003b744;
  }
LAB_0003b75c:
  if (uVar4 < 0x1d) {
    if ((int)((0x18380608U >> (uVar4 & 0xff)) << 0x1f) < 0) goto LAB_0003b8da;
LAB_0003b772:
    if (uVar4 - 0x125 < 2) goto LAB_0003b8da;
  }
  else {
    if (0x15 < uVar4 - 0x2f) goto LAB_0003b772;
    if ((int)((0x36000fU >> (uVar4 - 0x2f & 0xff)) << 0x1f) < 0) goto LAB_0003b8da;
  }
LAB_0003b780:
  if (!bVar11 && !bVar8) {
    if (0x18 < uVar3) {
      if ((uVar3 != 0x1d) && (3 < uVar3 - 0x2b)) goto LAB_0003b7a4;
      goto LAB_0003bc10;
    }
    if (((int)((0x1c00604U >> (uVar3 & 0xff)) << 0x1f) < 0) || (bVar9)) goto LAB_0003bc10;
LAB_0003b7a4:
    if ((uVar3 - 0x3e < 2) || (uVar3 - 0x123 < 2)) goto LAB_0003bc10;
    if (!bVar10) goto LAB_0003b7b6;
    goto LAB_0003b7d8;
  }
LAB_0003bc10:
  if (uVar4 - 0x29 < 6) {
LAB_0003b8da:
    uVar6 = uVar6 | iVar5 << 0x10;
    if (uVar6 == 0x100020) {
      return DAT_0006121c;
    }
    if ((int)uVar6 < 0x100021) {
      if ((int)uVar6 < 0xf0021) {
        if ((int)uVar6 < 0xf000c) {
          return (undefined1 *)0x0;
        }
        switch(uVar6) {
        case 0xf000c:
          return &LAB_00032d3c_1;
        default:
          return (undefined1 *)0x0;
        case 0xf0010:
          return DAT_00061218;
        case 0xf0018:
          return DAT_000611c8;
        case 0xf0020:
          return DAT_000611d0;
        }
      }
      if (uVar6 == 0x10000f) {
        return DAT_000611ec;
      }
      if (uVar6 == 0x100018) {
        return DAT_00061204;
      }
      return (undefined1 *)0x0;
    }
    if (uVar6 == 0x20000f) {
      return DAT_00061208;
    }
    if (0x20000f < (int)uVar6) {
      if (uVar6 == 0x200010) {
        return DAT_000611fc;
      }
      if (uVar6 == 0x200018) {
        return &LAB_00032cb0_1;
      }
      return (undefined1 *)0x0;
    }
    if (uVar6 == 0x180010) {
      return &LAB_00032d90_1;
    }
    if (uVar6 == 0x180020) {
      return &LAB_00032c88_1;
    }
    if (uVar6 == 0x18000f) {
      return &LAB_00032ea0_1;
    }
    return (undefined1 *)0x0;
  }
  if (uVar4 < 0x1f) {
    if ((int)((0x61c00604U >> (uVar4 & 0xff)) << 0x1f) < 0) goto LAB_0003b8da;
  }
  else if (uVar4 - 0x3e < 2) goto LAB_0003b8da;
  if (uVar4 - 0x123 < 2) goto LAB_0003b8da;
  if (bVar10) {
LAB_0003b7e4:
    if (uVar4 < 0x1e) {
      if ((int)((0x21000604U >> (uVar4 & 0xff)) << 0x1f) < 0) goto LAB_0003b854;
    }
    else if (uVar4 - 0x2b < 4) goto LAB_0003b854;
    if (((uVar4 - 0x3e < 2) || (uVar4 - 0x16 < 2)) || (uVar4 - 0x123 < 2)) goto LAB_0003b854;
  }
  else {
LAB_0003b7b6:
    if (uVar3 < 0x1c) {
      if (-1 < (int)((0x8380608U >> (uVar3 & 0xff)) << 0x1f)) goto LAB_0003b7c4;
LAB_0003b7d8:
      if ((uVar4 - 0x29 < 2) || (uVar4 == 0x1e)) goto LAB_0003b854;
      goto LAB_0003b7e4;
    }
    if (uVar3 - 0x2f < 4) goto LAB_0003b7d8;
LAB_0003b7c4:
    if (((uVar3 - 0x40 < 2) || (bVar2)) || (bVar1)) goto LAB_0003b7d8;
  }
  if (!bVar11 && !bVar8) {
    if (uVar3 < 0x19) {
      if ((-1 < (int)((0x1c00604U >> (uVar3 & 0xff)) << 0x1f)) && (!bVar9)) {
LAB_0003b828:
        if ((1 < uVar3 - 0x3e) && (1 < uVar3 - 0x123)) {
          return (undefined1 *)0x0;
        }
      }
    }
    else if ((uVar3 != 0x1d) && (3 < uVar3 - 0x2b)) goto LAB_0003b828;
  }
  if (uVar4 < 0x1d) {
    if ((int)((0x18380608U >> (uVar4 & 0xff)) << 0x1f) < 0) goto LAB_0003b854;
  }
  else if (uVar4 - 0x2f < 0x16) {
    if (-1 < (int)((0x36000fU >> (uVar4 - 0x2f & 0xff)) << 0x1f)) {
      return (undefined1 *)0x0;
    }
    goto LAB_0003b854;
  }
  if (1 < uVar4 - 0x125) {
    return (undefined1 *)0x0;
  }
LAB_0003b854:
  uVar6 = uVar6 | iVar5 << 0x10;
  if ((int)uVar6 < 0x100021) {
    if ((int)uVar6 < 0x10000f) {
      if (uVar6 == 0xc000c) {
        return &LAB_00032f5c_1;
      }
      switch(uVar6) {
      case 0xf000f:
        return &LAB_00032f28_1;
      case 0xf0010:
        return &LAB_00032e0c_1;
      case 0xf0018:
        return DAT_000611f0;
      case 0xf0020:
        return DAT_000611b0;
      }
    }
    else {
      switch(uVar6) {
      case 0x10000f:
        return &LAB_00032ef4_1;
      case 0x100010:
        return &LAB_00032de0_1;
      case 0x100018:
        return DAT_000611b8;
      case 0x100020:
        return DAT_000611f4;
      }
    }
  }
  else {
    if (0x180020 < (int)uVar6) {
      if (uVar6 == 0x200010) {
        return &LAB_00032ce4_1;
      }
      if (uVar6 == 0x200018) {
        return DAT_00061214;
      }
      if (uVar6 == 0x20000f) {
        return &LAB_00032e44_1;
      }
      return (undefined1 *)0x0;
    }
    if (0x18000e < (int)uVar6) {
      switch(uVar6) {
      case 0x18000f:
        return DAT_000611d4;
      case 0x180010:
        return DAT_00061200;
      case 0x180018:
        return DAT_000611e0;
      case 0x180020:
        return DAT_000611e4;
      }
    }
  }
  return (undefined1 *)0x0;
}
