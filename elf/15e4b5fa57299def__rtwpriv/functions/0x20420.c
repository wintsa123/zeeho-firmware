// 功能：内部函数：作为内部辅助例程执行数据处理；调用 HintPreloadData，操作全局量 LAB_00020624、LAB_00020634，根据条件分支处理，包含循环遍历。
// 名称：FUN_00020420
// 地址：0x20420
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

longlong FUN_00020420(uint *param_1,byte *param_2)

{
  int iVar1;
  byte bVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;

  HintPreloadData(param_1);
  HintPreloadData(param_2);
  if ((((uint)param_1 ^ (uint)param_2) & 3) == 0) {
    puVar3 = (uint *)((uint)param_1 & 0xfffffffc);
    puVar4 = (uint *)((uint)param_2 & 0xfffffffc);
    uVar10 = *puVar3;
    if (((uint)param_1 & 3) == 0) {
      uVar8 = *puVar4;
    }
    else {
      uVar8 = 0xffffff >> (((uint)param_1 & 3 ^ 3) << 3);
      uVar10 = uVar10 | uVar8;
      uVar8 = *puVar4 | uVar8;
    }
    while( true ) {
      puVar5 = puVar4 + 1;
      HintPreloadData(puVar3 + 3);
      HintPreloadData(puVar4 + 3);
      uVar7 = uVar10 + 0xfefefeff;
      if (uVar10 == uVar8) {
        uVar7 = uVar7 & ~uVar10;
      }
      if (uVar10 != uVar8 || (uVar7 & 0x80808080) != 0) break;
      uVar10 = puVar3[1];
      uVar8 = *puVar5;
      puVar3 = puVar3 + 1;
      puVar4 = puVar5;
    }
    while( true ) {
      iVar1 = uVar10 * 0x1000000;
      bVar11 = iVar1 == 1;
      if (iVar1 != 0) {
        bVar11 = iVar1 == uVar8 * 0x1000000;
      }
      if (!bVar11) break;
      uVar8 = uVar8 >> 8;
      uVar10 = uVar10 >> 8;
    }
    return CONCAT44(puVar5,(uVar10 & 0xff) - (uVar8 & 0xff));
  }
  while (((uint)param_1 & 3) != 0) {
    uVar10 = (uint)(byte)*param_1;
    pbVar6 = param_2 + 1;
    bVar2 = *param_2;
    bVar11 = uVar10 == 1;
    if (uVar10 != 0) {
      bVar11 = uVar10 == bVar2;
    }
    param_1 = (uint *)((int)param_1 + 1);
    param_2 = pbVar6;
    if (!bVar11) {
      return CONCAT44(pbVar6,uVar10 - bVar2);
    }
  }
  puVar3 = param_1 + 1;
  uVar8 = *param_1;
  puVar4 = (uint *)((uint)param_2 & 0xfffffffc) + 1;
  uVar10 = *(uint *)((uint)param_2 & 0xfffffffc);
  if (((uint)param_2 & 3) == 2) {
    while( true ) {
      uVar7 = uVar8 & 0xffff;
      uVar9 = uVar8 + 0xfefefeff & ~uVar8;
      if (uVar7 != uVar10 >> 0x10) break;
      if ((uVar9 & 0x80808080) != 0) {
        if ((uVar9 & 0x8080) != 0) goto LAB_00020624;
        uVar10 = (uint)(ushort)*puVar4;
        uVar7 = uVar8 >> 0x10;
        goto LAB_00020634;
      }
      uVar10 = *puVar4;
      if ((uVar7 ^ uVar8) != uVar10 * 0x10000) {
        uVar10 = uVar10 << 0x10;
        uVar7 = uVar8 >> 0x10;
        puVar4 = puVar4 + 1;
        break;
      }
      uVar8 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    uVar10 = uVar10 >> 0x10;
  }
  else if (((uint)param_2 & 3) < 3) {
    while( true ) {
      uVar7 = uVar8 & 0xffffff;
      uVar9 = uVar8 + 0xfefefeff & ~uVar8;
      if (uVar7 != uVar10 >> 8) break;
      if ((uVar9 & 0x80808080) != 0) {
        if ((uVar9 & 0x808080) != 0) {
LAB_00020624:
          return ZEXT48(puVar4) << 0x20;
        }
        uVar10 = (uint)(byte)*puVar4;
        uVar7 = uVar8 >> 0x18;
        goto LAB_00020634;
      }
      uVar10 = *puVar4;
      if ((uVar7 ^ uVar8) != uVar10 * 0x1000000) {
        uVar7 = uVar8 >> 0x18;
        uVar10 = uVar10 & 0xff;
        puVar4 = puVar4 + 1;
        goto LAB_00020634;
      }
      uVar8 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    uVar10 = uVar10 >> 8;
  }
  else {
    while( true ) {
      uVar7 = uVar8 & 0xff;
      if (uVar7 != uVar10 >> 0x18) break;
      if ((uVar8 + 0xfefefeff & ~uVar8 & 0x80808080) != 0) {
        if ((uVar8 & 0xff) == 0) goto LAB_00020624;
        uVar10 = *puVar4;
LAB_00020618:
        puVar4 = puVar4 + 1;
        uVar7 = uVar8 >> 8;
        uVar10 = uVar10 & 0xffffff;
        goto LAB_00020634;
      }
      uVar10 = *puVar4;
      if ((uVar7 ^ uVar8) != uVar10 * 0x100) goto LAB_00020618;
      uVar8 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    uVar10 = uVar10 >> 0x18;
  }
LAB_00020634:
  while( true ) {
    uVar8 = uVar10 & 0xff;
    bVar11 = uVar8 == 1;
    if (uVar8 != 0) {
      bVar11 = uVar8 == (uVar7 & 0xff);
    }
    if (!bVar11) break;
    uVar7 = uVar7 >> 8;
    uVar10 = uVar10 >> 8;
  }
  return CONCAT44(puVar4,(uVar7 & 0xff) - uVar8);
}
