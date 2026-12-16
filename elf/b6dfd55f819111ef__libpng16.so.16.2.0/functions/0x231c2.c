// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 UNK_0002a458、UNK_0002a558，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000231c2
// 地址：0x231c2
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_000231c2(int param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  undefined *puVar3;

  bVar1 = *(byte *)(param_1 + 9);
  if (bVar1 < 8) {
    pbVar2 = param_2 + *(int *)(param_1 + 4);
    if (bVar1 == 1) {
      puVar3 = &UNK_0002a458;
    }
    else if (bVar1 == 2) {
      puVar3 = &UNK_0002a558;
    }
    else {
      if (bVar1 != 4) {
        return;
      }
      puVar3 = &DAT_0002a658;
    }
    for (; param_2 < pbVar2; param_2 = param_2 + 1) {
      *param_2 = puVar3[*param_2];
    }
  }
  return;
}
