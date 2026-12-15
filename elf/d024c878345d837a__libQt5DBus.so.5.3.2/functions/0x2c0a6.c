// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022ea8、FUN_0002b22e、FUN_00024264，读写参数对象字段。
// 名称：FUN_0002c0a6
// 地址：0x2c0a6
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_0002c0a6(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  undefined4 uVar1;

  *param_1 = *param_2;
  FUN_00022ea8();
  param_1[1] = param_2[1];
  FUN_00022ea8();
  param_1[2] = param_2[2];
  FUN_00022ea8();
  param_1[3] = param_2[3];
  uVar1 = param_2[4];
  param_1[4] = uVar1;
  FUN_0002b22e(param_1 + 5,param_2 + 5,extraout_r2,uVar1,param_4);
  FUN_00024264(param_1 + 6,param_2 + 6);
  param_1[7] = param_2[7];
  FUN_00022ea8();
  return param_1;
}
