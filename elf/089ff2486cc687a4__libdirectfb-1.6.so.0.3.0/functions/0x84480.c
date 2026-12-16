// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x164、0x15c、0x154。
// 名称：FUN_00084480
// 地址：0x84480
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00084480(int param_1)

{
  byte bVar1;
  ushort uVar2;
  ushort *puVar3;
  ushort uVar4;
  ushort uVar5;
  ushort *puVar6;
  int iVar7;
  int iVar8;

  iVar8 = *(int *)(param_1 + 0x164);
  puVar6 = (ushort *)**(undefined4 **)(param_1 + 0x15c);
  puVar3 = *(ushort **)(param_1 + 0x154);
  for (iVar7 = *(int *)(param_1 + 0x80); iVar7 != 0; iVar7 = iVar7 + -1) {
    bVar1 = *(byte *)((int)puVar6 + 1);
    uVar4 = puVar6[1];
    uVar5 = *puVar6;
    uVar2 = *puVar6;
    puVar6 = (ushort *)((int)puVar6 + iVar8 * 3);
    *puVar3 = (uVar2 & 0x1f) << 3 | (ushort)(((byte)uVar5 & 0x1f) >> 2);
    puVar3[1] = uVar2 >> 3 & 0xfc | (ushort)((bVar1 & 7) >> 1);
    puVar3[2] = bVar1 & 0xf8 | (ushort)(bVar1 >> 5);
    puVar3[3] = (ushort)(byte)uVar4;
    puVar3 = puVar3 + 4;
  }
  return;
}
