// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00032360，操作全局量 LAB_0003bc74_1、LAB_0003c27e_1，读写参数对象字段，返回处理结果。
// 名称：FUN_0003c8c8
// 地址：0x3c8c8
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_0003c8c8(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_00032360();
  param_3[3] = 0;
  *param_3 = param_2;
  param_3[1] = 0;
  param_3[2] = uVar1;
  param_3[4] = 7;
  param_3[5] = &LAB_0003bc74_1;
  param_3[6] = &LAB_0003c27e_1;
  param_3[7] = &LAB_0003c360_1;
  param_3[8] = &LAB_0003c0ea_1;
  param_3[9] = &LAB_0003c278_1;
  param_3[10] = FUN_0003bc02 + 1;
  param_3[0xb] = &LAB_0003bddc_1;
  param_3[0xc] = &LAB_0003bbf2_1;
  param_3[0xd] = &LAB_0003bd5a_1;
  return 1;
}
