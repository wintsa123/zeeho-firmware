// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000842d0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000208e0
// 地址：0x208e0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_000208e0(int *param_1,byte *param_2)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;

  if (0 < param_1[1]) {
    iVar1 = 0;
    do {
      pbVar3 = *(byte **)(*param_1 + iVar1 * 8);
      uVar2 = (uint)*pbVar3;
      if ((&DAT_000842d0)[uVar2] == (&DAT_000842d0)[*param_2]) {
        pbVar4 = param_2;
        do {
          if (uVar2 == 0) {
            return iVar1;
          }
          pbVar3 = pbVar3 + 1;
          uVar2 = (uint)*pbVar3;
          pbVar4 = pbVar4 + 1;
        } while ((&DAT_000842d0)[uVar2] == (&DAT_000842d0)[*pbVar4]);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 != param_1[1]);
  }
  return -1;
}
