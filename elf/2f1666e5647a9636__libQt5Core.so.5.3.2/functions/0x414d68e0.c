// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d6878、QVariant::QVariant。
// 名称：FUN_414d68e0
// 地址：0x414d68e0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QVariant *
FUN_414d68e0(undefined4 param_1,QVariant *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  local_40 = *param_3;
  uStack_3c = param_3[1];
  local_48 = *param_4;
  uStack_44 = param_4[1];
  FUN_414d6878(&local_38,&local_40);
  local_58 = param_3[2];
  uStack_54 = param_3[3];
  FUN_414d6878(param_1,&local_50,&local_58);
  local_30 = local_38;
  uStack_2c = uStack_34;
  uStack_24 = uStack_4c;
  uStack_28 = local_50;
  QVariant::QVariant(param_2,(QLine *)&local_30);
  return param_2;
}
