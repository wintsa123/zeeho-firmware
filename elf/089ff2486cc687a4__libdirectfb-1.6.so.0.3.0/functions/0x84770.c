// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x170、0x168、0x118。
// 名称：FUN_00084770
// 地址：0x84770
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00084770(int param_1)

{
  ushort uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  bool bVar14;

  iVar9 = *(int *)(param_1 + 0xf4);
  iVar3 = *(int *)(param_1 + 0x170);
  iVar13 = *(int *)(param_1 + 0x168);
  puVar5 = *(ushort **)(param_1 + 0xd8);
  uVar11 = *(uint *)(param_1 + 0x118);
  iVar10 = *(int *)(param_1 + 0x158);
  for (iVar4 = *(int *)(param_1 + 0x80); iVar4 != 0; iVar4 = iVar4 + -1) {
    iVar6 = iVar10 + (iVar3 >> 0x10) * 8;
    uVar1 = *(ushort *)(iVar6 + 6);
    if (((uVar1 & 0xf000) == 0) && (*puVar5 == uVar11)) {
      uVar8 = (uint)*(ushort *)(iVar6 + 4);
      if ((uVar1 & 0xff00) == 0) {
        uVar2 = (undefined1)uVar1;
      }
      else {
        uVar2 = 0xff;
      }
      bVar14 = (*(ushort *)(iVar6 + 4) & 0xff00) == 0;
      if (bVar14) {
        uVar8 = uVar8 << 8;
      }
      uVar1 = *(ushort *)(iVar10 + (iVar3 >> 0x10) * 8);
      if (bVar14) {
        uVar8 = uVar8 & 0xf800;
      }
      else {
        uVar8 = 0xf800;
      }
      if ((*(ushort *)(iVar6 + 2) & 0xff00) == 0) {
        uVar12 = (*(ushort *)(iVar6 + 2) & 0xfc) << 3;
      }
      else {
        uVar12 = 0x7e0;
      }
      if ((uVar1 & 0xff00) == 0) {
        uVar7 = (int)(uint)uVar1 >> 3;
      }
      else {
        uVar7 = 0x1f;
      }
      uVar7 = uVar12 | uVar8 | uVar7;
      *(char *)puVar5 = (char)uVar7;
      *(char *)((int)puVar5 + 1) = (char)(uVar7 >> 8);
      *(undefined1 *)(puVar5 + 1) = uVar2;
    }
    puVar5 = (ushort *)((int)puVar5 + iVar9 * 3);
    iVar3 = iVar3 + iVar13;
  }
  return;
}
