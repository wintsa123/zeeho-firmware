// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ad6a76、QFont::QFont、QMatrix::QMatrix、QTextOption::QTextOption，读写参数对象字段，返回处理结果。
// 名称：FUN_41b4e7a4
// 地址：0x41b4e7a4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b4e7a4(undefined4 *param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  *param_1 = 0;
  param_1[1] = *(undefined4 *)(param_2 + 4);
  FUN_41ad6a76();
  QFont::QFont((QFont *)(param_1 + 2),(QFont *)(param_2 + 8));
  param_1[4] = *(undefined4 *)(param_2 + 0x10);
  param_1[5] = 0xbf800000;
  param_1[6] = 0xbf800000;
  param_1[7] = 0;
  param_1[8] = 0;
  QMatrix::QMatrix((QMatrix *)(param_1 + 9),(QMatrix *)(param_2 + 0x24));
  uVar4 = *(undefined4 *)(param_2 + 0x40);
  uVar3 = *(undefined4 *)(param_2 + 0x3c);
  param_1[0x11] = *(undefined4 *)(param_2 + 0x44);
  param_1[0x10] = uVar4;
  uVar2 = *(ushort *)(param_2 + 0x48);
  param_1[0xf] = uVar3;
  *(ushort *)(param_1 + 0x12) = *(ushort *)(param_1 + 0x12) & 0xfc00 | uVar2 & 0x3ff;
  uVar3 = *(undefined4 *)(param_2 + 0x4c);
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x13] = uVar3;
  param_1[0x14] = 0;
  QTextOption::QTextOption((QTextOption *)(param_1 + 0x19),(QTextOption *)(param_2 + 100));
  bVar1 = *(byte *)(param_2 + 0x78);
  *(byte *)(param_1 + 0x1e) =
       bVar1 & 2 | 1 | bVar1 & 0xc | bVar1 & 0x10 | *(byte *)(param_1 + 0x1e) & 0xe0;
  return param_1;
}
