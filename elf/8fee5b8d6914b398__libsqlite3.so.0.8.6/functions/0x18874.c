// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00018874
// 地址：0x18874
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00018874(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;

  uVar6 = (uint)*(byte *)(param_1 + 0x19);
  iVar9 = *(int *)(param_1 + 0x40) + -1;
  *(int *)(param_1 + 0x40) = iVar9;
  if (uVar6 != 0) {
    iVar10 = 0;
    do {
      while( true ) {
        iVar4 = iVar10 * 0x14 + param_1;
        uVar7 = uVar6 - 1;
        uVar6 = uVar7 & 0xff;
        if (*(int *)(iVar4 + 0xa0) <= iVar9) break;
        iVar8 = uVar6 * 0x14 + param_1;
        if (*(char *)(iVar4 + 0x9e) != '\0') {
          bVar1 = *(byte *)(param_1 + 0x13);
          if (bVar1 < 8) {
            *(byte *)(param_1 + 0x13) = bVar1 + 1;
            *(undefined4 *)(param_1 + (bVar1 + 0x58) * 4) = *(undefined4 *)(iVar4 + 0xa4);
          }
        }
        *(char *)(param_1 + 0x19) = (char)uVar7;
        if ((int)uVar6 <= iVar10) {
          return;
        }
        uVar2 = *(undefined4 *)(iVar8 + 0x9c);
        uVar3 = *(undefined4 *)(iVar8 + 0xa0);
        uVar5 = *(undefined4 *)(iVar8 + 0xa4);
        *(undefined4 *)(iVar4 + 0x98) = *(undefined4 *)(iVar8 + 0x98);
        *(undefined4 *)(iVar4 + 0x9c) = uVar2;
        *(undefined4 *)(iVar4 + 0xa0) = uVar3;
        *(undefined4 *)(iVar4 + 0xa4) = uVar5;
        *(undefined4 *)(iVar4 + 0xa8) = *(undefined4 *)(iVar8 + 0xa8);
      }
      uVar6 = (uint)*(byte *)(param_1 + 0x19);
      iVar10 = iVar10 + 1;
    } while (iVar10 < (int)uVar6);
  }
  return;
}
