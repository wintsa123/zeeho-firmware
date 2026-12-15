// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QBrush::QBrush、QFont::QFont、FUN_4186dff2、FUN_418b5992、FUN_418b50ec，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418b59a0
// 地址：0x418b59a0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418b59a0(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;

  *param_1 = *param_2;
  QBrush::QBrush((QBrush *)(param_1 + 1),(QBrush *)(param_2 + 1));
  QFont::QFont((QFont *)(param_1 + 2),(QFont *)(param_2 + 2));
  iVar1 = param_2[5];
  *(undefined1 *)(param_1 + 4) = *(undefined1 *)(param_2 + 4);
  param_1[5] = iVar1;
  FUN_4186dff2(iVar1 + 8);
  if (-1 < (int)((uint)*(byte *)(param_1[5] + 0x20) << 0x1f)) {
    FUN_418b5992(param_1 + 5);
  }
  iVar1 = param_2[6];
  param_1[6] = iVar1;
  if (iVar1 != 0) {
    FUN_418b50ec();
  }
  iVar1 = param_2[7];
  param_1[7] = iVar1;
  if (iVar1 != 0) {
    FUN_418b50ec();
  }
  iVar1 = param_2[8];
  param_1[8] = iVar1;
  if (iVar1 != 0) {
    FUN_418b50ec();
  }
  iVar1 = param_2[9];
  param_1[9] = iVar1;
  if (iVar1 != 0) {
    FUN_418b50ec();
  }
  iVar1 = param_2[10];
  param_1[10] = iVar1;
  if (iVar1 != 0) {
    FUN_418b50ec();
  }
  iVar1 = param_2[0xb];
  param_1[0xb] = iVar1;
  if (iVar1 != 0) {
    FUN_418b50ec();
  }
  iVar1 = param_2[0xc];
  param_1[0xc] = iVar1;
  if (iVar1 != 0) {
    FUN_418b50ec();
  }
  iVar1 = param_2[0xd];
  param_1[0xd] = iVar1;
  if (iVar1 != 0) {
    FUN_418b50ec();
  }
  param_1[0xe] = param_2[0xe];
  QPainterPath::QPainterPath((QPainterPath *)(param_1 + 0xf),(QPainterPath *)(param_2 + 0xf));
  return param_1;
}
