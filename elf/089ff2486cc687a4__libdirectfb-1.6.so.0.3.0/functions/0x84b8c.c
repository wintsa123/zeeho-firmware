// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x164、0x15c、0x11c。
// 名称：FUN_00084b8c
// 地址：0x84b8c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00084b8c(int param_1)

{
  uint uVar1;
  ushort *puVar2;
  ushort uVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;

  iVar8 = *(int *)(param_1 + 0x164);
  pbVar5 = (byte *)**(undefined4 **)(param_1 + 0x15c);
  uVar9 = *(uint *)(param_1 + 0x11c);
  puVar2 = *(ushort **)(param_1 + 0x154);
  for (iVar7 = *(int *)(param_1 + 0x80); iVar7 != 0; iVar7 = iVar7 + -1) {
    uVar4 = (uint)*pbVar5;
    uVar6 = (uint)pbVar5[1] << 8;
    uVar1 = (uint)(ushort)pbVar5[2] << 0x10;
    if ((uVar6 | uVar1 & 0x3ffff | uVar4) == uVar9) {
      puVar2[3] = 0xf000;
    }
    else {
      puVar2[2] = (ushort)((uVar6 | uVar1) >> 10) & 0xfc | pbVar5[2] & 3;
      if ((uVar1 & 0x40000) == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = 0xff;
      }
      puVar2[1] = (ushort)((uVar6 | uVar1 | uVar4) >> 4) & 0xfc | (ushort)((uVar6 & 0xfff) >> 10);
      *puVar2 = (ushort)((uVar4 & 0x3f) << 2) | (ushort)((uVar4 & 0x3f) >> 4);
      puVar2[3] = uVar3;
    }
    pbVar5 = pbVar5 + iVar8 * 3;
    puVar2 = puVar2 + 4;
  }
  return;
}
