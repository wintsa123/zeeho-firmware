// 功能：向 QR 矩阵写入 5x5 功能图形：从常量表 UNK_001a91c0 每次复制 5 字节，按行循环 5 次写入指定坐标偏移区域。
// 名称：FUN_0017b838
// 地址：0x17b838
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_0017b838(int param_1,int param_2,int param_3,int param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined1 *puVar5;

  iVar4 = 5;
  puVar3 = &UNK_001a91c0;
  param_1 = param_2 * (param_4 + -2) + param_3 + -2 + param_1;
  do {
    puVar5 = (undefined1 *)(param_1 + -1);
    puVar1 = puVar3 + -5;
    do {
      puVar2 = puVar1;
      puVar1 = puVar2 + 1;
      puVar5 = puVar5 + 1;
      *puVar5 = *puVar1;
    } while (puVar1 != puVar3);
    iVar4 = iVar4 + -1;
    param_1 = param_1 + param_2;
    puVar3 = puVar2 + 6;
  } while (iVar4 != 0);
  return;
}
