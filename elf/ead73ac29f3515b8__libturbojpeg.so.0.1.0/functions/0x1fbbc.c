// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001fae4，操作全局量 LAB_0001fce4、LAB_0001fc46，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001fbbc
// 地址：0x1fbbc
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0001fbbc(int param_1)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  uint uVar13;

  if (*(int *)(param_1 + 0x38) == 0) {
    return;
  }
  iVar7 = *(int *)(param_1 + 0x38) >> 1;
  if (iVar7 == 0) {
    iVar7 = 0;
    iVar9 = 0;
  }
  else {
    iVar9 = 0;
    do {
      iVar7 = iVar7 >> 1;
      iVar9 = iVar9 + 1;
    } while (iVar7 != 0);
    if (0xe < iVar9) {
      puVar8 = (undefined4 *)**(int **)(param_1 + 0x20);
      puVar8[5] = 0x28;
      (*(code *)*puVar8)();
    }
    iVar7 = iVar9 * 0x10;
  }
  iVar2 = param_1 + *(int *)(param_1 + 0x34) * 4;
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar2 = *(int *)(iVar2 + 0x4c);
    FUN_0001fae4(param_1,*(undefined4 *)(iVar2 + iVar7 * 4),*(undefined1 *)(iVar2 + iVar7 + 0x400));
  }
  else {
    iVar2 = *(int *)(iVar2 + 0x5c);
    *(int *)(iVar2 + iVar7 * 4) = *(int *)(iVar2 + iVar7 * 4) + 1;
  }
  if (iVar9 != 0) {
    FUN_0001fae4(param_1,*(undefined4 *)(param_1 + 0x38),iVar9);
  }
  *(undefined4 *)(param_1 + 0x38) = 0;
  if ((*(int *)(param_1 + 0xc) != 0) || (*(int *)(param_1 + 0x3c) == 0)) {
LAB_0001fce4:
    *(undefined4 *)(param_1 + 0x3c) = 0;
    return;
  }
  pbVar12 = *(byte **)(param_1 + 0x40);
  pbVar3 = pbVar12 + *(int *)(param_1 + 0x3c);
  iVar7 = 0;
  uVar11 = *(uint *)(param_1 + 0x1c);
  do {
    uVar10 = uVar11;
    if (iVar7 == 0) {
      uVar10 = uVar11 + 1;
      uVar13 = (*pbVar12 & 1) << (0x17 - uVar11 & 0xff) | *(uint *)(param_1 + 0x18);
      if (7 < (int)uVar10) {
        do {
          while( true ) {
            puVar4 = *(undefined1 **)(param_1 + 0x10);
            uVar1 = uVar13 & 0xffffff;
            uVar10 = uVar10 - 8;
            *(undefined1 **)(param_1 + 0x10) = puVar4 + 1;
            *puVar4 = (char)(uVar13 >> 0x10);
            uVar13 = uVar13 << 8;
            iVar7 = *(int *)(param_1 + 0x14) + -1;
            *(int *)(param_1 + 0x14) = iVar7;
            if (iVar7 == 0) {
              puVar8 = *(undefined4 **)(*(int *)(param_1 + 0x20) + 0x18);
              iVar7 = (*(code *)puVar8[3])();
              if (iVar7 == 0) {
                puVar5 = (undefined4 *)**(int **)(param_1 + 0x20);
                puVar5[5] = 0x18;
                (*(code *)*puVar5)();
              }
              uVar6 = puVar8[1];
              *(undefined4 *)(param_1 + 0x10) = *puVar8;
              *(undefined4 *)(param_1 + 0x14) = uVar6;
            }
            if (uVar1 >> 0x10 == 0xff) break;
LAB_0001fc46:
            if ((int)uVar10 < 8) goto LAB_0001fca8;
          }
          puVar4 = *(undefined1 **)(param_1 + 0x10);
          *(undefined1 **)(param_1 + 0x10) = puVar4 + 1;
          *puVar4 = 0;
          iVar7 = *(int *)(param_1 + 0x14) + -1;
          *(int *)(param_1 + 0x14) = iVar7;
          if (iVar7 != 0) goto LAB_0001fc46;
          puVar8 = *(undefined4 **)(*(int *)(param_1 + 0x20) + 0x18);
          iVar7 = (*(code *)puVar8[3])();
          if (iVar7 == 0) {
            puVar5 = (undefined4 *)**(int **)(param_1 + 0x20);
            puVar5[5] = 0x18;
            (*(code *)*puVar5)();
          }
          uVar6 = puVar8[1];
          *(undefined4 *)(param_1 + 0x10) = *puVar8;
          *(undefined4 *)(param_1 + 0x14) = uVar6;
        } while (7 < (int)uVar10);
LAB_0001fca8:
        uVar10 = uVar11 - 7 & 7;
      }
      *(uint *)(param_1 + 0x18) = uVar13;
      *(uint *)(param_1 + 0x1c) = uVar10;
    }
    pbVar12 = pbVar12 + 1;
    if (pbVar12 == pbVar3) goto LAB_0001fce4;
    iVar7 = *(int *)(param_1 + 0xc);
    uVar11 = uVar10;
  } while( true );
}
