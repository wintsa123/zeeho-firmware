// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000324dc、FUN_000310a8，操作全局量 LAB_00032590、LAB_000325d4，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00032524
// 地址：0x32524
// 组件：mdnsd
// 反编译器：Ghidra 12.2

uint FUN_00032524(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined1 *puVar12;

  iVar11 = *(int *)(param_1 + 0x20);
  uVar9 = (uint)*(ushort *)(param_1 + 0xc);
  puVar12 = (undefined1 *)(iVar11 + 4);
  switch(*(undefined2 *)(param_1 + 2)) {
  case 2:
  case 3:
  case 4:
  case 5:
  case 7:
  case 8:
  case 9:
  case 0xc:
  case 0x17:
  case 0x27:
    break;
  case 6:
    iVar5 = *(int *)(iVar11 + 0x208);
    iVar10 = *(int *)(iVar11 + 0x20c);
    iVar1 = *(int *)(iVar11 + 0x214);
    iVar6 = *(int *)(iVar11 + 0x210);
    iVar2 = *(int *)(iVar11 + 0x204);
    iVar3 = FUN_000324dc(puVar12);
    iVar3 = iVar10 + iVar5 + iVar6 + iVar1 + iVar2 + iVar3;
    goto LAB_00032590;
  default:
    uVar4 = 0;
    goto LAB_000325d4;
  case 0xe:
  case 0x11:
    iVar3 = FUN_000324dc(puVar12);
LAB_00032590:
    iVar11 = iVar11 + 0x104;
LAB_00032594:
    iVar11 = FUN_000324dc(iVar11);
    return iVar11 + iVar3;
  case 0xf:
  case 0x12:
  case 0x15:
  case 0x24:
    puVar12 = (undefined1 *)(iVar11 + 6);
    break;
  case 0x1a:
    iVar3 = FUN_000324dc(iVar11 + 6);
    iVar11 = iVar11 + 0x106;
    goto LAB_00032594;
  case 0x21:
    puVar12 = (undefined1 *)(iVar11 + 10);
    break;
  case 0x29:
    return 0;
  case 0x2f:
    iVar11 = FUN_000310a8(puVar12,iVar11 + 0x104);
    uVar4 = FUN_000324dc(puVar12);
    puVar12 = puVar12 + iVar11;
    uVar9 = uVar9 - iVar11;
LAB_000325d4:
    puVar7 = puVar12;
    while ((int)(puVar7 + (1 - (int)puVar12)) < (int)uVar9) {
      uVar4 = uVar4 + CONCAT11(*puVar7,puVar7[1]);
      uVar4 = uVar4 >> 0x1d | uVar4 * 8;
      puVar7 = puVar7 + 2;
    }
    uVar8 = uVar9 & 0xfffffffe;
    if ((int)uVar9 < 0) {
      uVar8 = 0;
    }
    if ((int)uVar8 < (int)uVar9) {
      return uVar4 + (uint)(byte)puVar12[uVar8] * 0x100;
    }
    return uVar4;
  }
  uVar9 = FUN_000324dc(puVar12);
  return uVar9;
}
