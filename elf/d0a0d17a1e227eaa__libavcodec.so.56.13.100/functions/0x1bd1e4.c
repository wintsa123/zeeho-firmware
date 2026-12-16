// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffff、0x20000、0x200，返回处理结果。
// 名称：FUN_001bd1e4
// 地址：0x1bd1e4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

bool FUN_001bd1e4(int param_1)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  int iVar7;

  iVar5 = *(int *)(param_1 + 0x88);
  uVar6 = *(int *)(iVar5 + 0xe0) * 2;
  *(uint *)(iVar5 + 0xe0) = uVar6;
  if ((uVar6 & 0xffff) != 0) {
    bVar1 = *(int *)(iVar5 + 0xe4) * 0x20000 <= (int)uVar6;
    if (bVar1) {
      *(uint *)(iVar5 + 0xe0) = uVar6 + *(int *)(iVar5 + 0xe4) * -0x20000;
    }
    return bVar1;
  }
  pbVar4 = *(byte **)(iVar5 + 0xf0);
  bVar2 = pbVar4[1];
  bVar3 = *pbVar4;
  if (pbVar4 < *(byte **)(iVar5 + 0xf4)) {
    *(byte **)(iVar5 + 0xf0) = pbVar4 + 2;
  }
  iVar7 = uVar6 + (uint)bVar2 * 2 + (uint)bVar3 * 0x200 + -0xffff;
  *(int *)(iVar5 + 0xe0) = iVar7;
  bVar1 = *(int *)(iVar5 + 0xe4) * 0x20000 <= iVar7;
  if (bVar1) {
    *(int *)(iVar5 + 0xe0) = iVar7 + *(int *)(iVar5 + 0xe4) * -0x20000;
  }
  return bVar1;
}
