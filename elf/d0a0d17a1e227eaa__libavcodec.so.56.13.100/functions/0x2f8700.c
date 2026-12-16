// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003a544，操作全局量 UNK_0045d447、DAT_0045d487，包含循环遍历，读写参数对象字段。
// 名称：FUN_002f8700
// 地址：0x2f8700
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002f8700(int param_1)

{
  byte *pbVar1;
  undefined1 *puVar2;

  FUN_0003a544(param_1 + 8);
  puVar2 = (undefined1 *)(param_1 + 99);
  pbVar1 = &UNK_0045d447;
  do {
    pbVar1 = pbVar1 + 1;
    puVar2 = puVar2 + 1;
    *puVar2 = *(undefined1 *)(((int)(uint)*pbVar1 >> 3 | (*pbVar1 & 7) << 3) + param_1 + 0x20);
  } while (pbVar1 != &DAT_0045d487);
  return;
}
