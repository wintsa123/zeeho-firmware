// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000be792、LAB_000be798，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000be680
// 地址：0xbe680
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000be680(uint *param_1,int *param_2,int param_3)

{
  byte bVar1;
  ushort uVar2;
  uint3 uVar3;
  short *psVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  undefined2 *puVar8;
  undefined2 uVar9;
  uint uVar10;
  int iVar11;
  undefined2 *puVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;

  uVar10 = param_2[2];
  uVar6 = -uVar10;
  uVar14 = param_2[4];
  if ((uVar6 & 7) != 0) {
    uVar10 = uVar10 + (uVar6 & 7);
    if (uVar14 <= uVar10) {
      uVar10 = uVar14;
    }
    uVar6 = -uVar10;
  }
  uVar13 = uVar10 + 7 & (int)uVar10 >> 0x20;
  if (uVar10 < 0xfffffff9) {
    uVar13 = uVar10;
  }
  iVar16 = *param_2;
  uVar7 = param_2[3] - uVar10;
  uVar15 = uVar7 & ~((int)uVar7 >> 0x20);
  if ((int)uVar7 < 0) {
    uVar15 = uVar7 + 7;
  }
  uVar7 = iVar16 + ((int)uVar13 >> 3);
  param_1[2] = uVar7;
  iVar11 = (int)uVar15 >> 3;
  if (param_3 <= (int)uVar15 >> 3) {
    iVar11 = param_3;
  }
  uVar15 = uVar7 + iVar11;
  param_1[3] = uVar15;
  if (iVar11 * 8 < (int)uVar6) {
    iVar11 = 0;
  }
  else if (iVar11 * 8 < (int)(uVar14 - uVar10)) {
    iVar11 = uVar10 + iVar11 * 8;
  }
  else {
    iVar11 = uVar10 + (uVar14 - uVar10);
  }
  param_2[2] = iVar11;
  *param_1 = 0;
  if (uVar7 < uVar15) {
    param_1[2] = uVar7 + 1;
    bVar1 = *(byte *)(iVar16 + ((int)uVar13 >> 3));
    uVar6 = (uint)bVar1 << 8;
    *param_1 = uVar6;
    if (uVar15 <= uVar7 + 1) goto LAB_000be792;
    param_1[2] = uVar7 + 2;
    uVar2 = CONCAT11(bVar1,*(undefined1 *)(uVar7 + 1));
    uVar6 = (uint)uVar2 << 8;
    *param_1 = uVar6;
    if (uVar15 <= uVar7 + 2) goto LAB_000be798;
    param_1[2] = uVar7 + 3;
    uVar3 = CONCAT21(uVar2,*(undefined1 *)(uVar7 + 2));
    uVar6 = (uint)uVar3 << 8;
    *param_1 = uVar6;
    if (uVar7 + 3 < uVar15) {
      param_1[2] = uVar7 + 4;
      *param_1 = CONCAT31(uVar3,*(undefined1 *)(uVar7 + 3));
      goto LAB_000be744;
    }
  }
  else {
    uVar6 = 0xff00;
LAB_000be792:
    uVar6 = uVar6 << 8 | 0xff00;
LAB_000be798:
    uVar6 = uVar6 << 8 | 0xff00;
  }
  *param_1 = uVar6 | 0xff;
LAB_000be744:
  sVar5 = 0;
  param_1[1] = 0xfff0ffff;
  uVar9 = 0xff;
  psVar4 = (short *)&DAT_00427f9c;
  puVar12 = (undefined2 *)&UNK_0042819a;
  puVar8 = &DAT_00a5c800;
  while( true ) {
    *puVar8 = uVar9;
    puVar8[1] = -sVar5;
    if (puVar8 + 2 == &DAT_00a5cc00) break;
    puVar12 = puVar12 + -1;
    uVar9 = *puVar12;
    psVar4 = psVar4 + 1;
    sVar5 = *psVar4;
    puVar8 = puVar8 + 2;
  }
  puVar12 = (undefined2 *)((int)param_1 + 0xe);
  do {
    puVar12 = puVar12 + 1;
    *puVar12 = 0x8000;
  } while (puVar12 != (undefined2 *)((int)param_1 + 0x3a));
  return;
}
