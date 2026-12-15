// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x170、0x168、0x158。
// 名称：FUN_00085098
// 地址：0x85098
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00085098(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;

  iVar7 = *(int *)(param_1 + 0xf4);
  iVar5 = *(int *)(param_1 + 0x170);
  iVar8 = *(int *)(param_1 + 0x168);
  iVar6 = *(int *)(param_1 + 0x158);
  puVar3 = *(undefined1 **)(param_1 + 0xd8);
  for (iVar2 = *(int *)(param_1 + 0x80); iVar2 != 0; iVar2 = iVar2 + -1) {
    iVar10 = iVar6 + (iVar5 >> 0x10) * 8;
    uVar1 = *(ushort *)(iVar10 + 6);
    uVar4 = (uint)uVar1;
    if ((uVar1 & 0xf000) == 0) {
      bVar13 = (uVar1 & 0xff00) == 0;
      if (bVar13) {
        uVar4 = uVar4 << 0x10;
      }
      if (bVar13) {
        uVar4 = uVar4 & 0xfc0000;
      }
      else {
        uVar4 = 0xfc0000;
      }
      uVar1 = *(ushort *)(iVar6 + (iVar5 >> 0x10) * 8);
      if ((*(ushort *)(iVar10 + 4) & 0xff00) == 0) {
        uVar9 = (*(ushort *)(iVar10 + 4) & 0xfc) << 10;
      }
      else {
        uVar9 = 0x3f000;
      }
      if ((*(ushort *)(iVar10 + 2) & 0xff00) == 0) {
        uVar11 = (*(ushort *)(iVar10 + 2) & 0xfc) << 4;
      }
      else {
        uVar11 = 0xfc0;
      }
      if ((uVar1 & 0xff00) == 0) {
        uVar12 = (int)(uint)uVar1 >> 2;
      }
      else {
        uVar12 = 0x3f;
      }
      uVar12 = uVar4 | uVar9 | uVar11 | uVar12;
      *puVar3 = (char)uVar12;
      puVar3[1] = (char)(uVar12 >> 8);
      puVar3[2] = (char)((uVar4 | uVar9) >> 0x10);
    }
    puVar3 = puVar3 + iVar7 * 3;
    iVar5 = iVar5 + iVar8;
  }
  return;
}
