// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x15c、0x11c、0x164。
// 名称：FUN_0007f0bc
// 地址：0x7f0bc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0007f0bc(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  ushort *puVar7;
  uint uVar8;

  iVar6 = *(int *)(param_1 + 0x80);
  puVar7 = (ushort *)**(undefined4 **)(param_1 + 0x15c);
  uVar8 = *(uint *)(param_1 + 0x11c);
  iVar4 = *(int *)(param_1 + 0x164);
  if (iVar6 != 0) {
    puVar3 = *(ushort **)(param_1 + 0x154);
    do {
      uVar1 = *puVar7;
      uVar5 = (uint)uVar1;
      if ((uVar5 & 0x7fff) == (uVar8 & 0xffff)) {
        puVar3[3] = 0xf000;
      }
      else {
        puVar3[2] = uVar1 >> 7 & 0xf8 | (ushort)((uVar5 & 0x7fff) >> 0xc);
        if ((uVar1 & 0x8000) == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = 0xff;
        }
        puVar3[1] = uVar1 >> 2 & 0xf8 | (ushort)((uVar5 & 0x3ff) >> 7);
        *puVar3 = (uVar1 & 0x1f) << 3 | (ushort)((uVar5 & 0x1f) >> 2);
        puVar3[3] = uVar2;
      }
      iVar6 = iVar6 + -1;
      puVar7 = puVar7 + iVar4;
      puVar3 = puVar3 + 4;
    } while (iVar6 != 0);
  }
  return;
}
