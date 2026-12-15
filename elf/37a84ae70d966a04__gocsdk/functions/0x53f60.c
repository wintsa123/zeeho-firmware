// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000524fc，操作全局量 PTR___cxa_pure_virtual_000af698、PTR_LAB_000af6c8，读写参数对象字段，返回处理结果。
// 名称：FUN_00053f60
// 地址：0x53f60
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 * FUN_00053f60(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  *param_1 = &PTR___cxa_pure_virtual_000af698;
  FUN_000524fc(param_1 + 1);
  param_1[7] = param_2;
  param_1[8] = param_3;
  *param_1 = &PTR_LAB_000af6c8;
  param_1[1] = &PTR_LAB_000af714;
  param_1[10] = 1;
  param_1[0xb] = 10;
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined1 *)((int)param_1 + 0x25) = 0;
  param_1[0xc] = 0;
  return param_1;
}
