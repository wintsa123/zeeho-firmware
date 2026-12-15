// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffff、0x200、0x20000，返回处理结果。
// 名称：FUN_001bc8bc
// 地址：0x1bc8bc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_001bc8bc(int param_1)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;

  iVar8 = *(int *)(param_1 + 0x88);
  uVar9 = *(int *)(iVar8 + 0xe0) * 2;
  *(uint *)(iVar8 + 0xe0) = uVar9;
  if ((uVar9 & 0xffff) == 0) {
    pbVar4 = *(byte **)(iVar8 + 0xf0);
    bVar2 = pbVar4[1];
    bVar3 = *pbVar4;
    if (pbVar4 < *(byte **)(iVar8 + 0xf4)) {
      *(byte **)(iVar8 + 0xf0) = pbVar4 + 2;
    }
    uVar9 = (uVar9 + (uint)bVar2 * 2 + (uint)bVar3 * 0x200) - 0xffff;
  }
  iVar5 = *(int *)(iVar8 + 0xe4);
  iVar7 = iVar5 * 0x20000;
  bVar1 = iVar5 * 0x20000 <= (int)uVar9;
  if (bVar1) {
    uVar9 = uVar9 + iVar5 * -0x20000;
  }
  uVar9 = uVar9 * 2;
  uVar6 = (uint)bVar1 << 1;
  *(uint *)(iVar8 + 0xe0) = uVar9;
  if ((uVar9 & 0xffff) == 0) {
    pbVar4 = *(byte **)(iVar8 + 0xf0);
    bVar2 = pbVar4[1];
    bVar3 = *pbVar4;
    if (pbVar4 < *(byte **)(iVar8 + 0xf4)) {
      *(byte **)(iVar8 + 0xf0) = pbVar4 + 2;
    }
    uVar9 = (uVar9 + (uint)bVar2 * 2 + (uint)bVar3 * 0x200) - 0xffff;
  }
  if (iVar7 <= (int)uVar9) {
    uVar9 = uVar9 + iVar5 * -0x20000;
    uVar6 = uVar6 | 1;
  }
  uVar9 = uVar9 * 2;
  uVar6 = uVar6 << 1;
  *(uint *)(iVar8 + 0xe0) = uVar9;
  if ((uVar9 & 0xffff) == 0) {
    pbVar4 = *(byte **)(iVar8 + 0xf0);
    bVar2 = pbVar4[1];
    bVar3 = *pbVar4;
    if (pbVar4 < *(byte **)(iVar8 + 0xf4)) {
      *(byte **)(iVar8 + 0xf0) = pbVar4 + 2;
    }
    uVar9 = (uVar9 + (uint)bVar2 * 2 + (uint)bVar3 * 0x200) - 0xffff;
  }
  if (iVar7 <= (int)uVar9) {
    uVar9 = uVar9 + iVar5 * -0x20000;
    uVar6 = uVar6 | 1;
  }
  uVar9 = uVar9 * 2;
  uVar6 = uVar6 << 1;
  *(uint *)(iVar8 + 0xe0) = uVar9;
  if ((uVar9 & 0xffff) == 0) {
    pbVar4 = *(byte **)(iVar8 + 0xf0);
    bVar2 = pbVar4[1];
    bVar3 = *pbVar4;
    if (pbVar4 < *(byte **)(iVar8 + 0xf4)) {
      *(byte **)(iVar8 + 0xf0) = pbVar4 + 2;
    }
    uVar9 = (uVar9 + (uint)bVar2 * 2 + (uint)bVar3 * 0x200) - 0xffff;
  }
  if (iVar7 <= (int)uVar9) {
    uVar9 = uVar9 + iVar5 * -0x20000;
    uVar6 = uVar6 | 1;
  }
  uVar9 = uVar9 * 2;
  uVar6 = uVar6 << 1;
  *(uint *)(iVar8 + 0xe0) = uVar9;
  if ((uVar9 & 0xffff) == 0) {
    pbVar4 = *(byte **)(iVar8 + 0xf0);
    bVar2 = pbVar4[1];
    bVar3 = *pbVar4;
    if (pbVar4 < *(byte **)(iVar8 + 0xf4)) {
      *(byte **)(iVar8 + 0xf0) = pbVar4 + 2;
    }
    uVar9 = (uVar9 + (uint)bVar2 * 2 + (uint)bVar3 * 0x200) - 0xffff;
    *(uint *)(iVar8 + 0xe0) = uVar9;
  }
  if (iVar7 <= (int)uVar9) {
    uVar6 = uVar6 | 1;
    *(uint *)(iVar8 + 0xe0) = uVar9 + iVar5 * -0x20000;
  }
  return uVar6;
}
