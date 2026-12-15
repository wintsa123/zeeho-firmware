// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffff、0x200、0x20000，返回处理结果。
// 名称：FUN_001bd918
// 地址：0x1bd918
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_001bd918(int param_1)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;

  iVar5 = *(int *)(param_1 + 0x88);
  iVar4 = *(int *)(iVar5 + 0xe4);
  uVar6 = *(int *)(iVar5 + 0xe0) * 2;
  *(uint *)(iVar5 + 0xe0) = uVar6;
  if ((uVar6 & 0xffff) == 0) {
    pbVar7 = *(byte **)(iVar5 + 0xf0);
    bVar1 = pbVar7[1];
    bVar2 = *pbVar7;
    if (pbVar7 < *(byte **)(iVar5 + 0xf4)) {
      *(byte **)(iVar5 + 0xf0) = pbVar7 + 2;
    }
    uVar6 = (uVar6 + (uint)bVar1 * 2 + (uint)bVar2 * 0x200) - 0xffff;
    *(uint *)(iVar5 + 0xe0) = uVar6;
  }
  if ((int)uVar6 < iVar4 * 0x20000) {
    uVar3 = 0;
  }
  else {
    uVar6 = (uVar6 + iVar4 * -0x20000) * 2;
    *(uint *)(iVar5 + 0xe0) = uVar6;
    if ((uVar6 & 0xffff) == 0) {
      pbVar7 = *(byte **)(iVar5 + 0xf0);
      bVar1 = pbVar7[1];
      bVar2 = *pbVar7;
      if (pbVar7 < *(byte **)(iVar5 + 0xf4)) {
        *(byte **)(iVar5 + 0xf0) = pbVar7 + 2;
      }
      uVar6 = (uVar6 + (uint)bVar1 * 2 + (uint)bVar2 * 0x200) - 0xffff;
      *(uint *)(iVar5 + 0xe0) = uVar6;
    }
    if ((int)uVar6 < iVar4 * 0x20000) {
      uVar3 = 1;
    }
    else {
      *(uint *)(iVar5 + 0xe0) = uVar6 + iVar4 * -0x20000;
      uVar3 = 2;
    }
  }
  return uVar3;
}
