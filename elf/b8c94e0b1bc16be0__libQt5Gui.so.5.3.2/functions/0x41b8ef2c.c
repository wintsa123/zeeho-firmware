// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41aee078、QPainterPath::QPainterPath、QRegion::QRegion，读写参数对象字段，返回处理结果。
// 名称：FUN_41b8ef2c
// 地址：0x41b8ef2c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b8ef2c(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  *param_1 = *param_2;
  FUN_41aee078(param_1 + 1,param_2 + 1);
  param_1[0xc] = param_2[0xc];
  QPainterPath::QPainterPath((QPainterPath *)(param_1 + 0xd),(QPainterPath *)(param_2 + 0xd));
  QRegion::QRegion((QRegion *)(param_1 + 0xe),(QRegion *)(param_2 + 0xe));
  uVar1 = param_2[0x10];
  uVar2 = param_2[0x11];
  uVar3 = param_2[0x12];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = uVar1;
  param_1[0x11] = uVar2;
  param_1[0x12] = uVar3;
  uVar1 = param_2[0x14];
  uVar2 = param_2[0x15];
  uVar3 = param_2[0x16];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = uVar1;
  param_1[0x15] = uVar2;
  param_1[0x16] = uVar3;
  return param_1;
}
