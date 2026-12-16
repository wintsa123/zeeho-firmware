// 功能：在 QR 帧指定位置绘制 5x5 定位/对齐图形（常量模板）。
// 名称：FUN_41ea9a54
// 地址：0x41ea9a54
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41ea9a54(int param_1,int param_2,int param_3,int param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined1 *puVar5;

  iVar4 = 5;
  puVar3 = &UNK_41eb254c;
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
