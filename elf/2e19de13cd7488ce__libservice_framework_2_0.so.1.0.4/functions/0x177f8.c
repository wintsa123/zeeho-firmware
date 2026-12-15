// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001631c、FUN_000163f4，使用字符串 "[ServiceFramework]"，并访问全局量 PTR_FUN_00017900_1_0002e008，读写参数对象字段。
// 名称：FUN_000177f8
// 地址：0x177f8
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_000177f8(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 auStack_28 [28];

  *param_1 = &PTR_FUN_00017900_1_0002e008;
  param_1[1] = &PTR_LAB_0001792c_1_0002e028;
  param_1[2] = param_2;
  uVar1 = param_3[1];
  uVar2 = param_3[2];
  param_1[3] = *param_3;
  param_1[4] = uVar1;
  param_1[5] = uVar2;
  param_1[6] = param_1 + 8;
  param_1[0xc] = 0xffffffff;
  param_1[0xd] = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  FUN_0001631c(auStack_28,"[ServiceFramework]","ClientShadow","ClientShadow",0);
  FUN_000163f4(auStack_28);
  return param_1;
}
