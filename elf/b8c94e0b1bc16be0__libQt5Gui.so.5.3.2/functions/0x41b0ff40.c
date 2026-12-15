// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，使用常量 0xfffffffc，返回处理结果。
// 名称：FUN_41b0ff40
// 地址：0x41b0ff40
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b0ff40(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;

  iVar5 = *param_1;
  iVar2 = 0;
  iVar8 = *(int *)(iVar5 + 4);
  pbVar4 = (byte *)(*(int *)(iVar5 + 0xc) + iVar5);
  pbVar6 = pbVar4;
  while ((int)pbVar6 - (int)pbVar4 < iVar8 + -2) {
    iVar2 = iVar2 + ((uint)pbVar6[1] << 0x10 | (uint)pbVar6[2] << 8 | (uint)pbVar6[3] |
                    (uint)*pbVar6 << 0x18);
    pbVar6 = pbVar6 + 4;
  }
  uVar7 = iVar8 + 1U & 0xfffffffc;
  uVar3 = 0;
  if (iVar8 < -1) {
    uVar7 = 0;
  }
  uVar9 = 0x18;
  for (; (int)uVar7 < iVar8; uVar7 = uVar7 + 1) {
    uVar1 = uVar9 & 0xff;
    uVar9 = uVar9 - 8;
    uVar3 = uVar3 | (uint)pbVar4[uVar7] << uVar1;
  }
  return iVar2 + uVar3;
}
