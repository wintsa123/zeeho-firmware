// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x170、0x168、0x118。
// 名称：FUN_0007dcf0
// 地址：0x7dcf0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0007dcf0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;

  iVar4 = *(int *)(param_1 + 0x170);
  iVar6 = *(int *)(param_1 + 0x168);
  iVar1 = *(int *)(param_1 + 0xe4);
  uVar8 = *(uint *)(param_1 + 0x118);
  uVar7 = *(uint *)(param_1 + 0x11c);
  if (*(int *)(param_1 + 0x80) != 0) {
    iVar2 = *(int *)(param_1 + 0xd8) + 3;
    iVar5 = *(int *)(param_1 + 0x80) * 3 + iVar2;
    do {
      iVar3 = iVar4 >> 0x10;
      iVar4 = iVar4 + iVar6;
      iVar3 = iVar3 * 3;
      if ((uVar7 != ((uint)*(byte *)(iVar1 + iVar3 + 1) << 8 |
                     (uint)*(byte *)(iVar1 + iVar3 + 2) << 0x10 | (uint)*(byte *)(iVar1 + iVar3)))
         && (uVar8 == ((uint)*(byte *)(iVar2 + -2) << 8 | (uint)*(byte *)(iVar2 + -1) << 0x10 |
                      (uint)*(byte *)(iVar2 + -3)))) {
        *(byte *)(iVar2 + -3) = *(byte *)(iVar1 + iVar3);
        *(undefined1 *)(iVar2 + -2) = *(undefined1 *)(iVar1 + iVar3 + 1);
        *(undefined1 *)(iVar2 + -1) = *(undefined1 *)(iVar1 + iVar3 + 2);
      }
      iVar2 = iVar2 + 3;
    } while (iVar2 != iVar5);
  }
  return;
}
