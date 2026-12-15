// 功能：QCA6125 补丁 0x228dc，按 +0x2b5 选择记录，通过 0x13c3c 取两个区段，检查 +0x108 和 +0x10a 标志，累计 +0xe4 并合并 +0xee 位图。
// 名称：FUN_000e7f5c
// 地址：0xe7f5c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x228dc 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte * FUN_000e7f5c(byte *param_1)

{
  bool bVar1;
  ushort uVar2;
  short sVar3;
  ushort uVar4;
  int iVar5;
  undefined4 *puVar6;
  short sVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  undefined2 uVar11;
  byte *pbVar12;
  int iVar13;
  uint uVar14;
  ushort *puVar15;
  byte *pbVar16;
  uint uVar17;
  ushort auStack_44 [2];
  int iStack_40;
  int iStack_3c;
  ushort auStack_38 [2];
  undefined1 auStack_34 [4];
  int iStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  byte *pbStack_20;
  byte *pbStack_18;

  pbStack_18 = param_1;
  iStack_3c = FUN_000e7d5c(param_1[0x2b5]);
  iVar13 = _DAT_00022be8;
  (*(code *)*_DAT_00022bfc)
            ((uint)param_1[0x2b5] * 0x28 + _DAT_00022be8 + 4,&iStack_40,auStack_44,&iStack_30,
             auStack_38);
  pbVar12 = pbStack_18;
  if (((iStack_40 == 0) || (-1 < (int)((uint)*(ushort *)(pbStack_18 + 0x108) << 0x1a))) ||
     (-1 < (int)((uint)*(ushort *)(pbStack_18 + 0x10a) << 0x1d))) {
    pbVar8 = (byte *)(*(code *)*_DAT_00022c00)(pbStack_18);
    if (((pbVar8 == (byte *)0x0) && (iStack_40 != 0)) &&
       ((*(char *)(*(int *)(pbStack_18 + 0x164) + 0x1d) == '\0' &&
        (-1 < (int)((uint)*(ushort *)(pbVar12 + 0x108) << 0x1a))))) {
      param_1[0x2b2] = 1;
    }
    return pbVar8;
  }
  uStack_2c = (uint)*(ushort *)((uint)param_1[0x2b5] * 0x28 + iVar13 + 0x14);
  if ((uStack_2c == 4) && (uStack_2c = 8, iStack_3c != 0)) {
    uVar9 = FUN_000e6a32();
    if (uVar9 < (uint)auStack_44[0] + (uint)auStack_38[0]) {
      return (byte *)0x0;
    }
    func_0x00055434(iStack_3c,iStack_40);
    if (auStack_38[0] != 0) {
      func_0x00055434(iStack_3c + (uint)auStack_44[0],iStack_30);
    }
  }
  pbVar8 = pbStack_18;
  iVar13 = (uint)param_1[0x2b5] * 0x28 + _DAT_00022be8;
  uVar9 = (uint)*(ushort *)(iVar13 + 0x26);
  uStack_28 = (uint)*(ushort *)(iVar13 + 0x24);
  if ((*(int *)(_DAT_00022c04 + 0x68) == 0) ||
     ((uint)*(byte *)((uStack_28 & 0xf) * 8 + _DAT_00022c08 + 4) <= *(uint *)(_DAT_00022c04 + 0x28))
     ) goto LAB_00022a02;
  uVar9 = (uint)(*(ushort *)(iVar13 + 0x22) & *(ushort *)(param_1 + 0x2ae));
  if (uVar9 == 0) {
    uVar9 = (uint)*(ushort *)(param_1 + 0x2ae);
  }
  if (2 < *(uint *)(_DAT_00022c04 + 0x28)) {
    if ((int)(uVar9 << 0x14) < 0) {
      uVar9 = 0xb7;
      uStack_28 = 0xb;
      goto LAB_00022a02;
    }
    if ((int)(uVar9 << 0x15) < 0) {
      uVar9 = 0x79;
      uStack_28 = 10;
      goto LAB_00022a02;
    }
  }
  if ((int)(uVar9 << 0x1b) < 0) {
    uVar9 = 0x1b;
    uStack_28 = 4;
  }
  else {
    uVar9 = 0x11;
    uStack_28 = 3;
  }
LAB_00022a02:
  pbVar16 = pbStack_18 + 0xd4;
  pbVar12[0x10f] = 1;
  pbStack_18[0xf0] = 1;
  pbStack_18[0xf2] = 0;
  uStack_24 = 0;
  iVar13 = 0;
  if (*(short *)((uint)param_1[0x2b5] * 0x28 + _DAT_00022be8 + 0x14) == 4) {
    pbStack_18[0xef] = 2;
    iVar5 = _DAT_00022be8;
    *(uint *)pbVar16 = (uint)param_1[0x2b5] * 0x28 + _DAT_00022be8 + 0x18;
    if (*(char *)(_DAT_00022c0c + 0xf) == '\x01') {
      *(ushort *)((uint)param_1[0x2b5] * 0x28 + iVar5 + 0x18) = auStack_44[0] + auStack_38[0] + -6;
      uVar11 = 6;
    }
    else {
      *(ushort *)((uint)param_1[0x2b5] * 0x28 + iVar5 + 0x18) = auStack_44[0] + auStack_38[0] + -8;
      uVar11 = 4;
    }
    *(undefined2 *)(pbStack_18 + 0xe6) = uVar11;
    puVar6 = _DAT_00022c10;
    pbStack_18[0xf2] = pbStack_18[0xf2] + 1;
    uStack_24 = (uint)(byte)*(undefined2 *)(pbStack_18 + 0xe6);
    iVar13 = 1;
    auStack_34[0] = 2;
    (*(code *)*puVar6)((uint)param_1[0x2b5] * 0x28 + iVar5 + 4,auStack_34,1,param_1[0x2b5] + 2);
  }
  else {
    pbStack_18[0xef] = 1;
  }
  uVar17 = 0;
  pbVar8[0xf1] = 0;
  pbStack_20 = pbVar16 + iVar13 * 4;
  pbVar12 = pbVar16 + iVar13 * 2 + 0x12;
  uVar10 = uVar9 - uStack_24 & 0xffff;
  if (iStack_3c != 0) {
    auStack_44[0] = auStack_44[0] + auStack_38[0];
    auStack_38[0] = 0;
    iStack_40 = iStack_3c;
    iStack_30 = 0;
  }
  sVar7 = (short)(uVar9 - uStack_24);
  uVar9 = uStack_2c;
  if (uStack_2c < auStack_44[0]) {
    *(uint *)pbStack_20 = iStack_40 + uStack_2c;
    sVar3 = (short)(auStack_44[0] - uStack_2c);
    *(short *)pbVar12 = sVar3;
    uVar17 = (uint)sVar3;
    pbVar8[0xf2] = pbVar8[0xf2] + 1;
    if ((int)uVar10 < (int)uVar17) {
      *(short *)pbVar12 = sVar7;
      uVar9 = uStack_2c + uVar10 & 0xffff;
      uVar17 = (uint)sVar7;
    }
    else if (iStack_30 == 0) {
      uVar9 = 4;
      pbVar8[0xf1] = 1;
    }
    else {
      uVar9 = uStack_2c + (auStack_44[0] - uStack_2c & 0xffff) & 0xffff;
    }
    pbStack_20 = pbStack_20 + 4;
    pbVar12 = pbVar16 + iVar13 * 2 + 0x14;
  }
  if ((iStack_30 != 0) && ((auStack_44[0] < uVar9 || ((int)uVar17 < (int)uVar10)))) {
    iVar13 = uVar9 - auStack_44[0];
    *(int *)pbStack_20 = iVar13 + iStack_30;
    uVar14 = (uint)auStack_38[0] - iVar13;
    sVar3 = (short)uVar14;
    uVar17 = (uint)(short)((short)uVar17 + sVar3);
    *(short *)pbVar12 = sVar3;
    pbVar8[0xf2] = pbVar8[0xf2] + 1;
    bVar1 = (int)uVar17 <= (int)uVar10;
    if (bVar1) {
      uVar9 = 4;
    }
    else {
      iVar13 = (uVar14 & 0xffff) - (uVar17 - uVar10);
      *(short *)pbVar12 = (short)iVar13;
      uVar9 = uVar9 + iVar13 & 0xffff;
      uVar17 = (uint)sVar7;
    }
    pbVar8[0xf1] = bVar1;
  }
  sVar7 = (short)uVar9;
  if (uVar17 == uVar10) {
    pbVar8[0xee] = (byte)uStack_28;
    *(short *)(pbVar8 + 0xe4) = (short)uVar17;
    *(short *)((uint)param_1[0x2b5] * 0x28 + _DAT_00022be8 + 0x14) = sVar7;
  }
  else {
    uVar10 = (uint)(*(ushort *)(param_1 + 0x2ae) &
                   *(ushort *)((uint)param_1[0x2b5] * 0x28 + _DAT_00022be8 + 0x22));
    uVar9 = (uint)*(ushort *)(param_1 + 0x2ae);
    if (uVar10 != 0) {
      uVar9 = uVar10;
    }
    if ((int)(uVar9 << 0x1a) < 0) {
      iVar13 = 3;
      uVar9 = 9;
    }
    else {
      iVar13 = (*(code *)*_DAT_00022c14)(uVar17 + uStack_24);
      uVar9 = (uint)*(ushort *)((uint)*pbStack_18 * 0x80 + _DAT_00022c08 + iVar13 * 8);
    }
    if ((int)(uVar9 - uStack_24 & 0xffff) < (int)uVar17) {
      uVar4 = (ushort)(uVar9 - uStack_24);
      *(ushort *)(pbVar8 + 0xe4) = uVar4;
      pbVar8[0xf1] = 0;
      sVar7 = (short)uStack_2c;
      uVar9 = (uint)(pbVar8[0xef] == 2);
      uVar10 = uVar9 + 2;
      puVar15 = (ushort *)(pbVar16 + uVar9 * 2 + 0x12);
      pbVar8[0xf2] = pbVar8[0xef] == 2;
      for (; uVar9 < uVar10; uVar9 = uVar9 + 1 & 0xff) {
        uVar2 = *puVar15;
        uVar17 = (uint)uVar2;
        pbVar8[0xf2] = pbVar8[0xf2] + 1;
        if ((int)(short)uVar4 <= (int)uVar17) {
          if (uVar17 != (int)(short)uVar4) {
            *puVar15 = uVar4;
            uVar2 = uVar4;
          }
          sVar7 = (short)uStack_2c + uVar2;
          break;
        }
        uVar17 = uStack_2c + uVar17;
        uVar4 = uVar4 - uVar2;
        puVar15 = puVar15 + 1;
        uStack_2c = uVar17 & 0xffff;
        sVar7 = (short)uVar17;
      }
    }
    else {
      *(short *)(pbVar8 + 0xe4) = (short)uVar17;
    }
    *(short *)((uint)param_1[0x2b5] * 0x28 + _DAT_00023060 + 0x14) = sVar7;
    pbVar8[0xee] = (byte)iVar13;
  }
  iVar13 = _DAT_00023064;
  *(short *)(pbVar8 + 0xe4) = *(short *)(pbVar8 + 0xe4) + (short)uStack_24;
  pbVar8[0xee] = pbVar8[0xee] | *(byte *)(iVar13 + (uint)*pbStack_18);
  return pbVar16;
}
