// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000187f8
// 地址：0x187f8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000187f8(int param_1,int param_2,int param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;

  uVar7 = (uint)*(byte *)(param_1 + 0x19);
  if (uVar7 != 0) {
    iVar9 = 0;
    do {
      iVar3 = iVar9 * 0x14 + param_1;
      iVar5 = *(int *)(iVar3 + 0xa4);
      while (param_2 <= iVar5) {
        uVar8 = uVar7 - 1;
        uVar7 = uVar8 & 0xff;
        if (param_2 + param_3 <= iVar5) break;
        iVar10 = uVar7 * 0x14 + param_1;
        if (*(char *)(iVar3 + 0x9e) != '\0') {
          bVar1 = *(byte *)(param_1 + 0x13);
          if (bVar1 < 8) {
            *(byte *)(param_1 + 0x13) = bVar1 + 1;
            *(int *)(param_1 + (bVar1 + 0x58) * 4) = iVar5;
          }
        }
        *(char *)(param_1 + 0x19) = (char)uVar8;
        if ((int)uVar7 <= iVar9) {
          return;
        }
        uVar2 = *(undefined4 *)(iVar10 + 0x9c);
        uVar4 = *(undefined4 *)(iVar10 + 0xa0);
        uVar6 = *(undefined4 *)(iVar10 + 0xa4);
        *(undefined4 *)(iVar3 + 0x98) = *(undefined4 *)(iVar10 + 0x98);
        *(undefined4 *)(iVar3 + 0x9c) = uVar2;
        *(undefined4 *)(iVar3 + 0xa0) = uVar4;
        *(undefined4 *)(iVar3 + 0xa4) = uVar6;
        puVar11 = (undefined4 *)(iVar3 + 0xa8);
        iVar3 = iVar9 * 0x14 + param_1;
        *puVar11 = *(undefined4 *)(iVar10 + 0xa8);
        iVar5 = *(int *)(iVar3 + 0xa4);
      }
      uVar7 = (uint)*(byte *)(param_1 + 0x19);
      iVar9 = iVar9 + 1;
    } while (iVar9 < (int)uVar7);
  }
  return;
}
