// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x15c、0x11c、0x164。
// 名称：FUN_0007e814
// 地址：0x7e814
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0007e814(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort *puVar3;
  uint uVar4;
  int iVar5;
  ushort *puVar6;
  int iVar7;

  puVar6 = (ushort *)**(undefined4 **)(param_1 + 0x15c);
  uVar2 = *(ushort *)(param_1 + 0x11c);
  iVar7 = *(int *)(param_1 + 0x164);
  puVar3 = *(ushort **)(param_1 + 0x154);
  for (iVar5 = *(int *)(param_1 + 0x80); iVar5 != 0; iVar5 = iVar5 + -1) {
    uVar1 = *puVar6;
    uVar4 = (uint)uVar1;
    puVar6 = puVar6 + iVar7;
    if (uVar2 == uVar4) {
      puVar3[3] = 0xf000;
    }
    else {
      puVar3[2] = uVar1 >> 0xd | (uVar1 >> 0xb) << 3;
      puVar3[1] = uVar1 >> 3 & 0xfc | (ushort)((uVar4 & 0x7ff) >> 9);
      *puVar3 = (ushort)((uVar4 & 0x1f) >> 2) | (ushort)((uVar4 & 0x1f) << 3);
      puVar3[3] = 0xff;
    }
    puVar3 = puVar3 + 4;
  }
  return;
}
