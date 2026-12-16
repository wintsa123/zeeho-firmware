// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x170、0x168、0x11c。
// 名称：FUN_0007deb4
// 地址：0x7deb4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0007deb4(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;

  iVar3 = *(int *)(param_1 + 0xf4);
  iVar6 = *(int *)(param_1 + 0x170);
  iVar7 = *(int *)(param_1 + 0x168);
  iVar1 = *(int *)(param_1 + 0xe4);
  puVar2 = *(undefined1 **)(param_1 + 0xd8);
  uVar8 = *(uint *)(param_1 + 0x11c);
  for (iVar5 = *(int *)(param_1 + 0x80); iVar5 != 0; iVar5 = iVar5 + -1) {
    iVar4 = iVar6 >> 0x10;
    iVar6 = iVar6 + iVar7;
    iVar4 = iVar4 * 3;
    if (CONCAT11(*(undefined1 *)(iVar1 + iVar4 + 1),*(undefined1 *)(iVar1 + iVar4)) != uVar8) {
      *puVar2 = *(undefined1 *)(iVar1 + iVar4);
      puVar2[1] = *(undefined1 *)(iVar1 + iVar4 + 1);
      puVar2[2] = *(undefined1 *)(iVar1 + iVar4 + 2);
    }
    puVar2 = puVar2 + iVar3 * 3;
  }
  return;
}
