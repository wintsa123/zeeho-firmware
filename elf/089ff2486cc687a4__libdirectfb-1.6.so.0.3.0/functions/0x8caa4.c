// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x158、0x140、0x13e。
// 名称：FUN_0008caa4
// 地址：0x8caa4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0008caa4(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  ushort *puVar10;
  undefined4 uVar11;

  iVar8 = *(int *)(param_1 + 0x80);
  if (*(int *)(param_1 + 0x158) == 0) {
    uVar4 = *(ushort *)(param_1 + 0x140);
    uVar1 = *(ushort *)(param_1 + 0x13e);
    uVar2 = *(ushort *)(param_1 + 0x13c);
    uVar3 = *(ushort *)(param_1 + 0x142);
    puVar9 = *(undefined4 **)(param_1 + 0x14c);
    puVar10 = *(ushort **)(param_1 + 0x150);
    for (; iVar8 != 0; iVar8 = iVar8 + -1) {
      uVar6 = puVar10[3];
      if ((uVar6 & 0xf000) == 0) {
        *(short *)(puVar9 + 1) = (short)((0x100 - uVar4 & 0xffff) * (uint)puVar10[2] >> 8);
        *(short *)((int)puVar9 + 2) = (short)((0x100 - uVar1 & 0xffff) * (uint)puVar10[1] >> 8);
        uVar5 = *puVar10;
        *(short *)((int)puVar9 + 6) = (short)((0x100 - uVar3 & 0xffff) * (uint)uVar6 >> 8);
        *(short *)puVar9 = (short)((0x100 - uVar2 & 0xffff) * (uint)uVar5 >> 8);
      }
      else {
        uVar11 = *(undefined4 *)(puVar10 + 2);
        *puVar9 = *(undefined4 *)puVar10;
        puVar9[1] = uVar11;
      }
      puVar9 = puVar9 + 2;
      puVar10 = puVar10 + 4;
    }
  }
  else if (iVar8 != 0) {
    iVar7 = *(int *)(param_1 + 0x158) + 8;
    puVar9 = *(undefined4 **)(param_1 + 0x14c) + 2;
    puVar10 = *(ushort **)(param_1 + 0x150) + 4;
    do {
      while (uVar4 = puVar10[-1], (uVar4 & 0xf000) != 0) {
        iVar8 = iVar8 + -1;
        uVar11 = *(undefined4 *)(puVar10 + -2);
        puVar9[-2] = *(undefined4 *)(puVar10 + -4);
        puVar9[-1] = uVar11;
        iVar7 = iVar7 + 8;
        puVar9 = puVar9 + 2;
        puVar10 = puVar10 + 4;
        if (iVar8 == 0) {
          return;
        }
      }
      iVar8 = iVar8 + -1;
      *(short *)(puVar9 + -1) =
           (short)((uint)puVar10[-2] * (0x100 - (uint)*(ushort *)(iVar7 + -4)) >> 8);
      *(short *)((int)puVar9 + -6) =
           (short)((uint)puVar10[-3] * (0x100 - (uint)*(ushort *)(iVar7 + -6)) >> 8);
      *(short *)(puVar9 + -2) =
           (short)((uint)puVar10[-4] * (0x100 - (uint)*(ushort *)(iVar7 + -8)) >> 8);
      *(short *)((int)puVar9 + -2) =
           (short)((uint)uVar4 * (0x100 - (uint)*(ushort *)(iVar7 + -2)) >> 8);
      iVar7 = iVar7 + 8;
      puVar9 = puVar9 + 2;
      puVar10 = puVar10 + 4;
    } while (iVar8 != 0);
  }
  return;
}
