// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x158、0xf000、0xff00。
// 名称：FUN_000853cc
// 地址：0x853cc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_000853cc(int param_1)

{
  ushort *puVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;

  iVar6 = *(int *)(param_1 + 0xf4);
  puVar3 = *(undefined1 **)(param_1 + 0xd8);
  puVar1 = *(ushort **)(param_1 + 0x158);
  for (iVar5 = *(int *)(param_1 + 0x80); iVar5 != 0; iVar5 = iVar5 + -1) {
    if ((puVar1[3] & 0xf000) == 0) {
      if ((puVar1[2] & 0xff00) == 0) {
        uVar4 = (puVar1[2] & 0xfc) << 10;
      }
      else {
        uVar4 = 0x3f000;
      }
      if ((puVar1[1] & 0xff00) == 0) {
        uVar2 = (puVar1[1] & 0xfc) << 4;
      }
      else {
        uVar2 = 0xfc0;
      }
      if ((*puVar1 & 0xff00) == 0) {
        uVar7 = (int)(uint)*puVar1 >> 2;
      }
      else {
        uVar7 = 0x3f;
      }
      uVar7 = uVar4 | uVar2 | uVar7;
      *puVar3 = (char)uVar7;
      puVar3[1] = (char)(uVar7 >> 8);
      puVar3[2] = (char)(uVar4 >> 0x10);
    }
    puVar3 = puVar3 + iVar6 * 3;
    puVar1 = puVar1 + 4;
  }
  return;
}
