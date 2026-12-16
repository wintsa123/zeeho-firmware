// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPageSize::QPageSize、FUN_41b7694e、FUN_41b768f6，读写参数对象字段。
// 名称：FUN_41b7697c
// 地址：0x41b7697c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_41b7697c(undefined4 *param_1,QPageSize *param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;

  *param_1 = 0;
  QPageSize::QPageSize((QPageSize *)(param_1 + 1),param_2);
  param_1[2] = param_3;
  param_1[3] = 0;
  param_1[4] = param_5;
  param_1[5] = 0xbf800000;
  param_1[6] = 0xbf800000;
  uVar1 = param_4[1];
  uVar2 = param_4[2];
  uVar3 = param_4[3];
  param_1[7] = *param_4;
  param_1[8] = uVar1;
  param_1[9] = uVar2;
  param_1[10] = uVar3;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  uVar4 = FUN_41b7694e(param_1,param_5);
  *(undefined8 *)(param_1 + 5) = uVar4;
  FUN_41b768f6(param_1,param_6);
  return param_1;
}
