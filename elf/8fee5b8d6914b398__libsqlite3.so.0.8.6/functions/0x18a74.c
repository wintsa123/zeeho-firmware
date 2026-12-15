// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000842d0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00018a74
// 地址：0x18a74
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00018a74(int param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  bool bVar7;

  if (param_2 == (byte *)0x0) {
    return -1;
  }
  iVar1 = *(int *)(param_1 + 0x14) + -1;
  if (-1 < iVar1) {
    iVar6 = *(int *)(param_1 + 0x10) + iVar1 * 0x10 + -0x10;
    iVar2 = iVar1;
    do {
      pbVar4 = *(byte **)(iVar6 + 0x10);
      uVar3 = (uint)*pbVar4;
      if ((&DAT_000842d0)[uVar3] == (&DAT_000842d0)[*param_2]) {
        pbVar5 = param_2;
        do {
          if (uVar3 == 0) {
            return iVar2;
          }
          pbVar4 = pbVar4 + 1;
          uVar3 = (uint)*pbVar4;
          pbVar5 = pbVar5 + 1;
        } while ((&DAT_000842d0)[uVar3] == (&DAT_000842d0)[*pbVar5]);
      }
      iVar1 = iVar2 + -1;
      iVar6 = iVar6 + -0x10;
      bVar7 = iVar2 != 0;
      iVar2 = iVar1;
    } while (bVar7);
  }
  return iVar1;
}
