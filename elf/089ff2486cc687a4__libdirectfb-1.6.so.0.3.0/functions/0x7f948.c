// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x164、0x154、0x15c。
// 名称：FUN_0007f948
// 地址：0x7f948
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0007f948(int param_1)

{
  ushort uVar1;
  ushort *puVar2;
  ushort *puVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  ushort uVar9;
  uint *puVar10;

  iVar8 = *(int *)(param_1 + 0x164);
  iVar5 = *(int *)(param_1 + 0x80);
  puVar2 = *(ushort **)(param_1 + 0x154);
  puVar6 = (uint *)**(undefined4 **)(param_1 + 0x15c);
  if (iVar8 == 1) {
    puVar3 = puVar2;
    puVar7 = puVar6;
    if ((int)puVar6 << 0x1e < 0) {
      puVar7 = (uint *)((int)puVar6 + 2);
      uVar1 = (ushort)*puVar6;
      iVar5 = iVar5 + -1;
      uVar9 = uVar1 & 1;
      if ((uVar1 & 1) != 0) {
        uVar9 = 0xff;
      }
      puVar2[1] = uVar1 >> 3 & 0xf8 | uVar1 >> 8 & 7;
      puVar2[3] = uVar9;
      puVar2[2] = uVar1 >> 0xd | (uVar1 >> 0xb) << 3;
      puVar3 = puVar2 + 4;
      *puVar2 = (ushort)((uVar1 & 0x3f) >> 3) | (ushort)((uVar1 & 0x3e) << 2);
    }
    iVar8 = iVar5 >> 1;
    puVar6 = puVar7;
    if (iVar8 != 0) {
      puVar6 = puVar7 + iVar8;
      puVar2 = puVar3;
      do {
        puVar10 = puVar7 + 1;
        uVar4 = *puVar7;
        uVar1 = (ushort)(uVar4 >> 8);
        if ((uVar4 & 1) == 0) {
          uVar9 = 0;
        }
        else {
          uVar9 = 0xff;
        }
        puVar2[2] = uVar1 & 0xf8 | (ushort)((uVar4 & 0xffff) >> 0xd);
        puVar2[3] = uVar9;
        puVar2[1] = (ushort)(uVar4 >> 3) & 0xf8 | uVar1 & 7;
        uVar1 = (ushort)(uVar4 >> 0x10);
        *puVar2 = (ushort)((uVar4 & 0x3e) << 2) | (ushort)((uVar4 & 0x3f) >> 3);
        puVar2[4] = (ushort)(uVar4 >> 0xe) & 0xf8 | (uVar1 & 0x3f) >> 3;
        if ((uVar4 & 0x10000) == 0) {
          uVar9 = 0;
        }
        else {
          uVar9 = 0xff;
        }
        puVar2[5] = uVar1 >> 3 & 0xf8 | (ushort)((byte)(uVar4 >> 0x18) & 7);
        puVar2[7] = uVar9;
        puVar2[6] = uVar1 >> 0xd | (ushort)((uVar4 >> 0x1b) << 3);
        puVar7 = puVar10;
        puVar2 = puVar2 + 8;
      } while (puVar6 != puVar10);
      puVar3 = puVar3 + iVar8 * 8;
    }
    if (iVar5 << 0x1f < 0) {
      uVar1 = (ushort)*puVar6;
      uVar9 = uVar1 & 1;
      puVar3[1] = uVar1 >> 3 & 0xf8 | uVar1 >> 8 & 7;
      if ((uVar1 & 1) != 0) {
        uVar9 = 0xff;
      }
      *puVar3 = (ushort)((uVar1 & 0x3e) << 2) | (ushort)((uVar1 & 0x3f) >> 3);
      puVar3[3] = uVar9;
      puVar3[2] = uVar1 >> 0xd | (uVar1 >> 0xb) << 3;
      return;
    }
  }
  else if (iVar5 != 0) {
    do {
      uVar1 = (ushort)*puVar6;
      puVar6 = (uint *)((int)puVar6 + iVar8 * 2);
      uVar9 = uVar1 & 1;
      if ((uVar1 & 1) != 0) {
        uVar9 = 0xff;
      }
      iVar5 = iVar5 + -1;
      puVar2[1] = uVar1 >> 3 & 0xf8 | uVar1 >> 8 & 7;
      *puVar2 = (ushort)((uVar1 & 0x3e) << 2) | (ushort)((uVar1 & 0x3f) >> 3);
      puVar2[3] = uVar9;
      puVar2[2] = uVar1 >> 0xd | (uVar1 >> 0xb) << 3;
      puVar2 = puVar2 + 4;
    } while (iVar5 != 0);
  }
  return;
}
