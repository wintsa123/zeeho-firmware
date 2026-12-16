// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003228c、FUN_00032260、SBORROW4，操作全局量 LAB_000324b4、LAB_000324c4，根据条件分支处理，包含循环遍历。
// 名称：FUN_000323ac
// 地址：0x323ac
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_000323ac(undefined1 *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  ushort uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  ushort *puVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  bool bVar18;

  uVar15 = (uint)(byte)param_1[5];
  iVar14 = *(int *)(param_1 + 0x34);
  iVar9 = *(int *)(param_1 + 0x38);
  iVar4 = FUN_0003228c(param_1,*(undefined1 *)(iVar9 + uVar15));
  if (iVar4 != 0) {
    uVar5 = FUN_00032260(0xea66);
    return uVar5;
  }
  iVar7 = *(int *)(iVar14 + 0x20);
  param_1[1] = 0;
  iVar10 = uVar15 + (byte)param_1[6];
  iVar4 = iVar9 + uVar15;
  iVar11 = iVar10 + 8;
  iVar13 = *(int *)(iVar14 + 0x24);
  *(int *)(param_1 + 0x40) = iVar9 + iVar11;
  *(short *)(param_1 + 0xe) = (short)iVar11;
  *(uint *)(param_1 + 0x44) = (uint)(byte)param_1[6] + iVar9;
  *(short *)(param_1 + 0x14) = (short)iVar7 + -1;
  *(int *)(param_1 + 0x3c) = iVar9 + iVar13;
  uVar1 = *(undefined1 *)(iVar4 + 5);
  uVar3 = CONCAT11(*(undefined1 *)(iVar4 + 3),*(undefined1 *)(iVar4 + 4));
  uVar15 = (uint)uVar3;
  uVar2 = *(undefined1 *)(iVar4 + 6);
  *(ushort *)(param_1 + 0x12) = uVar3;
  if ((iVar7 - 8U) / 6 < uVar15) {
    uVar5 = 0xea78;
    goto LAB_000324b4;
  }
  uVar16 = iVar11 + uVar15 * 2;
  uVar17 = iVar13 - 4;
  if (*(int *)(*(int *)(iVar14 + 4) + 0x18) << 2 < 0) {
    if (param_1[4] == '\0') {
      uVar17 = iVar13 - 5;
      if (uVar15 != 0) goto LAB_000324c4;
LAB_00032518:
      uVar17 = uVar17 + 1;
    }
    else if (uVar15 != 0) {
LAB_000324c4:
      iVar14 = 0;
      puVar12 = (ushort *)(iVar10 + 6 + iVar9);
      do {
        puVar12 = puVar12 + 1;
        iVar14 = iVar14 + 1;
        uVar6 = (*puVar12 & 0xff) << 8 | (uint)(*puVar12 >> 8);
        bVar18 = SBORROW4(uVar16,uVar6);
        iVar7 = uVar16 - uVar6;
        uVar15 = uVar16;
        if (uVar16 <= uVar6) {
          bVar18 = SBORROW4(uVar6,uVar17);
          iVar7 = uVar6 - uVar17;
          uVar15 = uVar17;
        }
        if (uVar15 != uVar6 && iVar7 < 0 == bVar18) {
          uVar5 = FUN_00032260(0xea94);
          return uVar5;
        }
        iVar7 = (**(code **)(param_1 + 0x4c))(param_1,iVar9 + uVar6);
        if (iVar13 < (int)(uVar6 + iVar7)) {
          uVar5 = 0xea99;
          goto LAB_000324b4;
        }
      } while (iVar14 < (int)(uint)*(ushort *)(param_1 + 0x12));
      if (param_1[4] == '\0') goto LAB_00032518;
    }
  }
  iVar14 = (CONCAT11(uVar1,uVar2) - 1 & 0xffff) + 1 + (uint)*(byte *)(iVar4 + 7);
  uVar15 = (uint)CONCAT11(*(undefined1 *)(iVar4 + 1),*(undefined1 *)(iVar4 + 2));
  if (uVar15 != 0) {
    if (uVar16 <= uVar15 && (int)uVar15 <= (int)uVar17) {
      do {
        iVar4 = iVar9 + uVar15;
        uVar6 = (uint)CONCAT11(*(undefined1 *)(iVar4 + 2),*(undefined1 *)(iVar4 + 3));
        uVar8 = (uint)CONCAT11(*(undefined1 *)(iVar9 + uVar15),*(undefined1 *)(iVar4 + 1));
        if (uVar8 == 0) {
          if (iVar13 < (int)(uVar6 + uVar15)) {
LAB_000324b0:
            uVar5 = 0xeab4;
            goto LAB_000324b4;
          }
          iVar14 = iVar14 + uVar6;
          goto LAB_0003252c;
        }
        iVar14 = iVar14 + uVar6;
        if ((uVar8 <= uVar6 + uVar15 + 3) || (iVar13 < (int)(uVar6 + uVar15))) goto LAB_000324b0;
        uVar15 = uVar8;
      } while ((int)uVar8 <= (int)uVar17 && uVar16 <= uVar8);
    }
    uVar5 = FUN_00032260(0xeaad);
    return uVar5;
  }
LAB_0003252c:
  if (iVar14 <= iVar13) {
    *(short *)(param_1 + 0x10) = (short)iVar14 - (short)uVar16;
    *param_1 = 1;
    return 0;
  }
  uVar5 = 0xeac2;
LAB_000324b4:
  uVar5 = FUN_00032260(uVar5);
  return uVar5;
}
