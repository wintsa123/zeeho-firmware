// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_419129b4、FUN_418dc290、FUN_418d9c06、qGeomCalc、FUN_418da990，读写参数对象字段。
// 名称：FUN_418e4b3a
// 地址：0x418e4b3a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e4b3a(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 auStackY_a0 [128];
  undefined4 *puVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;

  param_1[5] = *param_1;
  param_1[6] = param_1[1];
  param_1[7] = param_1[2];
  param_1[8] = param_1[3];
  puVar1 = param_1;
  uStack_18 = param_3;
  uStack_14 = param_4;
  FUN_419129b4(auStackY_a0 + 0x80,param_1 + 5);
  param_1[0x2f] = puVar1;
  param_1[0x30] = param_2;
  param_1[0x31] = uStack_18;
  param_1[0x32] = uStack_14;
  FUN_418dc290((QVector *)&uStack_18,3);
  FUN_418dc290((QVector *)&uStack_14,3);
  FUN_418d9c06(param_1 + 0x2b,(QVector *)&uStack_18,(QVector *)&uStack_14);
  qGeomCalc((QVector *)&uStack_18,0,3,param_1[0x30],(param_1[0x32] - param_1[0x30]) + 1,
            param_1[0x6d]);
  qGeomCalc((QVector *)&uStack_14,0,3,param_1[0x2f],(param_1[0x31] - param_1[0x2f]) + 1,
            param_1[0x6d]);
  FUN_418da990(param_1 + 0x2b,(QVector *)&uStack_18,(QVector *)&uStack_14);
  FUN_41878336((QVector *)&uStack_14);
  FUN_41878336((QVector *)&uStack_18);
  return;
}
