// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021660、FUN_00021690，操作全局量 DAT_0003ee18、LAB_00021730，根据条件分支处理，包含循环遍历。
// 名称：FUN_000216bc
// 地址：0x216bc
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_000216bc(int *param_1,uint *param_2,uint *param_3)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  uint *puVar8;
  uint *puVar7;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  uint *puVar13;
  int local_30;

  if (DAT_0003ee18 == '\0') {
    FUN_00021660();
  }
  uVar9 = *param_2 & 0x1f;
  puVar11 = param_3 + ((int)*param_2 >> 5);
  if (uVar9 != 0) {
    puVar11 = puVar11 + 1;
  }
  puVar13 = puVar11 + -1;
  puVar11[-1] = 0;
  for (iVar5 = *param_1; (byte)(*(char *)(iVar5 + 1) - 1U) < 0x20; iVar5 = iVar5 + 1) {
  }
  if (((*(char *)(iVar5 + 1) == '0') && ((*(byte *)(iVar5 + 2) & 0xdf) == 0x58)) &&
     (0x20 < *(byte *)(iVar5 + 3))) {
    iVar5 = iVar5 + 2;
  }
  iVar6 = 0;
  iVar12 = 0;
  local_30 = 0;
  puVar7 = puVar13;
  puVar3 = puVar13;
LAB_00021730:
  do {
    uVar2 = (uint)*(byte *)(iVar5 + 1);
    iVar10 = iVar5 + 1;
    if (uVar2 == 0) {
      if (iVar12 == 0) {
        return 4;
      }
LAB_000217ec:
      if ((puVar7 < puVar3) && (iVar6 < 8)) {
        FUN_00021690(puVar7,puVar3);
      }
      if (param_3 < puVar7) {
        puVar3 = param_3;
        do {
          puVar8 = puVar7 + 1;
          puVar4 = puVar3 + 1;
          *puVar3 = *puVar7;
          puVar3 = puVar4;
          puVar7 = puVar8;
        } while (puVar8 <= puVar13);
        do {
          puVar7 = puVar4 + 1;
          *puVar4 = 0;
          puVar4 = puVar7;
        } while (puVar7 <= puVar13);
      }
      else if (uVar9 != 0) {
        puVar11[-1] = puVar11[-1] & 0xffffffffU >> (0x20 - uVar9 & 0xff);
      }
      do {
        puVar13 = puVar11 + -1;
        puVar11 = puVar11 + -1;
        if (*puVar13 != 0) {
          return 5;
        }
      } while (param_3 != puVar11);
      *param_3 = 1;
      return 5;
    }
    bVar1 = (&DAT_0003ede8)[uVar2];
    if (bVar1 != 0) {
      iVar6 = iVar6 + 1;
      iVar12 = iVar12 + 1;
      if (8 < iVar6) {
        iVar5 = iVar10;
        if (puVar7 <= param_3) goto LAB_00021730;
        puVar7 = puVar7 + -1;
        *puVar7 = 0;
        iVar6 = 1;
      }
      *puVar7 = bVar1 & 0xf | *puVar7 << 4;
      iVar5 = iVar10;
      goto LAB_00021730;
    }
    if (0x20 < uVar2) {
      if ((uVar2 != 0x29) || (iVar12 == 0)) {
        do {
          if (uVar2 == 0x29) {
            *param_1 = iVar10 + 1;
            return 4;
          }
          uVar2 = (uint)*(byte *)(iVar10 + 1);
          iVar10 = iVar10 + 1;
        } while (uVar2 != 0);
        return 4;
      }
      *param_1 = iVar5 + 2;
      goto LAB_000217ec;
    }
    puVar4 = puVar7;
    if (local_30 < iVar12) {
      if ((puVar7 < puVar3) && (iVar6 < 8)) {
        FUN_00021690(puVar7,puVar3);
      }
      if (param_3 < puVar7) {
        puVar4 = puVar7 + -1;
        iVar6 = 0;
        puVar7[-1] = 0;
        puVar3 = puVar4;
        local_30 = iVar12;
        goto LAB_00021772;
      }
      iVar6 = 8;
      iVar5 = iVar10;
    }
    else {
LAB_00021772:
      for (; *(byte *)(iVar10 + 1) < 0x21; iVar10 = iVar10 + 1) {
      }
      puVar7 = puVar4;
      iVar5 = iVar10;
      if (((*(byte *)(iVar10 + 1) == 0x30) && ((*(byte *)(iVar10 + 2) & 0xdf) == 0x58)) &&
         (0x20 < *(byte *)(iVar10 + 3))) {
        iVar5 = iVar10 + 2;
      }
    }
  } while( true );
}
