// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000524fc，操作全局量 PTR___cxa_pure_virtual_000af408、PTR_LAB_000af438，读写参数对象字段。
// 名称：FUN_0004c59c
// 地址：0x4c59c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 *
FUN_0004c59c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = &PTR___cxa_pure_virtual_000af408;
  FUN_000524fc(param_1 + 1);
  param_1[7] = param_2;
  param_1[8] = param_3;
  param_1[9] = param_4;
  *param_1 = &PTR_LAB_000af438;
  param_1[1] = &PTR_LAB_000af484;
  param_1[10] = 3;
  *(undefined1 *)(param_1 + 0xb) = 1;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  return param_1;
}
