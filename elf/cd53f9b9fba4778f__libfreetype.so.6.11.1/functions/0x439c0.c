// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000438f8，操作全局量 LAB_00043a96、LAB_00043ae4，根据条件分支处理，包含循环遍历。
// 名称：FUN_000439c0
// 地址：0x439c0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_000439c0(int param_1,int param_2)

{
  ushort *puVar1;
  undefined4 *puVar2;
  ushort *puVar3;
  int iVar4;
  undefined4 *puVar5;
  ushort *puVar6;
  ushort *puVar7;
  ushort uVar8;
  ushort *puVar9;
  ushort *puVar10;
  undefined4 *puVar11;
  ushort *puVar12;
  ushort *puVar13;

  puVar10 = *(ushort **)(param_1 + 0x1c);
  puVar2 = *(undefined4 **)(param_1 + 0x28);
  puVar5 = puVar2 + *(int *)(param_1 + 0x24);
  puVar12 = puVar10 + *(int *)(param_1 + 0x18) * 0x14;
  if (param_2 == 0) {
    if (puVar10 < puVar12) {
      puVar7 = puVar10;
      do {
        *(undefined4 *)(puVar7 + 0xc) = *(undefined4 *)(puVar7 + 8);
        *(undefined4 *)(puVar7 + 0xe) = *(undefined4 *)(puVar7 + 2);
        puVar7 = puVar7 + 0x14;
      } while (puVar7 < puVar12);
      if (puVar5 <= puVar2) goto LAB_00043a96;
    }
    else if (puVar5 <= puVar2) {
      return;
    }
    uVar8 = 0x40;
  }
  else {
    puVar7 = puVar10;
    if (puVar10 < puVar12) {
      do {
        *(undefined4 *)(puVar7 + 0xc) = *(undefined4 *)(puVar7 + 10);
        *(undefined4 *)(puVar7 + 0xe) = *(undefined4 *)(puVar7 + 4);
        puVar7 = puVar7 + 0x14;
      } while (puVar7 < puVar12);
      if (puVar5 <= puVar2) goto LAB_00043ae4;
    }
    else if (puVar5 <= puVar2) {
      return;
    }
    uVar8 = 0x80;
  }
LAB_00043a26:
  puVar11 = puVar2 + 1;
  puVar9 = (ushort *)*puVar2;
  puVar7 = *(ushort **)(puVar9 + 0x12);
  if (puVar9 <= puVar7) {
    puVar6 = puVar9;
    do {
      puVar1 = puVar6;
      if ((*puVar6 & uVar8) != 0) goto joined_r0x00043a44;
      puVar6 = puVar6 + 0x14;
    } while (puVar6 <= puVar7);
  }
  goto joined_r0x00043ad6;
joined_r0x00043a44:
  while( true ) {
    for (; (puVar1 < puVar7 && ((puVar1[0x14] & uVar8) != 0)); puVar1 = puVar1 + 0x14) {
    }
    puVar3 = puVar1 + 0x14;
    if (puVar7 < puVar3) break;
    puVar13 = puVar3;
    while ((*puVar13 & uVar8) == 0) {
      puVar13 = puVar13 + 0x14;
      if (puVar7 < puVar13) goto LAB_00043aac;
    }
    FUN_000438f8(puVar3,puVar13 + -0x14,puVar1 + 0xc,*(undefined4 *)(puVar1 + 0xe),puVar13 + 0xc,
                 *(undefined4 *)(puVar13 + 0xe));
    puVar1 = puVar13;
  }
LAB_00043aac:
  if (puVar1 == puVar6) {
    iVar4 = *(int *)(puVar6 + 0xc) - *(int *)(puVar6 + 0xe);
    if (iVar4 != 0) {
      for (; puVar9 < puVar6; puVar9 = puVar9 + 0x14) {
        *(int *)(puVar9 + 0xc) = *(int *)(puVar9 + 0xe) + iVar4;
      }
      while (puVar6 = puVar6 + 0x14, puVar6 <= puVar7) {
        *(int *)(puVar6 + 0xc) = *(int *)(puVar6 + 0xe) + iVar4;
      }
    }
  }
  else {
    if (puVar1 < puVar7) {
      FUN_000438f8(puVar3,puVar7,puVar1 + 0xc,*(undefined4 *)(puVar1 + 0xe),puVar6 + 0xc,
                   *(undefined4 *)(puVar6 + 0xe));
    }
    if (puVar10 < puVar6) {
      FUN_000438f8(puVar9,puVar6 + -0x14,puVar1 + 0xc,*(undefined4 *)(puVar1 + 0xe),puVar6 + 0xc,
                   *(undefined4 *)(puVar6 + 0xe));
    }
  }
joined_r0x00043ad6:
  puVar2 = puVar11;
  if (puVar5 <= puVar11) goto LAB_00043ad8;
  goto LAB_00043a26;
LAB_00043ad8:
  if (param_2 == 0) {
    if (puVar12 <= puVar10) {
      return;
    }
LAB_00043a96:
    do {
      puVar7 = puVar10 + 0x14;
      *(undefined4 *)(puVar10 + 8) = *(undefined4 *)(puVar10 + 0xc);
      puVar10 = puVar7;
    } while (puVar7 < puVar12);
    return;
  }
  if (puVar12 <= puVar10) {
    return;
  }
LAB_00043ae4:
  do {
    *(undefined4 *)(puVar10 + 10) = *(undefined4 *)(puVar10 + 0xc);
    if (puVar12 <= puVar10 + 0x14) {
      return;
    }
    puVar7 = puVar10 + 0x28;
    *(undefined4 *)(puVar10 + 0x1e) = *(undefined4 *)(puVar10 + 0x20);
    puVar10 = puVar7;
  } while (puVar7 < puVar12);
  return;
}
