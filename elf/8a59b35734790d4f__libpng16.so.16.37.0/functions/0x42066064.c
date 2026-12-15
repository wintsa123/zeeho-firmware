// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_4206e344、DAT_4206e444，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_42066064
// 地址：0x42066064
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42066064(int param_1,byte *param_2)

{
  byte bVar1;
  undefined *puVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;

  bVar1 = *(byte *)(param_1 + 9);
  if (bVar1 < 8) {
    iVar5 = *(int *)(param_1 + 4);
    if (bVar1 == 1) {
      puVar2 = &DAT_4206e344;
    }
    else if (bVar1 == 2) {
      puVar2 = &DAT_4206e444;
    }
    else {
      if (bVar1 != 4) {
        return;
      }
      puVar2 = &DAT_4206e544;
    }
    pbVar3 = param_2;
    if (param_2 < param_2 + iVar5) {
      do {
        pbVar4 = pbVar3 + 1;
        *pbVar3 = puVar2[*pbVar3];
        pbVar3 = pbVar4;
      } while (param_2 + iVar5 != pbVar4);
    }
  }
  return;
}
