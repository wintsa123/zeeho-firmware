// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_41549156、FUN_4154ad78，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4154bb50
// 地址：0x4154bb50
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4154bb50(int param_1,int param_2,int param_3)

{
  void *__s;
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  bool bVar14;
  int iVar15;

  iVar6 = *(int *)(param_1 + 0x1c);
  bVar14 = false;
  iVar15 = param_2;
  if (*(int *)(iVar6 + 0xc) != 0) {
    __s = *(void **)(*(int *)(iVar6 + 0x2c) + 0x20);
    iVar1 = param_3;
    if (__s != (void *)0x0) {
      memset(__s,0,*(int *)(*(int *)(iVar6 + 0x2c) + 4) * 0x18);
    }
    iVar15 = 0;
    iVar1 = FUN_41549156(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(iVar6 + 0xc),
                         *(undefined2 *)(iVar6 + 0x34),*(undefined4 *)(iVar6 + 0x2c),0,0,iVar1);
    bVar14 = false;
    if (iVar1 != 0xffff) {
      bVar14 = true;
    }
  }
  if ((*(char *)(iVar6 + 0x39) != '\0') || (bVar14)) {
    iVar1 = *(int *)(iVar6 + 0x2c);
    if (param_2 < *(int *)(iVar1 + 4)) {
      *(int *)(param_1 + 0x2c) = *(int *)(iVar1 + 4);
      return 0;
    }
    iVar10 = *(int *)(param_1 + 0x30);
    iVar11 = *(int *)(param_1 + 0x34);
    for (uVar5 = 0; uVar3 = *(uint *)(iVar1 + 4), uVar5 < uVar3; uVar5 = uVar5 + 1) {
      iVar9 = *(int *)(iVar1 + 0x14) + uVar5 * 0x14;
      *(undefined4 *)(iVar10 + uVar5 * 4) = *(undefined4 *)(*(int *)(iVar1 + 0x14) + uVar5 * 0x14);
      iVar8 = *(int *)(iVar9 + 8);
      *(undefined2 *)(iVar11 + uVar5 * 2) = *(undefined2 *)(*(int *)(iVar6 + 0x3c) + iVar8 * 2);
      if ((uVar5 != 0) && (iVar8 == *(int *)(iVar9 + -0xc))) {
        *(byte *)(iVar11 + uVar5 * 2) = *(byte *)(iVar11 + uVar5 * 2) & 0xef;
      }
    }
    *(uint *)(param_1 + 0x2c) = uVar3;
    if ((param_3 != 0) && (*(char *)(iVar6 + 0x39) != '\0')) {
      iVar9 = *(int *)(param_1 + 0x40);
      iVar8 = 0;
      uVar5 = 0;
      for (uVar7 = 0; uVar3 != uVar7; uVar7 = uVar7 + 1) {
        if ((*(byte *)(iVar11 + uVar7 * 2) & 0x30) == 0x10) {
          iVar12 = *(int *)(uVar7 * 0x14 + *(int *)(iVar1 + 0x14) + 8);
          if (iVar8 != iVar12) {
            for (; iVar8 < iVar12; iVar8 = iVar8 + 1) {
              *(short *)(iVar9 + iVar8 * 2) = (short)uVar5;
            }
            uVar5 = uVar7;
          }
        }
        else {
          iVar12 = iVar8;
        }
        iVar8 = iVar12;
      }
      iVar1 = *(int *)(iVar6 + 0x44);
      for (; iVar8 < iVar1; iVar8 = iVar8 + 1) {
        *(short *)(iVar9 + iVar8 * 2) = (short)uVar5;
      }
    }
    if (bVar14) {
      (**(code **)(**(int **)(param_1 + 0x18) + 4))
                (*(int **)(param_1 + 0x18),iVar10,uVar3,*(undefined4 *)(param_1 + 0x38),
                 *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x34),iVar15);
      iVar1 = *(int *)(iVar6 + 0x2c);
      iVar15 = *(int *)(param_1 + 0x38);
      puVar2 = *(undefined4 **)(iVar1 + 0x20);
      puVar4 = puVar2;
      for (uVar5 = 0; uVar5 < *(uint *)(iVar1 + 4); uVar5 = uVar5 + 1) {
        uVar3 = puVar4[2];
        if (-1 < *(int *)(iVar6 + 0x34) << 0x1e) {
          uVar3 = uVar3 + 0x20 & 0xffffffc0;
        }
        if (*(char *)(puVar4 + 5) == '\0') {
          *(uint *)(iVar15 + uVar5 * 4) = *(int *)(iVar15 + uVar5 * 4) + uVar3;
        }
        iVar10 = 0;
        piVar13 = (int *)(*(int *)(param_1 + 0x3c) + uVar5 * 8);
        *(undefined4 *)(*(int *)(param_1 + 0x3c) + uVar5 * 8) = *puVar4;
        piVar13[1] = puVar4[1];
        while( true ) {
          if (*(ushort *)(puVar2 + (uVar5 - iVar10) * 6 + 4) == 0) break;
          iVar10 = iVar10 + (uint)*(ushort *)(puVar2 + (uVar5 - iVar10) * 6 + 4);
          *piVar13 = puVar2[(uVar5 - iVar10) * 6] + *piVar13;
          piVar13[1] = puVar2[(uVar5 - iVar10) * 6 + 1] + piVar13[1];
        }
        piVar13[1] = -piVar13[1];
        uVar3 = *(byte *)(param_1 + 0x14) & 1;
        if ((*(byte *)(param_1 + 0x14) & 1) == 0) {
          while (*(ushort *)(puVar2 + (uVar5 - uVar3) * 6 + 4) != 0) {
            uVar3 = uVar3 + *(ushort *)(puVar2 + (uVar5 - uVar3) * 6 + 4);
            *piVar13 = *piVar13 - *(int *)(iVar15 + (uVar5 - uVar3) * 4);
          }
        }
        else {
          uVar3 = (uint)*(ushort *)(puVar4 + 4);
          while (bVar14 = uVar3 != 0, uVar3 = uVar3 - 1, bVar14) {
            *piVar13 = *piVar13 - *(int *)(iVar15 + uVar5 * 4 + uVar3 * -4);
          }
        }
        puVar4 = puVar4 + 6;
      }
      *(undefined1 *)(param_1 + 0x44) = *(undefined1 *)(iVar6 + 0x38);
      return 1;
    }
  }
  FUN_4154ad78(param_1);
  return 1;
}
