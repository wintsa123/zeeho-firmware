// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x170、0x168、0x158。
// 名称：FUN_00084628
// 地址：0x84628
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00084628(int param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 uVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;

  iVar9 = *(int *)(param_1 + 0xf4);
  iVar7 = *(int *)(param_1 + 0x170);
  iVar12 = *(int *)(param_1 + 0x168);
  iVar8 = *(int *)(param_1 + 0x158);
  puVar4 = *(undefined1 **)(param_1 + 0xd8);
  for (iVar6 = *(int *)(param_1 + 0x80); iVar6 != 0; iVar6 = iVar6 + -1) {
    iVar2 = iVar8 + (iVar7 >> 0x10) * 8;
    uVar1 = *(ushort *)(iVar2 + 6);
    if ((uVar1 & 0xf000) == 0) {
      uVar11 = (uint)*(ushort *)(iVar2 + 4);
      if ((uVar1 & 0xff00) == 0) {
        uVar10 = (undefined1)uVar1;
      }
      else {
        uVar10 = 0xff;
      }
      bVar13 = (*(ushort *)(iVar2 + 4) & 0xff00) == 0;
      if (bVar13) {
        uVar11 = uVar11 << 8;
      }
      uVar1 = *(ushort *)(iVar8 + (iVar7 >> 0x10) * 8);
      if (bVar13) {
        uVar11 = uVar11 & 0xf800;
      }
      else {
        uVar11 = 0xf800;
      }
      if ((*(ushort *)(iVar2 + 2) & 0xff00) == 0) {
        uVar5 = (*(ushort *)(iVar2 + 2) & 0xfc) << 3;
      }
      else {
        uVar5 = 0x7e0;
      }
      if ((uVar1 & 0xff00) == 0) {
        uVar3 = (int)(uint)uVar1 >> 3;
      }
      else {
        uVar3 = 0x1f;
      }
      uVar3 = uVar5 | uVar11 | uVar3;
      *puVar4 = (char)uVar3;
      puVar4[1] = (char)(uVar3 >> 8);
      puVar4[2] = uVar10;
    }
    puVar4 = puVar4 + iVar9 * 3;
    iVar7 = iVar7 + iVar12;
  }
  return;
}
