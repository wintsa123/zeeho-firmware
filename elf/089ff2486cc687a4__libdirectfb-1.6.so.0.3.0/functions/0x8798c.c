// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x11c、0x15c、0x154。
// 名称：FUN_0008798c
// 地址：0x8798c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0008798c(int param_1)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  ushort *puVar4;
  uint *puVar5;
  uint *puVar7;
  uint *puVar6;
  uint uVar8;
  uint uVar9;
  ushort *puVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;

  uVar11 = *(uint *)(param_1 + 0x80);
  uVar9 = *(uint *)(param_1 + 0x11c);
  puVar5 = (uint *)**(undefined4 **)(param_1 + 0x15c);
  iVar1 = (int)uVar11 >> 1;
  puVar10 = *(ushort **)(param_1 + 0x154);
  uVar12 = uVar9 & 0xffffff;
  if (iVar1 != 0) {
    puVar6 = puVar5;
    puVar4 = puVar10;
    do {
      puVar7 = puVar6 + 1;
      uVar8 = *puVar6;
      uVar2 = (ushort)uVar8 & 0xff;
      uVar3 = (ushort)(uVar8 >> 0x10) & 0xff;
      if (uVar9 != uVar8) {
        bVar13 = (uVar8 & 0xffffff) != uVar12;
        if (bVar13) {
          puVar4[2] = (ushort)(uVar8 >> 8) & 0xff;
        }
        if (bVar13) {
          puVar4[3] = 0xff;
          *puVar4 = uVar2;
          puVar4[1] = uVar3;
        }
        else {
          puVar4[3] = 0xf000;
        }
        if ((uVar8 & 0xffff00ff) == (uVar9 & 0xffff00ff)) {
          puVar4[7] = 0xf000;
        }
        else {
          puVar4[7] = 0xff;
          puVar4[6] = (ushort)(byte)(uVar8 >> 0x18);
          puVar4[4] = uVar2;
          puVar4[5] = uVar3;
        }
      }
      puVar6 = puVar7;
      puVar4 = puVar4 + 8;
    } while (puVar7 != puVar5 + iVar1);
    puVar10 = puVar10 + iVar1 * 8;
    puVar5 = puVar5 + iVar1;
  }
  if ((uVar11 & 1) != 0) {
    uVar2 = (ushort)*puVar5;
    if (uVar2 == uVar12) {
      puVar10[3] = 0xf000;
      return;
    }
    puVar10[2] = uVar2 >> 8;
    puVar10[3] = 0xff;
    *puVar10 = uVar2 & 0xff;
    puVar10[1] = 0;
  }
  return;
}
