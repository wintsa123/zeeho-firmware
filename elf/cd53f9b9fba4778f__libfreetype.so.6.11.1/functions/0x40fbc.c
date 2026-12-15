// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00050500，操作全局量 LAB_00041024、LAB_000410a2，根据条件分支处理，包含循环遍历。
// 名称：FUN_00040fbc
// 地址：0x40fbc
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00040fbc(int param_1,int param_2)

{
  char cVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;

  iVar4 = param_2 * 0x1c + param_1;
  uVar8 = *(uint *)(*(int *)(param_1 + 0x6c) + 0x28);
  uVar12 = *(uint *)(iVar4 + 0x34);
  uVar11 = uVar8 & ~((int)uVar8 >> 0x20);
  if ((int)uVar8 < 0) {
    uVar11 = uVar8 + 0xff;
  }
  uVar8 = *(int *)(iVar4 + 0x2c) * 0x30 + uVar12;
  iVar13 = (int)uVar11 >> 8;
  if (iVar13 == 0) {
    iVar13 = 1;
  }
  if (uVar12 < uVar8) {
    iVar4 = *(int *)(iVar4 + 0x44);
    uVar11 = uVar12;
    do {
      cVar1 = *(char *)(uVar11 + 1);
      if ((cVar1 == iVar4) && (*(int *)(uVar11 + 0x28) != *(int *)(uVar11 + 0x2c))) {
        sVar2 = *(short *)(uVar11 + 2);
        uVar9 = uVar12;
        do {
          while (sVar3 = *(short *)(uVar9 + 2),
                -(int)*(char *)(uVar9 + 1) != (int)cVar1 || (int)sVar3 <= (int)sVar2) {
LAB_00041024:
            uVar9 = uVar9 + 0x30;
            if (uVar8 <= uVar9) goto LAB_000410a2;
          }
          iVar5 = (int)*(short *)(uVar11 + 4);
          if ((int)*(short *)(uVar11 + 4) < (int)*(short *)(uVar9 + 4)) {
            iVar5 = (int)*(short *)(uVar9 + 4);
          }
          if ((int)*(short *)(uVar9 + 6) < (int)*(short *)(uVar11 + 6)) {
            iVar5 = *(short *)(uVar9 + 6) - iVar5;
          }
          else {
            iVar5 = *(short *)(uVar11 + 6) - iVar5;
          }
          if (iVar5 < iVar13) goto LAB_00041024;
          iVar5 = FUN_00050500();
          iVar6 = *(int *)(uVar11 + 0x20);
          iVar5 = ((int)sVar3 - (int)sVar2) + iVar5;
          if (iVar5 < iVar6) {
            *(int *)(uVar11 + 0x20) = iVar5;
          }
          iVar7 = *(int *)(uVar9 + 0x20);
          if (iVar5 < iVar6) {
            *(uint *)(uVar11 + 0x14) = uVar9;
          }
          uVar10 = uVar9 + 0x30;
          if (iVar5 < iVar7) {
            *(int *)(uVar9 + 0x20) = iVar5;
            *(uint *)(uVar9 + 0x14) = uVar11;
          }
          uVar9 = uVar10;
        } while (uVar10 < uVar8);
      }
LAB_000410a2:
      uVar11 = uVar11 + 0x30;
    } while (uVar11 < uVar8);
    do {
      iVar4 = *(int *)(uVar12 + 0x14);
      if (iVar4 != 0) {
        if (*(uint *)(iVar4 + 0x14) != uVar12) {
          *(undefined4 *)(uVar12 + 0x14) = 0;
          *(undefined4 *)(uVar12 + 0x18) = *(undefined4 *)(iVar4 + 0x14);
        }
      }
      uVar12 = uVar12 + 0x30;
    } while (uVar12 < uVar8);
  }
  return;
}
