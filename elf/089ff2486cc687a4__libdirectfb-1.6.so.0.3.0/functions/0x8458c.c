// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x158、0xf000、0xff00。
// 名称：FUN_0008458c
// 地址：0x8458c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0008458c(uint param_1)

{
  ushort uVar1;
  ushort *puVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  uint in_r12;
  uint uVar7;
  bool bVar8;

  iVar6 = *(int *)(param_1 + 0xf4);
  puVar4 = *(undefined1 **)(param_1 + 0xd8);
  puVar2 = *(ushort **)(param_1 + 0x158);
  for (iVar5 = *(int *)(param_1 + 0x80); iVar5 != 0; iVar5 = iVar5 + -1) {
    uVar1 = puVar2[3];
    uVar3 = (uint)uVar1;
    if ((uVar1 & 0xf000) == 0) {
      bVar8 = (uVar1 & 0xff00) == 0;
      if (bVar8) {
        param_1 = uVar3 << 0x10;
      }
      if (!bVar8) {
        param_1 = 0xff0000;
      }
      bVar8 = (puVar2[2] & 0xff00) == 0;
      if (bVar8) {
        in_r12 = (puVar2[2] & 0xf8) << 8;
      }
      if (!bVar8) {
        in_r12 = 0xf800;
      }
      bVar8 = (puVar2[1] & 0xff00) == 0;
      if (bVar8) {
        uVar3 = (uint)puVar2[1] << 3;
      }
      if (bVar8) {
        uVar3 = uVar3 & 0x7e0;
      }
      else {
        uVar3 = 0x7e0;
      }
      if ((*puVar2 & 0xff00) == 0) {
        uVar7 = (int)(uint)*puVar2 >> 3;
      }
      else {
        uVar7 = 0x1f;
      }
      uVar7 = uVar3 | param_1 | in_r12 | uVar7;
      *puVar4 = (char)uVar7;
      puVar4[1] = (char)(uVar7 >> 8);
      puVar4[2] = (char)((param_1 | in_r12) >> 0x10);
    }
    puVar4 = puVar4 + iVar6 * 3;
    puVar2 = puVar2 + 4;
  }
  return;
}
