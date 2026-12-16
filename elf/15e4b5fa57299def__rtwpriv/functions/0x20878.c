// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020a0a、FUN_0000f8aa、FUN_000209ec、FUN_00020a06、FUN_00020a24，操作全局量 DAT_0003e4d8、LAB_000209c0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00020878
// 地址：0x20878
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

uint FUN_00020878(uint *param_1,byte *param_2,uint param_3,undefined *param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined *puVar11;

  puVar11 = param_4;
  if (param_4 == (undefined *)0x0) {
    puVar11 = &DAT_0003e4d8;
  }
  iVar2 = FUN_00020a0a(puVar11,3,param_3,param_4,param_1,param_2,param_3);
  if (iVar2 != 0) {
    uVar3 = 0x16;
    goto LAB_000209c0;
  }
  if (param_2 == (byte *)0x0) {
    param_3 = 1;
    param_2 = &DAT_00032ad3;
    param_1 = (uint *)0x0;
  }
  else if (param_3 == 0) {
    return 0;
  }
  iVar2 = FUN_0000f8aa(puVar11);
  if ((iVar2 != 0) && (uVar6 = (uint)*param_2, -1 < (int)(uVar6 << 0x18))) {
    if (param_1 != (uint *)0x0) {
      *param_1 = uVar6;
    }
    return (uint)(uVar6 != 0);
  }
  iVar2 = FUN_000209ec(puVar11);
  if (iVar2 == 0) {
    bVar1 = *param_2;
  }
  else {
    bVar1 = FUN_00020a0a(puVar11,0);
  }
  if ((int)((uint)bVar1 << 0x18) < 0) {
    if ((bVar1 & 0xe0) == 0xc0) {
      uVar9 = 0x80;
      uVar8 = 0x1f;
      uVar6 = 2;
      goto LAB_0002091a;
    }
    if ((bVar1 & 0xf0) == 0xe0) {
      uVar9 = 0x800;
      uVar8 = 0xf;
      uVar6 = 3;
      goto LAB_0002091a;
    }
    if ((bVar1 & 0xf8) == 0xf0) {
      uVar9 = 0x10000;
      uVar8 = 7;
      uVar6 = 4;
      goto LAB_0002091a;
    }
  }
  else {
    uVar9 = 0;
    uVar8 = 0x7f;
    uVar6 = 1;
LAB_0002091a:
    uVar10 = 0;
    uVar7 = uVar6 - iVar2;
    if (uVar7 < param_3) {
      param_3 = uVar7;
    }
    for (; uVar10 < param_3; uVar10 = uVar10 + 1) {
      iVar4 = FUN_0000f8aa(puVar11);
      if ((iVar4 == 0) && ((param_2[uVar10] & 0xc0) != 0x80)) goto LAB_000209be;
      FUN_00020a06(puVar11,iVar2 + uVar10);
    }
    if (uVar10 < uVar7) {
      return 0xfffffffe;
    }
    uVar10 = FUN_00020a0a(puVar11,0);
    uVar8 = uVar8 & uVar10;
    for (uVar10 = 1; uVar10 < uVar6; uVar10 = uVar10 + 1) {
      uVar5 = FUN_00020a0a(puVar11,uVar10);
      uVar8 = uVar5 & 0x3f | uVar8 << 6;
    }
    if (((uVar9 <= uVar8) && (0x7ff < uVar8 - 0xd800)) && (1 < uVar8 - 0xfffe)) {
      if (param_1 != (uint *)0x0) {
        *param_1 = uVar8;
      }
      if (uVar8 == 0) {
        uVar7 = 0;
      }
      uVar6 = FUN_00020a24(uVar7,puVar11);
      return uVar6;
    }
  }
LAB_000209be:
  uVar3 = 0x54;
LAB_000209c0:
  uVar6 = FUN_00020a0e(uVar3,puVar11);
  return uVar6;
}
