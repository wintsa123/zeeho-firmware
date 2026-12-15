// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b878、FUN_0008b6e8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008ec00
// 地址：0x8ec00
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0008ec00(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  uint auStack_30 [8];

  if ((*param_2 == 0) || (param_2[1] == 0)) {
    iVar3 = FUN_0008b878(param_1);
    iVar3 = iVar3 - (int)param_1;
  }
  else {
    FUN_0008b6e8(auStack_30,0,0x20);
    bVar1 = *param_2;
    while (uVar5 = (uint)bVar1, uVar5 != 0) {
      bVar2 = bVar1 >> 5;
      param_2 = param_2 + 1;
      bVar1 = *param_2;
      auStack_30[bVar2] = 1 << (uVar5 & 0x1f) | auStack_30[bVar2];
    }
    uVar5 = (uint)*param_1;
    iVar3 = 0;
    if (uVar5 != 0) {
      pbVar4 = param_1;
      do {
        if ((1 << (uVar5 & 0x1f) & auStack_30[uVar5 >> 5]) != 0) break;
        pbVar4 = pbVar4 + 1;
        uVar5 = (uint)*pbVar4;
      } while (uVar5 != 0);
      return (int)pbVar4 - (int)param_1;
    }
  }
  return iVar3;
}
