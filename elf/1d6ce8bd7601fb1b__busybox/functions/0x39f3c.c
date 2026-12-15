// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00039f04，操作全局量 DAT_000d9a80、DAT_000ab5ec，根据条件分支处理，包含循环遍历。
// 名称：FUN_00039f3c
// 地址：0x39f3c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00039f3c(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;

  if (*(int *)(DAT_000d9a80 + 0x1ea0) != 0) {
    uVar6 = 0;
    iVar8 = 0;
    uVar7 = 0;
    iVar3 = 0;
    do {
      iVar2 = DAT_000d9a80;
      if ((uVar7 & 7) == 0) {
        iVar4 = DAT_000d9a80 + iVar8;
        iVar8 = iVar8 + 1;
        uVar6 = (uint)*(byte *)(iVar4 + 0x1aa0);
      }
      uVar5 = (uint)*(byte *)(*(int *)(DAT_000d9a80 + -0x44) + uVar7);
      if ((int)(uVar6 << 0x1f) < 0) {
        uVar9 = (uint)*(byte *)(DAT_000d9a80 + uVar5 + 0x16b1);
        FUN_00039f04(*(undefined2 *)(param_1 + (uVar9 + 0x101) * 4),
                     *(undefined2 *)(param_1 + (uVar9 + 0x101) * 4 + 2));
        if ((&DAT_000ab5ec)[uVar9] != '\0') {
          FUN_00039f04(uVar5 - *(int *)(iVar2 + (uVar9 + 0x66c) * 4 + 4));
        }
        iVar4 = iVar3 + 1;
        uVar1 = *(ushort *)(*(int *)(iVar2 + -0x40) + iVar3 * 2);
        uVar5 = (uint)uVar1;
        if (uVar5 < 0x100) {
          iVar3 = 0x17b1;
          uVar9 = uVar5;
        }
        else {
          uVar9 = (uint)(uVar1 >> 7);
          iVar3 = 0x18b1;
        }
        uVar9 = (uint)*(byte *)(iVar2 + uVar9 + iVar3);
        FUN_00039f04(*(undefined2 *)(param_2 + uVar9 * 4),*(undefined2 *)(param_2 + uVar9 * 4 + 2));
        if ((&DAT_000ab5ce)[uVar9] != '\0') {
          FUN_00039f04(uVar5 - *(int *)(iVar2 + (uVar9 + 0x68a) * 4));
        }
      }
      else {
        FUN_00039f04(*(undefined2 *)(param_1 + uVar5 * 4),*(undefined2 *)(param_1 + uVar5 * 4 + 2));
        iVar4 = iVar3;
      }
      uVar7 = uVar7 + 1;
      uVar6 = uVar6 >> 1;
      iVar3 = iVar4;
    } while (uVar7 < *(uint *)(DAT_000d9a80 + 0x1ea0));
  }
  FUN_00039f04(*(undefined2 *)(param_1 + 0x400),*(undefined2 *)(param_1 + 0x402));
  return;
}
