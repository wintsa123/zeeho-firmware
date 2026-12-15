// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328、FUN_41d88d10，操作全局量 DAT_41e62b60、LAB_41dc3610，根据条件分支处理，包含循环遍历。
// 名称：FUN_41dc35f0
// 地址：0x41dc35f0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dc35f0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  bool bVar12;

  do {
    ExclusiveAccess(0x41e62b60);
    bVar12 = DAT_41e62b60 == 0;
    if (!bVar12) goto LAB_41dc3610;
    bVar12 = (bool)hasExclusiveAccess(0x41e62b60);
  } while (!bVar12);
  DAT_41e62b60 = 1;
  DataMemoryBarrier(0x1b);
  bVar12 = true;
LAB_41dc3610:
  if (!bVar12) {
    FUN_41dc3328(&DAT_41e62b60);
  }
  iVar9 = DAT_41e62b64;
  if (DAT_41e62b64 == 0) {
LAB_41dc3686:
    iVar9 = DAT_41e62b60;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(0x41e62b60);
      bVar12 = (bool)hasExclusiveAccess(0x41e62b60);
    } while (!bVar12);
    DAT_41e62b60 = 0;
    if (iVar9 < 2) {
      return;
    }
    FUN_41d88d10(&DAT_41e62b60,0x81,1);
    return;
  }
  iVar3 = 0;
  puVar7 = DAT_41e62b6c;
  while (iVar3 = iVar3 + 1, param_1 != puVar7[3]) {
    puVar7 = puVar7 + 4;
    if (DAT_41e62b64 == iVar3) goto LAB_41dc3686;
  }
  puVar10 = DAT_41e62b6c + DAT_41e62b64 * 4;
  puVar11 = puVar7 + 4;
  if (puVar10 == puVar11) {
    iVar3 = 1;
  }
  else {
    puVar6 = puVar11;
    puVar8 = puVar7;
    do {
      if (puVar6[3] != param_1) {
        uVar1 = puVar6[1];
        uVar2 = puVar6[2];
        uVar4 = puVar6[3];
        *puVar8 = *puVar6;
        puVar8[1] = uVar1;
        puVar8[2] = uVar2;
        puVar8[3] = uVar4;
        puVar8 = puVar8 + 4;
      }
      puVar6 = puVar6 + 4;
    } while (puVar10 != puVar6);
    iVar3 = (int)puVar11 + (int)puVar10 + ((-0x10 - (int)puVar7) - (int)puVar8) >> 4;
    if (iVar3 == 0) goto LAB_41dc3686;
  }
  bVar12 = false;
  iVar5 = 0;
  do {
    if (iVar9 == 0) {
      iVar5 = iVar5 + 1;
      if (iVar5 != iVar3) goto LAB_41dc3678;
      iVar9 = 0;
      break;
    }
    iVar9 = iVar9 + -1;
    bVar12 = true;
LAB_41dc3678:
    iVar5 = iVar5 + 1;
  } while (iVar5 != iVar3);
  if (bVar12) {
    DAT_41e62b64 = iVar9;
  }
  goto LAB_41dc3686;
}
