// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d6958、QVariant::QVariant。
// 名称：FUN_414d69a4
// 地址：0x414d69a4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QVariant *
FUN_414d69a4(undefined4 param_1,QVariant *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;

  local_54 = param_3[1];
  local_58 = *param_3;
  local_60 = *param_4;
  local_5c = param_4[1];
  local_50 = FUN_414d6958(&local_58,&local_60);
  local_6c = param_3[3];
  local_70 = param_3[2];
  local_74 = param_4[3];
  local_78 = param_4[2];
  local_68 = FUN_414d6958(param_1,&local_70,&local_78);
  local_40 = local_50;
  local_38 = local_68;
  local_30 = local_50;
  uStack_28 = local_68;
  uStack_48 = local_68;
  QVariant::QVariant(param_2,(QLineF *)&local_50);
  return param_2;
}
