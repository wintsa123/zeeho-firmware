// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41bb5bec、FUN_41bb50c4、FUN_41bb5c5c、FUN_41bb50de、FUN_41bb5ccc，读写参数对象字段，返回处理结果。
// 名称：FUN_41bb5dc0
// 地址：0x41bb5dc0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41bb5dc0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puStack_14;

  uVar1 = param_2[1];
  *param_1 = *param_2;
  uVar2 = param_1[1];
  param_1[1] = uVar1;
  param_2[1] = uVar2;
  puStack_14 = param_2;
  FUN_41bb5bec(&puStack_14,param_1 + 1,uVar1,uVar2,param_1);
  FUN_41bb50c4(&puStack_14);
  uVar1 = param_1[2];
  param_1[2] = param_2[2];
  param_2[2] = uVar1;
  FUN_41bb5c5c(&puStack_14,param_1 + 2);
  FUN_41bb50de(&puStack_14);
  uVar1 = param_1[3];
  param_1[3] = param_2[3];
  param_2[3] = uVar1;
  FUN_41bb5ccc(&puStack_14,param_1 + 3);
  FUN_41bb50f8(&puStack_14);
  uVar1 = param_1[4];
  param_1[4] = param_2[4];
  param_2[4] = uVar1;
  FUN_41bb5d30(&puStack_14,param_1 + 4);
  FUN_41bb5112(&puStack_14);
  return param_1;
}
