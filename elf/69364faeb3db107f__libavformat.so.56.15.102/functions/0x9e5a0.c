// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x19c、0x464、0x198。
// 名称：FUN_0009e5a0
// 地址：0x9e5a0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_0009e5a0(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;

  iVar10 = *(int *)(*(int *)(param_1 + 0x1c) + param_2 * 4);
  uVar3 = *(uint *)(iVar10 + 0x19c);
  if (*(uint *)(param_1 + 0x464) / 0x18 <= uVar3) {
    if ((int)uVar3 < 1) {
      iVar9 = 0;
    }
    else {
      puVar6 = *(undefined4 **)(iVar10 + 0x198);
      uVar3 = uVar3 - 1 >> 1;
      puVar7 = puVar6;
      do {
        puVar5 = (undefined4 *)((int)puVar7 * 2 - (int)puVar6);
        puVar8 = puVar7 + 6;
        uVar1 = puVar5[1];
        uVar2 = puVar5[2];
        uVar4 = puVar5[3];
        *puVar7 = *puVar5;
        puVar7[1] = uVar1;
        puVar7[2] = uVar2;
        puVar7[3] = uVar4;
        uVar1 = puVar5[5];
        puVar7[4] = puVar5[4];
        puVar7[5] = uVar1;
        puVar7 = puVar8;
      } while (puVar8 != puVar6 + uVar3 * 6 + 6);
      iVar9 = uVar3 + 1;
    }
    *(int *)(iVar10 + 0x19c) = iVar9;
  }
  return;
}
