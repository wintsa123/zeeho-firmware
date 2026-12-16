// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000842d0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00019294
// 地址：0x19294
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00019294(int param_1,int param_2,byte *param_3,int *param_4,int *param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  if (param_2 != 0) {
    iVar6 = 0;
    do {
      iVar5 = (int)*(short *)(*(int *)(param_1 + 0x18) + 0x22);
      if (0 < iVar5) {
        iVar4 = 0;
        do {
          pbVar2 = *(byte **)(*(int *)(*(int *)(param_1 + 0x18) + 4) + iVar4 * 0x10);
          uVar3 = (uint)*pbVar2;
          if ((&DAT_000842d0)[uVar3] == (&DAT_000842d0)[*param_3]) {
            pbVar1 = param_3;
            do {
              if (uVar3 == 0) {
                if (param_4 == (int *)0x0) {
                  return 1;
                }
                *param_4 = iVar6;
                *param_5 = iVar4;
                return 1;
              }
              pbVar2 = pbVar2 + 1;
              uVar3 = (uint)*pbVar2;
              pbVar1 = pbVar1 + 1;
            } while ((&DAT_000842d0)[uVar3] == (&DAT_000842d0)[*pbVar1]);
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 != iVar5);
      }
      iVar6 = iVar6 + 1;
      param_1 = param_1 + 0x48;
    } while (param_2 != iVar6);
  }
  return 0;
}
