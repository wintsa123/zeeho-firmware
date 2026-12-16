// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b6e8、FUN_00093588、FUN_0003697c、FUN_00036d98、FUN_000382f8，操作全局量 DAT_000d9a80、DAT_000ab5ec，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003a610
// 地址：0x3a610
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined8 FUN_0003a610(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 in_r3;
  int iVar6;
  uint uVar7;
  int *piVar8;
  undefined1 *puVar9;
  int iVar10;
  sbyte *psVar11;

  iVar1 = DAT_000d9a80;
  FUN_0008b6e8(DAT_000d9a80 + -0x30,0,0x1ee8,in_r3,in_r3);
  *(int *)(iVar1 + 0x1400) = iVar1 + 0x484;
  *(int *)(iVar1 + 0x1404) = iVar1 + 0xe6c;
  *(undefined1 **)(iVar1 + 0x1408) = &DAT_000ab5ec;
  *(undefined4 *)(iVar1 + 0x140c) = 0x101;
  *(undefined4 *)(iVar1 + 0x1410) = 0x11e;
  *(undefined4 *)(iVar1 + 0x1414) = 0xf;
  *(int *)(iVar1 + 0x141c) = iVar1 + 0xd78;
  *(int *)(iVar1 + 0x1420) = iVar1 + 0x12ec;
  *(undefined1 **)(iVar1 + 0x1424) = &DAT_000ab5ce;
  *(undefined4 *)(iVar1 + 0x142c) = 0x1e;
  *(undefined4 *)(iVar1 + 0x1430) = 0xf;
  *(int *)(iVar1 + 0x1438) = iVar1 + 0x1364;
  *(undefined **)(iVar1 + 0x1440) = &DAT_000ab5bb;
  *(undefined4 *)(iVar1 + 0x1448) = 0x13;
  *(undefined4 *)(iVar1 + 0x144c) = 7;
  FUN_00093588(0x88b1f);
  FUN_00093588(0);
  iVar1 = DAT_000d9a80;
  iVar4 = 0;
  *(undefined4 *)(DAT_000d9a80 + -0x30) = 0xffffffff;
  iVar6 = 0;
  psVar11 = &DAT_000ab5ec;
  piVar8 = (int *)(iVar1 + 0x19b4);
  do {
    *piVar8 = iVar6;
    iVar2 = 1 << *psVar11;
    puVar9 = (undefined1 *)(iVar6 + 0x16b1 + iVar1);
    for (iVar10 = 0; iVar10 < iVar2; iVar10 = iVar10 + 1) {
      *puVar9 = (char)iVar4;
      puVar9 = puVar9 + 1;
    }
    if (-1 < iVar2) {
      iVar6 = iVar6 + iVar2;
    }
    iVar4 = iVar4 + 1;
    psVar11 = psVar11 + 1;
    piVar8 = piVar8 + 1;
  } while (iVar4 != 0x1c);
  *(undefined1 *)(iVar6 + iVar1 + 0x16b0) = 0x1c;
  iVar6 = 0;
  iVar4 = 0;
  piVar8 = (int *)(iVar1 + 0x1a28);
  psVar11 = &DAT_000ab5ce;
  do {
    *piVar8 = iVar4;
    iVar2 = 1 << *psVar11;
    puVar9 = (undefined1 *)(iVar4 + 0x17b1 + iVar1);
    for (iVar10 = 0; iVar10 < iVar2; iVar10 = iVar10 + 1) {
      *puVar9 = (char)iVar6;
      puVar9 = puVar9 + 1;
    }
    if (-1 < iVar2) {
      iVar4 = iVar4 + iVar2;
    }
    iVar6 = iVar6 + 1;
    piVar8 = piVar8 + 1;
    psVar11 = psVar11 + 1;
  } while (iVar6 != 0x10);
  iVar4 = iVar4 >> 7;
  iVar6 = 0x10;
  piVar8 = (int *)(iVar1 + 0x1a68);
  do {
    *piVar8 = iVar4 << 7;
    iVar2 = 1 << ((byte)(&DAT_000ab5ce)[iVar6] - 7 & 0xff);
    puVar9 = (undefined1 *)(iVar4 + 0x18b1 + iVar1);
    for (iVar10 = 0; iVar10 < iVar2; iVar10 = iVar10 + 1) {
      *puVar9 = (char)iVar6;
      puVar9 = puVar9 + 1;
    }
    if (-1 < iVar2) {
      iVar4 = iVar4 + iVar2;
    }
    iVar6 = iVar6 + 1;
    piVar8 = piVar8 + 1;
  } while (iVar6 != 0x1e);
  iVar4 = iVar1;
  do {
    *(undefined2 *)(iVar4 + 0xe6e) = 8;
    iVar4 = iVar4 + 4;
  } while (iVar4 != iVar1 + 0x240);
  iVar4 = 0x90;
  do {
    iVar4 = iVar4 + 1;
    *(undefined2 *)(iVar1 + 0xe6a + iVar4 * 4) = 9;
  } while (iVar4 != 0x100);
  iVar4 = 0x100;
  do {
    iVar4 = iVar4 + 1;
    *(undefined2 *)(iVar1 + 0xe6a + iVar4 * 4) = 7;
  } while (iVar4 != 0x118);
  *(undefined2 *)(iVar1 + 0x12ce) = 8;
  *(undefined2 *)(iVar1 + 0x12d2) = 8;
  *(undefined2 *)(iVar1 + 0x12d6) = 8;
  *(undefined2 *)(iVar1 + 0x12da) = 8;
  *(undefined2 *)(iVar1 + 0x12de) = 8;
  *(undefined2 *)(iVar1 + 0x12e2) = 8;
  *(undefined2 *)(iVar1 + 0x12e6) = 8;
  *(undefined2 *)(iVar1 + 0x12ea) = 8;
  *(undefined2 *)(iVar1 + 0x1462) = 0x18;
  *(undefined4 *)(iVar1 + 0x1464) = 0x700098;
  FUN_0003697c(iVar1 + 0xe6c,0x11f);
  uVar7 = 0;
  do {
    *(undefined2 *)(iVar1 + 0x12ee + uVar7 * 4) = 5;
    iVar4 = 5;
    uVar5 = 0;
    uVar3 = uVar7;
    while( true ) {
      iVar4 = iVar4 + -1;
      uVar5 = uVar3 & 1 | uVar5;
      if (iVar4 == 0) break;
      uVar3 = uVar3 >> 1;
      uVar5 = uVar5 << 1;
    }
    *(short *)(iVar1 + 0x12ec + uVar7 * 4) = (short)uVar5;
    uVar7 = uVar7 + 1;
  } while (uVar7 != 0x1e);
  FUN_00036d98();
  iVar4 = DAT_000d9a80;
  FUN_0008b6e8(*(int *)(DAT_000d9a80 + -0x34) + 0x10000,0,0x4000);
  iVar6 = FUN_000382f8(*(undefined4 *)(iVar4 + -0x38),0x10000);
  *(int *)(iVar4 + -0x18) = iVar6;
  if (iVar6 - 1U < 0xfffffffd || iVar6 == -2) {
    FUN_0003833c();
    uVar7 = ((uint)**(byte **)(iVar4 + -0x38) ^ *(int *)(iVar4 + -0x28) << 5) & 0x1fff;
    *(uint *)(iVar4 + -0x28) = uVar7;
    *(uint *)(iVar4 + -0x28) = ((uint)(*(byte **)(iVar4 + -0x38))[1] ^ uVar7 << 5) & 0x1fff;
  }
  else {
    *(undefined4 *)(iVar4 + -0x18) = 0;
    *(undefined4 *)(iVar4 + -0xc) = 1;
  }
  FUN_00039ea8(0x302);
  FUN_0003a2f4();
  FUN_00093588(~*(uint *)(iVar1 + -0x30));
  FUN_00093588(*(undefined4 *)(iVar1 + -0x14));
  FUN_00039e44();
  return 0;
}
